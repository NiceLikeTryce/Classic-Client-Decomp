#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RenComObj {
    void** vtable;
};

struct RenAllocObj {
    void** vtable;
};

struct RenHeapCaps {
    void* slot[7];
};

struct RenAllocEntry {
    void* owner;
    void* handle;
    u8 payload[0x18];
    void* extraA;
    void* extraB;
};

struct RenDescSlot {
    void* ptrA;
    u64 valB;
    u64 valC;
    u64 valD;
    u64 valE;
};

struct RenBindTarget {
    u8 padStart[0x10];
    RenAllocObj* alloc;
};

struct RenBindHolder {
    void* pad;
    void* inner;
};

struct RenBindInner {
    void* target;
    u64 valA;
    u64 valB;
};

struct RenRefNode {
    u8 padStart[0x08];
    u64 handle;
};

struct RenDevBundle {
    u8 padStart[0x60];
    RenComObj* comList[6];
    u8 padMid[0x78];
    void* ctxA;
    u8 padA[0x50];
    void* dataA;
    u8 padB[0x28];
    void* ctxB;
    u8 padC[0x50];
    void* dataB;
};

struct RenFenceHost {
    u8 padStart[0x88];
    void* eventA;
    u8 padA[0x10];
    long (__stdcall *getDeviceFn)(void*, const void*, void**);
    u8 padB[0x08];
    void* eventB;
    u8 padC[0x50];
    RenComObj* deviceObj;
};

struct RenTexRef {
    u8 padStart[0x20];
    void** ptrSlot;
};

struct RenBlitPair {
    u32 x;
    u32 y;
};

struct RenBlitRect {
    u32 dstX;
    u32 dstY;
    u32 srcX;
    u32 srcY;
    u32 zeroA;
    u32 width;
    u32 height;
    u32 srcZ;
    u32 dstZ;
    u32 zeroB;
    u32 xEnd;
    u32 yEnd;
    u32 one;
};

struct RenBlitOwner {
    u8 padStart[0x38];
    u8* ctx;
};

struct RenFormatSpec {
    u64 sentinel;
    u8 ch;
    u8 padA[3];
    u32 precision;
    u32 padB;
    u8 flags;
};

struct RenFormatBuf {
    void* vtable;
    char* begin;
    char* cur;
    u64 capacity;
};

struct RenPipeCtx {
    u8 padStart[0x28];
    void* parent;
    u8 padMid[0x28];
    void* entry;
    u8 padTail[0x370];
    u64 activeKey;
};

struct RenPipeParent {
    u8 padStart[0x3D8];
    RenAllocObj* alloc;
    u8 padMid[0xE0];
    u8 listBase;
};

struct RenPipeNode {
    u32 id;
    u32 pad;
    u64 next;
    u64 prev;
    u16 state;
    u8 padState[6];
    void* listPtr;
    RenAllocObj* alloc;
};

struct RenSubQueue {
    u8 flag;
    u8 pad[7];
    RenAllocObj* alloc;
    void* argA;
    void* argB;
    void* argC;
    void* child;
    u32 p0;
    u32 p1;
    u32 p2;
    u32 p3;
};

struct RenThreadObj {
    void* handle;
    void* fn;
    void* arg;
};

struct RenLruNode {
    u8 padStart[0x08];
    RenLruNode* prev;
    RenLruNode* next;
    u64 sizeVal;
    u64 bytes;
    u8 padA[0x10];
    u64 key;
};

struct RenLruCache {
    void** vtable;
    u8 padStart[0x40];
    RenLruNode* head;
    RenLruNode* tail;
    RenLruNode* freeHead;
    RenLruNode* freeTail;
    u8 padMid[0x20];
    u64 usedBytes;
    u8 padTail[0x10];
    u64 poolBytes;
};

struct RenSlotGrid {
    u8 padStart[0x4F0];
    u8* backend;
    u8 padMid[0xD40];
    void* entries[512];
};

struct RenSlotRef {
    u8 padStart[0x30];
    void* resource;
};

struct RenFenceSlot {
    u8 padStart[0xF0];
    void* fenceObj;
};

struct RenSyncOwner {
    u8 padStart[0x10];
    RenComObj* device;
    u8 padMid[0x18];
    u8 dirty;
    u8 padDirty[7];
    void* subMgr;
    u8 padTail[0x38];
    u8* flagA;
    RenFenceSlot* slotA;
    u8 padA[0x10];
    u8* flagB;
    RenFenceSlot* slotB;
    u8 padB[0x10];
    u8 clearB;
    u8 padC[0x2E];
    u8 clearA;
    u8 padD[0x311];
    u8 busy;
};

struct RenCmdOwner {
    u8 padStart[0x28];
    void* owner;
    RenComObj* cmdList;
    u8 padMid[0x08];
    void* pending;
    u8 padTail[0x10];
    void* tracker;
};

struct RenCmdOwnerParent {
    u8 padStart[0x9D0];
    void* arg;
};

struct RenCmdFlushCtx {
    void* handle;
    u8 padStart[0x50];
    u64* trackerData;
};

struct RenComBundle {
    RenComObj* mainObj;
    void* pad;
    RenComObj* objA;
    RenComObj* objB;
    RenComObj* objC;
    RenComObj* objD;
    u8 padEnd[8];
    u8 flushFirst;
};

struct RenPtrVec {
    void** data;
    u64 size;
    u64 cap;
};

struct RenD3dPool {
    void* vtable;
    u8 padStart[0x30];
    u8 subA[0x2E8];
    u8 subB[0x38];
    void* pending;
    u8 padTail[0x30];
    u8 subC[0x40];
};

struct RenStateEntry {
    u8 padStart[0x1C];
    u32 bits;
};

struct RenStateOwner {
    u8 padStart[0x200];
    u32 count;
    u32 padCount;
    RenStateEntry* entries[48];
    void* extraEntry;
    u8 padMid[0x38];
    u8 hasExtra;
};

struct RenStateOut {
    u32 count;
    u8 vals[8];
    u8 extraVal;
    u8 topBits;
};

struct RenRingOwner {
    u8 padStart[0x58];
    u8*** pages;
    u64 pageCount;
    u64 readIdx;
};

struct RenBlendOwner {
    u8 padStart[0x60];
    RenComObj* cmdList;
};

struct RenCopyRec {
    u64 valA;
    u64 valB;
    u8 blockA[0x18];
    u8 blockB[0x18];
    u64 valC;
};

struct RenPageSlab {
    u8 padStart[0x0C];
    u32 stride;
    u8** pagePtrs;
    u8 padMid[0x40];
    u64 counter;
};

struct RenSlabEntry {
    u8 padStart[0x60];
    RenComObj* obj;
    u8 padA[0x10];
    u64 tagA;
    u8 padB[0x10];
    u8 subA[0x18];
    u8 padC[0x10];
    u64 tagB;
};

struct RenQueryNode {
    u8 padStart[0x08];
    u32 count;
    u8 padA[4];
    u8 raw[0x10];
    u8 flags;
};

struct RenSmallDesc {
    u32 id;
    u8 flag;
    u8 pad[3];
    u64 state;
};

struct RenSmallDescOwner {
    u8 padStart[0x450];
    void* mgr;
};

struct RenSmallDescReq {
    u8 flag;
    u8 pad[3];
    u64 size;
    u32 id;
    u32 zero;
};

struct RenResObj {
    u8 padStart[0x20];
    u8 tag;
};

struct RenSubResCtx {
    u8 padStart[0x58];
    void* slot;
};

struct RenGlobalEntry {
    void* obj;
};

extern "C" {
    i32 ren_heap_cmp(const void* a, const void* b);
    void* ren_heap_alloc(u32 size, u32 align, const char* tag, u32 zero, i32 line, u32 flags);
    void ren_desc_create(void* mgr, u64* out, const RenSmallDescReq* req, u8 kind, u64* slot);
    void ren_desc_cleanup(u64 val, const char* tag);
    u32 ren_win_get_temp_path(u32 len, wchar_t* buf);
    u32 ren_win_get_last_err();
    i32 ren_win_wide_to_utf8(u32 cp, u32 flags, const wchar_t* src, i32 srcLen,
                             char* dst, i32 dstLen, const char* defCh, i32* usedDef);
    i32 ren_win_utf8_to_wide(u32 cp, u32 flags, const char* src, i32 srcLen,
                             wchar_t* dst, i32 dstLen);
    u32 ren_win_get_module_fn(wchar_t* buf, u32* len);
    u32 ren_win_get_file_attrs(const wchar_t* path);
    i32 ren_win_close_handle(void* h);
    i32 ren_win_open_token(void* tok, u32 access, u32 opts, void** outKey);
    i32 ren_win_set_event(void* h);
    i32 ren_win_wait_event(void* h);
    void ren_win_get_guid(const char* name);
    i32 ren_win_set_err(u32 code);
    void ren_alloc_release(void* obj, u64 a, u64 b);
    void ren_alloc_cleanup(void* desc);
    void ren_alloc_link(void* dst, void* a, void* b, void* c, void* d, void* e);
    void ren_dev_release_pair(void* ctx, void* data);
    void ren_dev_reset(void* dev);
    void ren_dev_teardown(void* dev);
    bool ren_res_init_sub(void* owner, void* out, void* a, void* b);
    void ren_blit_exec(u8* ctx, void* src, void* dst, const RenBlitRect* rect);
    void ren_fmt_emit(RenFormatSpec* spec, const char* fmt, RenFormatBuf* buf);
    void ren_pipe_lookup(void* pipe, u64* out, u8 flag);
    void* ren_sub_queue_init(void* raw, u32 p0, u32 p1, u32 p2, u32 p3,
                             void* alloc, void* child);
    void* ren_begin_thread(void* sec, u32 stack, u32 (*fn)(void*), void* arg, u32 flags, u32* tid);
    i32* ren_errno_ptr();
    void ren_slot_set_a(u8* backend, u32 flag, u32 zero, u32 idx, u32 one, void** slot);
    void ren_slot_set_b(u8* backend, u32 one, u32 zero, u32 idx, u32 flag, void** slot);
    void ren_sync_tick(void* mgr);
    void ren_cmd_flush(void* owner);
    void ren_cmd_unbind(void* sub, void* owner);
    void ren_cmd_track(void* tracker, u64* data);
    double ren_strtod(const char* str, char** endPtr);
    void** ren_vec_alloc(void* vec, u64 count);
    void ren_pool_fini_a(void* pool);
    void ren_pool_fini_b(void* pool);
    void ren_pool_fini_c(void* pool);
    void ren_pool_fini_d(void* pool);
    void ren_heap_free(void* ptr, u32 size);
    void ren_ring_submit(void* dst, u32 a, u64 b, const void* desc);
    u32 ren_blend_map(u8 idx);
    void ren_copy_dtor_a(void* block);
    void ren_copy_assign_a(void* dst, const void* src);
    void ren_copy_dtor_b(void* block);
    void ren_copy_assign_b(void* dst, const void* src);
    i32 ren_slab_grow(void* slab, u32 needed);
    void ren_slab_free_tag(u64 tag, const char* file, u32 line, u32 flags);
    void ren_slab_fini_a(void* sub);
    void ren_free_obj(void* ptr, u32 size);
}

extern "C" {
extern u8 g_ren_blit_enabled;
extern u32 g_ren_ok_code;
extern void* g_ren_d3d_guid;
extern void* g_ren_d3d_info_guid;
extern u8 g_ren_d3d_payload[16];
extern char g_ren_fmt_chars_a[4];
extern char g_ren_fmt_chars_b[4];
extern void* g_ren_fmt_vtable;
extern u8 g_ren_slot_mode;
extern RenComObj* g_ren_global_dev;
extern void* g_ren_pool_vtable_a;
extern void* g_ren_pool_vtable_b;
extern void* g_ren_slab_vtable;
extern const wchar_t* g_ren_temp_subkey;
}

// 0x1404ED230 (real 0x1404EDE30, 226B)
bool ren_heap_caps_incompatible(const RenHeapCaps* a, const RenHeapCaps* b) {
    for (int i = 0; i < 7; ++i) {
        if (i == 3) {
            u32 va = static_cast<u32>(reinterpret_cast<std::uintptr_t>(a->slot[i]));
            u32 vb = static_cast<u32>(reinterpret_cast<std::uintptr_t>(b->slot[i]));
            if (va < vb) {
                return true;
            }
            continue;
        }
        if (b->slot[i] == nullptr) {
            return true;
        }
        if (a->slot[i] != nullptr && ren_heap_cmp(a->slot[i], b->slot[i]) < 0) {
            return true;
        }
    }
    return false;
}

// 0x140418AD0 (real 0x1404196D0, 217B)
RenSmallDesc* ren_create_small_desc(RenSmallDescOwner* owner, u32 id) {
    auto* desc = static_cast<RenSmallDesc*>(ren_heap_alloc(0x10, 0x0D, "render_desc", 0, 0x91C, 0));
    desc->id = id;
    desc->flag = 0;
    desc->state = 0;
    RenSmallDescReq req{};
    req.flag = 1;
    req.size = 0x800;
    req.id = id;
    req.zero = 0;
    u64 outToken = 0;
    ren_desc_create(owner->mgr, &outToken, &req, 0x0B, &desc->state);
    if ((outToken & 0xFFu) != 0) {
        ren_desc_cleanup(outToken, "render_desc");
    }
    return desc;
}

// 0x1404DE360 (real 0x1404DEF60, 217B)
u32 ren_get_temp_dir_utf8(char* outBuf, u64 outCap) {
    auto* wideBuf = static_cast<wchar_t*>(_alloca(static_cast<std::size_t>(outCap * 2)));
    u32 len = ren_win_get_temp_path(static_cast<u32>(outCap), wideBuf);
    if (len == 0) {
        return ren_win_get_last_err();
    }
    if (static_cast<u64>(len) > outCap || outCap == 0) {
        return ren_win_set_err(1);
    }
    if (ren_win_wide_to_utf8(0xFDE9u, 0, wideBuf, -1, outBuf, static_cast<i32>(outCap), nullptr, nullptr) == 0) {
        return ren_win_set_err(1);
    }
    return g_ren_ok_code;
}

// 0x1404E4EA0 (real 0x1404E5AA0, 215B)
u32 ren_get_exe_path_utf8(char* outBuf, u64 outCap) {
    auto* wideBuf = static_cast<wchar_t*>(_alloca(static_cast<std::size_t>(outCap * 2)));
    u32 len = static_cast<u32>(outCap);
    if (ren_win_get_module_fn(wideBuf, &len) == 0) {
        return ren_win_get_last_err();
    }
    if (outCap == 0) {
        return ren_win_set_err(1);
    }
    if (ren_win_wide_to_utf8(0xFDE9u, 0, wideBuf, -1, outBuf, static_cast<i32>(outCap), nullptr, nullptr) == 0) {
        return ren_win_set_err(1);
    }
    return g_ren_ok_code;
}

// 0x14049CFF0 (real 0x14049DBF0, 207B)
u64* ren_submit_alloc_callback(void*, u64* out, RenAllocObj* alloc, void* owner,
                               void* list, const u8* desc, void* extraA, void* extraB) {
    using AllocFn = void* (*)(void*, u32, u32);
    auto* entry = static_cast<RenAllocEntry*>(
        reinterpret_cast<AllocFn>(alloc->vtable[2])(alloc, 0x38, 8));
    if (entry != nullptr) {
        entry->owner = alloc;
        entry->handle = owner;
        std::memcpy(entry->payload, desc, sizeof(entry->payload));
        entry->extraA = extraA;
        entry->extraB = extraB;
    }
    u8 localDesc[0x18];
    std::memcpy(localDesc, desc, sizeof(localDesc));
    ren_alloc_link(list, localDesc, nullptr, reinterpret_cast<void*>(&ren_alloc_release), entry, nullptr);
    ren_alloc_cleanup(localDesc);
    *out = 0;
    return out;
}

// 0x140481650 (real 0x140482250, 202B)
u64* ren_dispatch_bound_callback(RenBindTarget* target, u64* out, RenBindHolder* holder,
                                 void (*cb)(RenDescSlot*, u64, void*), void* userArg) {
    using AllocFn = void* (*)(void*, u32, u32);
    auto* slot = static_cast<RenDescSlot*>(
        reinterpret_cast<AllocFn>(target->alloc->vtable[2])(target->alloc, 0x28, 8));
    if (slot != nullptr) {
        *slot = {};
    }
    auto* inner = static_cast<RenBindInner*>(holder->inner);
    void* obj = nullptr;
    if (inner != nullptr && inner->target != nullptr) {
        auto* com = static_cast<RenComObj*>(inner->target);
        using AddRefFn = void (*)(void*);
        reinterpret_cast<AddRefFn>(com->vtable[1])(com);
        obj = inner->target;
    }
    slot->ptrA = obj;
    if (inner != nullptr) {
        slot->valC = inner->valA;
        slot->valB = inner->valB;
    }
    *out = 0;
    cb(slot, *out, userArg);
    return out;
}

// 0x1404A4AA0 (real 0x1404A56A0, 198B)
void ren_release_device_bundle(RenDevBundle* bundle) {
    ren_dev_release_pair(bundle->ctxA, bundle->dataA);
    ren_dev_release_pair(bundle->ctxB, bundle->dataB);
    ren_dev_reset(bundle);
    using RelFn = void (*)(void*);
    for (int i = 0; i < 6; ++i) {
        if (bundle->comList[i] != nullptr) {
            reinterpret_cast<RelFn>(bundle->comList[i]->vtable[2])(bundle->comList[i]);
            bundle->comList[i] = nullptr;
        }
    }
}

// 0x14041BFE0 (real 0x14041CBE0, 197B)
bool ren_alloc_and_init_sub(void* owner, void* a, void* b, void** outPtr) {
    auto* sub = static_cast<u8*>(ren_heap_alloc(0x28, 0x0D, "render_sub", 0, 0xE07, 0));
    std::memset(sub, 0, 0x28);
    sub[0x20] = 0x0A;
    if (ren_res_init_sub(owner, sub, a, b)) {
        *outPtr = sub;
        return true;
    }
    return false;
}

// 0x1404C8340 (real 0x1404C8F40, 197B)
void ren_teardown_fence_host(RenFenceHost* host) {
    ren_dev_teardown(host);
    using RelFn = void (*)(void*);
    if (host->deviceObj != nullptr) {
        reinterpret_cast<RelFn>(host->deviceObj->vtable[2])(host->deviceObj);
        host->deviceObj = nullptr;
    }
    if (host->getDeviceFn != nullptr) {
        RenComObj* infoObj = nullptr;
        if (host->getDeviceFn(nullptr, &g_ren_d3d_guid, reinterpret_cast<void**>(&infoObj)) >= 0) {
            ren_win_get_guid(static_cast<const char*>(g_ren_d3d_info_guid));
            using CallFn = void (*)(void*, const void*, u32);
            reinterpret_cast<CallFn>(infoObj->vtable[3])(infoObj, g_ren_d3d_payload, 7);
            reinterpret_cast<RelFn>(infoObj->vtable[2])(infoObj);
        }
    }
    if (host->eventB != nullptr) {
        ren_win_close_handle(host->eventB);
        host->eventB = nullptr;
    }
    if (host->eventA != nullptr) {
        ren_win_close_handle(host->eventA);
        host->eventA = nullptr;
    }
}

// 0x14044FAC0 (real 0x1404506C0, 193B)
bool ren_blit_texture_region(RenBlitOwner* owner, const RenTexRef* src, const RenTexRef* dst,
                             const RenBlitPair* srcXY, const RenBlitPair* dstXY,
                             const RenBlitPair* size, u32 dstZ, u32 srcZ) {
    if (g_ren_blit_enabled == 0 || dst == nullptr) {
        return false;
    }
    RenBlitRect rect;
    rect.dstX = srcZ;
    rect.dstY = dstZ;
    rect.srcX = dstXY->x;
    rect.srcY = dstXY->y;
    rect.zeroA = 0;
    rect.width = srcZ;
    rect.height = dstZ;
    rect.srcZ = srcXY->x;
    rect.dstZ = srcXY->y;
    rect.zeroB = 0;
    rect.xEnd = size->x;
    rect.yEnd = size->y;
    rect.one = 1;
    ren_blit_exec(owner->ctx + 0x20, *src->ptrSlot, *dst->ptrSlot, &rect);
    return true;
}

// 0x1404DA070 (real 0x1404DAC70, 193B)
void ren_format_value(char* outBuf, u64 cap, const u32* flagsPtr, const char* fmt) {
    u32 f = *flagsPtr;
    const char* table = ((f & 0x10u) != 0) ? g_ren_fmt_chars_b : g_ren_fmt_chars_a;
    RenFormatSpec spec{};
    spec.sentinel = ~0ULL;
    spec.ch = static_cast<u8>(table[f & 3u]);
    spec.precision = 6;
    spec.flags = ((f & 4u) != 0) ? 2u : 0u;
    if ((f & 8u) != 0) {
        spec.flags |= 0x10u;
    }
    RenFormatBuf buf;
    buf.vtable = g_ren_fmt_vtable;
    buf.begin = outBuf;
    buf.cur = outBuf;
    buf.capacity = cap;
    ren_fmt_emit(&spec, fmt, &buf);
    u64 written = static_cast<u64>(buf.cur - buf.begin);
    if (written >= buf.capacity) {
        outBuf[buf.capacity - 1] = '\0';
    } else {
        buf.cur[0] = '\0';
    }
}

// 0x1404B97A0 (real 0x1404BA3A0, 187B)
u64* ren_lookup_or_create_pipe_entry(RenPipeCtx* pipe, u64* out, const u64* keyPtr) {
    pipe->activeKey = *keyPtr;
    u64 found = 0;
    ren_pipe_lookup(pipe, &found, 0);
    if ((found & 0xFFu) != 0) {
        *out = found;
        return out;
    }
    auto* parent = static_cast<RenPipeParent*>(pipe->parent);
    using AllocFn = void* (*)(void*, u32, u32);
    auto* node = static_cast<RenPipeNode*>(
        reinterpret_cast<AllocFn>(parent->alloc->vtable[2])(parent->alloc, 0x30, 8));
    if (node != nullptr) {
        node->id = ~0u;
        node->next = 0;
        node->prev = 0;
        node->state = 0;
        node->alloc = parent->alloc;
        node->listPtr = &parent->listBase;
    }
    pipe->entry = node;
    *out = 0;
    return out;
}

// 0x14049EE70 (real 0x14049FA70, 180B)
RenSubQueue* ren_sub_queue_ctor(RenSubQueue* self, void* argA, u32 p0, u32 p1,
                                u32 p2, u32 p3, u8 createChild, RenAllocObj* alloc, void* extra) {
    self->flag = createChild;
    self->alloc = alloc;
    self->argA = argA;
    self->argB = nullptr;
    self->argC = nullptr;
    self->child = nullptr;
    self->p0 = p0;
    self->p1 = p1;
    self->p2 = p2;
    self->p3 = p3;
    if (createChild != 0) {
        using AllocFn = void* (*)(void*, u32, u32);
        void* raw = reinterpret_cast<AllocFn>(alloc->vtable[2])(alloc, 0x108, 8);
        if (raw != nullptr) {
            self->child = ren_sub_queue_init(raw, p0, p1, p2, p3, alloc, extra);
        }
    }
    return self;
}

// 0x1404DE4F0 (real 0x1404DF0F0, 171B)
u32 ren_get_registry_utf8(char* outBuf, u64 outCap) {
    void* key = nullptr;
    if (ren_win_open_token(nullptr, 0, 0, &key) < 0) {
        return ren_win_get_last_err();
    }
    if (outCap != 0 &&
        ren_win_wide_to_utf8(0xFDE9u, 0, static_cast<const wchar_t*>(key), -1,
                             outBuf, static_cast<i32>(outCap), nullptr, nullptr) != 0) {
        ren_win_close_handle(key);
        return g_ren_ok_code;
    }
    ren_win_close_handle(key);
    return ren_win_set_err(1);
}

// 0x1404E0E10 (real 0x1404E1A10, 162B)
u32 ren_spawn_thread(RenThreadObj* obj, void* fn, void* arg, u32 stackSize) {
    u32 tid = 0;
    void* h = ren_begin_thread(nullptr, stackSize, reinterpret_cast<u32 (*)(void*)>(fn),
                               obj, 4, &tid);
    if (h == nullptr) {
        return static_cast<u32>(*ren_errno_ptr());
    }
    obj->handle = h;
    while (obj->fn != nullptr) {
        _mm_pause();
    }
    obj->fn = fn;
    obj->arg = arg;
    ren_win_set_event(obj->handle);
    return g_ren_ok_code;
}

// 0x1404CD4C0 (real 0x1404CE0C0, 161B)
void ren_lru_evict_node(RenLruCache* cache, RenLruNode* node) {
    if (cache->head == node) {
        cache->head = node->next;
    }
    if (cache->tail == node) {
        cache->tail = nullptr;
    }
    if (node->prev != nullptr) {
        node->prev->next = node->next;
    }
    if (node->next != nullptr) {
        node->next->prev = node->prev;
    }
    cache->usedBytes -= node->bytes;
    using FreeFn = void (*)(void*, u64, u64);
    reinterpret_cast<FreeFn>(cache->vtable[2])(cache, node->key, node->sizeVal);
    node->next = nullptr;
    if (cache->freeTail != nullptr) {
        cache->freeTail->next = node;
    }
    cache->freeTail = node;
    if (cache->freeHead == nullptr) {
        cache->freeHead = node;
    }
    cache->poolBytes -= 0x40;
}

// 0x1404DE2C0 (real 0x1404DEEC0, 160B)
bool ren_is_directory_utf8(const char* path) {
    std::size_t n = std::strlen(path) + 1;
    auto* wideBuf = static_cast<wchar_t*>(_alloca(n * sizeof(wchar_t)));
    ren_win_utf8_to_wide(0xFDE9u, 0, path, -1, wideBuf, 0x3FFFFFFF);
    u32 attrs = ren_win_get_file_attrs(wideBuf);
    return attrs != ~0u && (attrs & 0x10u) != 0;
}

// 0x1404E8DE0 (real 0x1404E99E0, 157B)
double ren_parse_utf32_double(const u32* src, const u32** endOut) {
    while (*src == ' ' || (*src >= '\t' && *src <= '\r')) {
        ++src;
    }
    char buf[34];
    int i = 0;
    while (src[i] != 0 && src[i] >= 0x20u && src[i] <= 0x7Eu && i < 33) {
        buf[i] = static_cast<char>(src[i]);
        ++i;
    }
    buf[i] = '\0';
    char* endPtr = buf + 33;
    double val = ren_strtod(buf, &endPtr);
    if (endOut != nullptr) {
        *endOut = src + (endPtr - buf);
    }
    return val;
}

// 0x140455160 (real 0x140455D60, 148B)
void ren_bind_slot_resource(RenSlotGrid* grid, u8 kind, u32 slot, const RenSlotRef* ref) {
    std::size_t idx = (static_cast<std::size_t>(kind) << 6) + slot;
    grid->entries[idx + 0x100] = nullptr;
    grid->entries[idx] = (ref != nullptr) ? ref->resource : nullptr;
    void** outSlot = &grid->entries[idx];
    if (kind == 3) {
        ren_slot_set_b(grid->backend + 0x20, 1, 0, slot, 1, outSlot);
    } else {
        u32 flag = (kind == 2) ? 0u : g_ren_slot_mode;
        ren_slot_set_a(grid->backend + 0x20, flag, 0, slot, 1, outSlot);
    }
}

// 0x1404A1B40 (real 0x1404A2740, 147B)
void ren_sync_device_fences(RenSyncOwner* owner, void** argPtr) {
    using Fn1 = void (*)(void*, void*, u32);
    using Fn2 = void (*)(void*, u32, void**);
    reinterpret_cast<Fn1>(owner->device->vtable[0x50 / 8])(owner->device, *argPtr, 0);
    owner->dirty = 1;
    ren_sync_tick(owner->subMgr);
    if (*owner->flagA != 0 && *owner->flagB != 0) {
        void* pair[2] = { owner->slotA->fenceObj, owner->slotB->fenceObj };
        reinterpret_cast<Fn2>(owner->device->vtable[0xE0 / 8])(owner->device, 2, pair);
        owner->clearA = 0;
        owner->clearB = 0;
    }
    owner->busy = 0;
}

// 0x1404B1650 (real 0x1404B2250, 144B)
void ren_flush_cmd_list(RenCmdOwner* owner, const RenCmdFlushCtx* ctx, u32 flag) {
    if (owner->pending != nullptr) {
        ren_cmd_flush(owner);
    }
    ren_cmd_unbind(&owner->tracker, owner);
    auto* parent = static_cast<RenCmdOwnerParent*>(owner->owner);
    using DrawFn = void (*)(void*, void*, u32, void*, u64, u64, u64);
    reinterpret_cast<DrawFn>(owner->cmdList->vtable[0x1D8 / 8])(
        owner->cmdList, parent->arg, 1, ctx->handle, static_cast<u64>(flag), 0, 0);
    if (ctx->trackerData != nullptr && ctx->trackerData[1] != 0) {
        ren_cmd_track(owner->tracker, ctx->trackerData);
    }
}

// 0x1404C8670 (real 0x1404C9270, 144B)
void ren_release_com_bundle(void*, RenComBundle* bundle) {
    using WaitFn = void (*)(void*, u64, u64);
    using RelFn = void (*)(void*);
    if (bundle->flushFirst != 0 && bundle->mainObj != nullptr) {
        reinterpret_cast<WaitFn>(bundle->mainObj->vtable[0x50 / 8])(bundle->mainObj, 0, 0);
    }
    RenComObj** slots[5] = { &bundle->objA, &bundle->objB, &bundle->objC, &bundle->objD, &bundle->mainObj };
    for (int i = 0; i < 5; ++i) {
        if (*slots[i] != nullptr) {
            reinterpret_cast<RelFn>((*slots[i])->vtable[2])(*slots[i]);
            *slots[i] = nullptr;
        }
    }
}

// 0x14047CA00 (real 0x14047D600, 143B)
RenPtrVec* ren_ptr_vec_copy(RenPtrVec* dst, const RenPtrVec* src) {
    dst->data = nullptr;
    dst->size = 0;
    dst->cap = 0;
    u64 n = src->size;
    void** buf = ren_vec_alloc(dst, n);
    dst->data = buf;
    dst->cap = n & 0x7FFFFFFFFFFFFFFFULL;
    for (u64 i = 0; i < n; ++i) {
        buf[i] = src->data[i];
    }
    dst->size = n;
    return dst;
}

// 0x14047F290 (real 0x14047FE90, 142B)
RenD3dPool* ren_d3d_pool_dtor(RenD3dPool* pool, u8 flags) {
    pool->vtable = g_ren_pool_vtable_a;
    ren_pool_fini_a(pool);
    ren_pool_fini_b(pool->subC);
    while (pool->pending != nullptr) {
        _mm_pause();
    }
    ren_pool_fini_c(pool->subB);
    ren_pool_fini_d(pool->subA);
    pool->vtable = g_ren_pool_vtable_b;
    if ((flags & 1u) != 0) {
        ren_heap_free(pool, 0x3D0);
    }
    return pool;
}

// 0x1404B81B0 (real 0x1404B8DB0, 140B)
void ren_extract_state_bits(const RenStateOwner* owner, RenStateOut* out) {
    *out = {};
    out->count = owner->count;
    for (u32 i = 0; i < owner->count; ++i) {
        u32 b = owner->entries[i]->bits;
        out->vals[i] = static_cast<u8>(b >> 4);
        out->topBits = static_cast<u8>((b >> 27) & 7u);
    }
    if (owner->hasExtra != 0) {
        u32 b = reinterpret_cast<const RenStateEntry*>(owner->extraEntry)->bits;
        out->extraVal = static_cast<u8>(b >> 4);
        out->topBits = static_cast<u8>((b >> 27) & 7u);
    }
}

// 0x1404619B0 (real 0x1404625B0, 138B)
void ren_submit_ring_entry(const RenRingOwner* owner, void* dst, u32 arg, u32 offset) {
    u64 idx = owner->readIdx + offset;
    u64 page = (idx >> 3) & (owner->pageCount - 1);
    u64 slot = idx & 7u;
    const u8* base = owner->pages[page][slot] + 0;
    u64 valA = 0;
    u64 valB = 0;
    u64 valC = 0;
    std::memcpy(&valA, base, sizeof(valA));
    std::memcpy(&valB, base + 0x10, sizeof(valB));
    std::memcpy(&valC, base + 0x20, sizeof(valC));
    u64 desc[5] = { 0x0000000B00000000ULL, 0x1688ULL, valB, 0ULL, valC };
    ren_ring_submit(dst, arg, valA, desc);
}

// 0x1404BEE60 (real 0x1404BFA60, 138B)
void ren_set_blend_factor(RenBlendOwner* owner, u8 modeIdx, const u8* ops) {
    u32 mapped = ren_blend_map(modeIdx);
    u32 vals[2];
    const u32* arg = nullptr;
    if (ops != nullptr) {
        for (int i = 0; i < 2; ++i) {
            vals[i] = (ops[i] <= 4u) ? ops[i] : 0u;
        }
        arg = vals;
    }
    using SetFn = void (*)(void*, u32, const u32*);
    reinterpret_cast<SetFn>(owner->cmdList->vtable[0x268 / 8])(owner->cmdList, mapped, arg);
}

// 0x14040B6F0 (real 0x14040C2F0, 136B)
RenCopyRec* ren_copy_rec_assign(RenCopyRec* dst, const RenCopyRec* src) {
    dst->valA = src->valA;
    dst->valB = src->valB;
    if (dst->blockA != src->blockA) {
        ren_copy_dtor_a(dst->blockA);
        ren_copy_assign_a(dst->blockA, src->blockA);
    }
    if (dst->blockB != src->blockB) {
        ren_copy_dtor_b(dst->blockB);
        ren_copy_assign_b(dst->blockB, src->blockB);
    }
    dst->valC = src->valC;
    return dst;
}

// 0x14043CB10 (real 0x14043D710, 134B)
void ren_write_slab_entry(RenPageSlab* slab, u32 idx, void* a, void* b, void* c) {
    if (ren_slab_grow(slab, idx + 1) < 0) {
        return;
    }
    ++slab->counter;
    u32 page = idx >> 9;
    u32 off = (idx & 0x1FFu) * slab->stride;
    u8* base = slab->pagePtrs[page * 2 + 1];
    if (base == nullptr) {
        return;
    }
    void* dst = base + off;
    using WriteFn = void (*)(void*, void*, void*, void*, void*);
    reinterpret_cast<WriteFn>(g_ren_global_dev->vtable[0x98 / 8])(g_ren_global_dev, a, b, c, dst);
}

// 0x14047D560 (real 0x14047E160, 134B)
void ren_slab_entry_dtor(RenSlabEntry* entry) {
    if (static_cast<i64>(entry->tagB) >= 0) {
        ren_slab_free_tag(entry->tagB, "render_slab", 0, 0);
        entry->tagB = 0;
    }
    ren_slab_fini_a(entry->subA);
    if (static_cast<i64>(entry->tagA) >= 0) {
        ren_slab_free_tag(entry->tagA, "render_slab", 0, 0);
        entry->tagA = 0;
    }
    entry->obj = static_cast<RenComObj*>(g_ren_slab_vtable);
}

// 0x140475D80 (real 0x140476980, 133B)
void* ren_alloc_zero_b8(RenAllocObj* alloc) {
    using AllocFn = void* (*)(void*, u32, u32);
    void* ptr = reinterpret_cast<AllocFn>(alloc->vtable[2])(alloc, 0xB8, 8);
    if (ptr != nullptr) {
        std::memset(ptr, 0, 0xB8);
    }
    return ptr;
}

} // namespace

} // namespace wow
