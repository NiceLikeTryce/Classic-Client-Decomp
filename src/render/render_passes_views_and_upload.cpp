#include "wow/render.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndPassDesc {
    void* target;
    u32 flags;
    u32 padC;
};

struct RndPassVec {
    RndPassDesc* data;
    u64 count;
    u64 cap;
};

struct RndPassState {
    void* owner;
    RndPassVec vec;
    u8 pad20[0x30];
    void* endPtr;
    void* extraPtr;
};

struct RndTexViewObj {
    u64 link;
    u64 pad8;
    u64 pad10;
    u8 viewType;
    u8 pad19[7];
    void* selfPtr;
    u64 pad28;
    u64 flags;
    void* extra;
};

struct RndUploadRange {
    u32 size;
    u8 kind;
    u8 mode;
    u8 flagA;
    u8 flagB;
    u8 pad8[0x18];
    void* srcBegin;
    void* srcEnd;
    void* dstBegin;
    void* dstEnd;
    u32 written;
};

struct RndUploadCtx {
    u8 pad0[0x80];
    u8* stagingMgr;
    u8 pad88[0x08];
    u8 fallbackList[0x10];
};

struct RndUploadCtxB {
    u8 pad0[0xB0];
    u8* stagingMgr;
    u8 padB8[0x04];
    u8 dirtyFlag;
    u8 padBD[0x03];
    u8 fallbackList[0x10];
};

struct RndGpuCopyTask {
    u8* deviceOwner;
    void* resource;
    u16 width;
    u16 height;
    u32 depth;
    u64 callback;
};

struct RndCopyParams {
    u32 depth;
    u32 pad4;
    u32 height;
    u32 padC;
    u32 width;
    u32 pad14;
    void* mapped;
};

extern "C" {
u8* rnd_pass_lookup_a(void* mgr, u8* outFlag, u8* errBuf, void** outPtr);
u8* rnd_pass_lookup_b(void* mgr, u8* outFlag, const RndPassDesc* req, RndPassDesc* slot);
void rnd_pass_log_a(const char* msg);
void rnd_pass_log_b(const char* msg);
void rnd_pass_build_a(RndPassVec* vec, void* base, const RndPassDesc* req);
void rnd_pass_build_b(RndPassVec* vec, void* base, const RndPassDesc* req);
extern void* g_rnd_pass_mgr;
extern u8* g_rnd_pass_flag_obj;
extern void* g_rnd_pass_base;
extern u32 g_rnd_pass_count;

void* rnd_tagged_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void rnd_free_raw(void* ptr, const char* file, i32 line, u32 flags);
bool rnd_view_init_a(void* dev, RndTexViewObj* view, void* a, void* b);
bool rnd_view_init_b(void* dev, RndTexViewObj* view, void* a, void* b);
extern const char g_rnd_view_file[];

u8* rnd_upload_get_dst(RndUploadCtx* ctx, RndUploadRange* range);
void rnd_upload_flush_list(void* list, RndUploadRange** rangePtr, u32* lenPtr);
void rnd_upload_commit(void* staging, void* begin, void* end, const u32* meta);
void rnd_upload_reset(void* staging);
extern u8 g_rnd_upload_fast;
extern u8 g_rnd_upload_dirty;

void rnd_path_copy_n(char* dst, u64 cap, const char* src, u64 len);
void rnd_path_copy(char* dst, u64 cap, const char* src);
void rnd_path_append(char* dst, u64 cap, const char* suffix);
void rnd_path_normalize(char* dst, u64 cap, const char* src);

void* rnd_copy_map(void* queue, void* res, u32 zero, u32 byteSize);
void rnd_copy_unmap(void* queue, void* res);
void rnd_copy_submit(void* queue, void* res);
}

static u32 rnd_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

static void rnd_build_pass_common(RndPassState* st, void* target, u32 flagVal, bool useModeA) {
    st->owner = target;
    void* extra = nullptr;
    u8 errBuf[8]{};
    u8 outFlag = 0;
    u8* status = rnd_pass_lookup_a(g_rnd_pass_mgr, &outFlag, errBuf, &extra);
    if (*status != 0) {
        g_rnd_pass_flag_obj[9] = 0;
        rnd_pass_log_a("pass lookup failed");
    }
    st->extraPtr = extra;

    RndPassDesc req{};
    req.target = target;
    req.flags = flagVal;
    if (useModeA) {
        rnd_pass_build_a(&st->vec, g_rnd_pass_base, &req);
    } else {
        rnd_pass_build_b(&st->vec, g_rnd_pass_base, &req);
    }

    for (u64 i = 0; i < st->vec.count; ++i) {
        u8* res = rnd_pass_lookup_b(g_rnd_pass_mgr, &outFlag, &req, &st->vec.data[i]);
        if (*res != 0) {
            rnd_pass_log_b("pass slot invalid");
            g_rnd_pass_flag_obj[9] = 0;
        }
    }
    st->endPtr = st->vec.data + g_rnd_pass_count;
}

static bool rnd_alloc_view_common(void* dev, void* a, void* b, RndTexViewObj** out, u8 viewType, u32 line, bool modeA) {
    auto* view = static_cast<RndTexViewObj*>(
        rnd_tagged_alloc(sizeof(RndTexViewObj), 0x0D, g_rnd_view_file, rnd_fnv1a(g_rnd_view_file), line));
    std::memset(view, 0, sizeof(*view));
    view->viewType = viewType;
    view->selfPtr = &view->flags;
    view->flags = 0x8000000000000001ull;
    bool ok = modeA ? rnd_view_init_a(dev, view, a, b) : rnd_view_init_b(dev, view, a, b);
    if (ok) {
        *out = view;
        return true;
    }
    return false;
}

// 0x140411890 (real 0x140412490, 241B)
void rnd_build_pass_state_a(RndPassState* st, void* target) {
    rnd_build_pass_common(st, target, 2, true);
}

// 0x140411990 (real 0x140412590, 241B)
void rnd_build_pass_state_b(RndPassState* st, void* target) {
    rnd_build_pass_common(st, target, 0, false);
}

// 0x14041C320 (real 0x14041CF20, 241B)
bool rnd_alloc_view_type5(void* dev, void* a, void* b, RndTexViewObj** out) {
    return rnd_alloc_view_common(dev, a, b, out, 5, 0xDEDu, true);
}

// 0x14041C420 (real 0x14041D020, 241B)
bool rnd_alloc_view_type9(void* dev, void* a, void* b, RndTexViewObj** out) {
    return rnd_alloc_view_common(dev, a, b, out, 9, 0xDFAu, false);
}

// 0x14044C140 (real 0x14044CD40, 240B)
void rnd_upload_range_write(RndUploadCtx* ctx, RndUploadRange* range, const void* src, u32 len) {
    if (len == 0) {
        len = range->size;
    }
    u8* dst = rnd_upload_get_dst(ctx, range);
    std::memcpy(dst + len, src, len);
    if (range->mode != 2) {
        u32 commitLen = (len != 0) ? len : range->size;
        if (range->kind != 3 && g_rnd_upload_fast == 0) {
            g_rnd_upload_dirty = 1;
            RndUploadRange* rPtr = range;
            rnd_upload_flush_list(ctx->fallbackList, &rPtr, &commitLen);
            rPtr->flagA = 1;
            rPtr->flagB = 1;
            return;
        }
        u32 meta[3] = {range->written, 0, commitLen};
        rnd_upload_commit(ctx->stagingMgr + 0x20, range->srcBegin, range->srcEnd, meta);
        range->srcBegin = range->srcEnd;
        range->dstBegin = range->dstEnd;
        range->written = 0;
    }
    range->flagA = 1;
    range->flagB = 1;
}

// 0x1404DDEE0 (real 0x1404DEAE0, 235B)
void rnd_join_normalized_path(char* dst, u64 cap, const char* basePath, const char* relPath) {
    const char* lastSep = nullptr;
    for (const char* p = basePath; *p != '\0'; ++p) {
        if (*p == '/' || *p == '\\') {
            lastSep = p;
        }
    }
    if (lastSep != nullptr) {
        rnd_path_copy_n(dst, cap, basePath, static_cast<u64>(lastSep - basePath));
    } else {
        rnd_path_copy(dst, cap, "");
    }

    u64 curLen = std::strlen(dst);
    if (curLen > 0) {
        if (dst[curLen - 1] == '\\') {
            dst[curLen - 1] = '/';
        } else if (dst[curLen - 1] != '/') {
            rnd_path_append(dst, cap, "/");
        }
    }

    if (relPath != nullptr && relPath[0] != '\0') {
        bool isAbs = (relPath[0] == '/' || relPath[0] == '\\') ||
                     (relPath[1] == ':' && (relPath[2] == '/' || relPath[2] == '\\'));
        if (isAbs) {
            dst[0] = '\0';
        }
        rnd_path_append(dst, cap, relPath);
    }
    rnd_path_normalize(dst, cap, dst);
}

// 0x140406980 (real 0x140407580, 234B)
void rnd_gpu_copy_execute(RndGpuCopyTask* task) {
    void* queue = *reinterpret_cast<void**>(task->deviceOwner + 0x450);
    u32 byteSize = static_cast<u32>(task->height) * task->depth;
    void* mapped = rnd_copy_map(queue, task->resource, 0, byteSize);

    RndCopyParams params{};
    params.depth = task->depth;
    params.height = task->height;
    params.width = task->width;
    params.mapped = mapped;

    void* cb = ((task->callback & 1u) != 0) ? reinterpret_cast<void*>(task->callback & ~1ull) : &task->callback;
    auto** vtbl = *reinterpret_cast<void***>(cb);
    reinterpret_cast<void (*)(void*, void**, u32*, u32*, u32*)>(vtbl[1])(
        cb, &params.mapped, &params.width, &params.height, &params.depth);

    rnd_copy_unmap(queue, task->resource);
    rnd_copy_submit(queue, task->resource);

    void* cleanup = ((task->callback & 1u) != 0) ? reinterpret_cast<void*>(task->callback & ~1ull) : &task->callback;
    if (cleanup != nullptr) {
        auto** cvtbl = *reinterpret_cast<void***>(cleanup);
        reinterpret_cast<void (*)(void*, u32)>(cvtbl[0])(cleanup, 0);
        if ((task->callback & 1u) != 0) {
            rnd_free_raw(cleanup, nullptr, -6, 0);
        }
        task->callback = 1;
    }
}

// 0x14044CC90 (real 0x14044D890, 233B)
bool rnd_upload_range_flush(RndUploadCtxB* ctx, RndUploadRange* range, u32 len) {
    if (range->mode != 2) {
        if (len == 0) {
            len = range->size;
        }
        if (range->kind != 3 && g_rnd_upload_fast == 0) {
            g_rnd_upload_dirty = 1;
            RndUploadRange* rPtr = range;
            rnd_upload_flush_list(ctx->fallbackList, &rPtr, &len);
            range = rPtr;
        } else {
            if (ctx->dirtyFlag != 0) {
                rnd_upload_reset(ctx->stagingMgr + 0x20);
                ctx->dirtyFlag = 0;
            }
            u32 meta[3] = {range->written, 0, len};
            rnd_upload_commit(ctx->stagingMgr + 0x20, range->srcBegin, range->srcEnd, meta);
            range->srcBegin = range->srcEnd;
            range->dstBegin = range->dstEnd;
            range->written = 0;
        }
    }
    range->flagA = 1;
    range->flagB = 1;
    return true;
}

} // namespace
