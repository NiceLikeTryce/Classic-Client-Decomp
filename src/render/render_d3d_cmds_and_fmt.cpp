#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace {

using i16 = int16_t;
using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndBufRef {
    u8 pad0[8];
    u64 gpuAddr;
};

struct RndDrawArgs {
    RndBufRef* bufA;
    u32 offA;
    u32 sizeA;
    RndBufRef* bufB;
    u32 offB;
    u32 sizeB;
    u32 strideB;
    u32 pad24;
    RndBufRef* bufC;
    u32 offC;
    u32 sizeC;
    u32 strideC;
    u32 pad3C;
    RndBufRef* bufD;
    u32 offD;
    u32 sizeD;
    u32 strideD;
    u32 val54;
    u32 val58;
    u32 val5C;
};

struct RndGpuRange {
    u64 addr;
    u64 size;
};

struct RndGpuStrideRange {
    u64 addr;
    u64 size;
    u64 stride;
};

struct RndDispatchDesc {
    RndGpuRange a;
    RndGpuStrideRange b;
    RndGpuStrideRange c;
    RndGpuStrideRange d;
    u32 v54;
    u32 v58;
    u32 v5C;
    u32 pad64;
};

struct RndCmdCtx {
    u8 pad0[0x78];
    void* deviceCtx;
};

struct RndDescHeap {
    u8 pad0[0xc];
    u32 elemSize;
    u8** pagePtrs;
    u8 pad18[0x20];
    void*** pages;
    u64 pageMask;
    u64 baseIndex;
    u8 pad50[8];
    u64 count;
};

struct RndDescSlot {
    void* item;
    u32 flagA;
    u32 flagB;
};

struct RndUploadDesc {
    u32 rawSize;
    u8 pad4[0x2c];
    u64 gpuAddr;
};

struct RndCommitRange {
    u64 addr;
    u32 size;
    u32 padC;
};

struct RndClearState {
    void* ptr;
    u8 pad8[0x18];
    u8 pad20[0x10];
    u64 cur;
    u8 pad38[8];
    u32 count;
    u8 pad44[4];
};

struct RndClearGroup {
    u8 pad0[0x50];
    u8* ctx;
    u8 pad58[4];
    u8 dirty;
    u8 pad5D[3];
    u8 map[8];
};

struct RndClearItem {
    u32 fallbackSize;
    u8 kind;
    u8 mode;
    u16 doneFlags;
    u8 pad8[0x18];
    u64 begin;
    u64 end;
    u64 auxBegin;
    u64 auxEnd;
    u32 count;
};

struct RndLogEntry {
    u8 pad0[0xc];
    u32 packed;
    u32 bitIdx;
    u32 pad14;
};

struct RndLogList {
    u8 pad0[0x1800];
    RndLogEntry* entries;
    u64 pad1808;
    u32 count;
};

struct RndLockPair {
    u8 pad0[0x48];
    u8 lockStorage[0x40];
    void* lockObj;
};

struct RndFenceQueue {
    u8 pad0[0xa10];
    RndLockPair* pair;
};

struct RndFenceItem {
    u8 pad0[0x18];
    u32 flags;
    u8 pad1C[0x34];
    u64 value;
};

struct RndRtEntry {
    u8 pad0[0x18];
    void* view;
};

struct RndRtGroup {
    u8 pad0[0x2828];
    u32 colorCount;
    u8 pad282C[0xc];
    void* depthView;
    u8 pad2840[0x18];
    void* colorViews[4];
    u8 pad2878[0xa0];
    void* depthCopy;
    u8 pad2920[8];
    u16 depthDirty;
    u8 pad292A[0x16];
    u8 depthFlagA;
    u8 depthFlagB;
};

struct RndFmtOpts {
    u32 flags;
};

struct RndFmtBuf {
    void* vtable;
    char* begin;
    char* cur;
    u64 cap;
};

struct RndFmtSpec {
    u8 pad0[0x20];
    i64 precision;
    u8 sign;
    u8 pad29[3];
    u32 base;
    u32 pad30;
    u8 mode;
};

struct RndAlignCtx {
    u8 pad0[0x340];
    u8 bypass;
    u8 pad341[0x3f];
    void* obj;
    u8 pad388[0x28];
    u8 bypassLock[0x10];
};

struct RndPassCtx {
    u8 pad0[0x30];
    u8 lock[0x50];
    void* device;
};

struct RndPassQuery {
    void* key;
    u32 status;
};

struct RndRingNode {
    u8 pad0[0x18];
};

struct RndRingWorker {
    u64 capacity;
    RndRingNode* items;
    void* eventHandle;
    u8 pad18[0x30];
    u8 stopFlag;
    u8 pad49[7];
    u64 head;
    u64 tail;
    u8 pad60[0x58];
    void* wakeEvent;
};

struct RndTreeNode {
    u8 pad0[8];
    RndTreeNode* left;
    RndTreeNode* right;
    u8 pad18[8];
    u32 key;
};

struct RndTreeIter {
    RndTreeNode* node;
    void* slot;
};

struct RndSlotSet {
    u8 pad0[0x670];
    u8* state;
    u8 pad678[0x1b0];
    u8 slotFlags[2];
    u8 pad82A[0x9b6];
    u8* cmdBase;
    u8 pad11E8[4];
    u8 dirty;
};

struct RndHashPair {
    u64 a;
    u64 b;
    u64 seed;
    u32 count;
    u8 data[4];
};

} // namespace

extern "C" {

extern u8 g_rnd_clear_bypass;
extern u8 g_rnd_clear_dirty;
extern void* g_rnd_heap_dev;
extern u8 g_rnd_fmt_lower[];
extern u8 g_rnd_fmt_upper[];
extern void* g_rnd_fmt_vtable;
extern u64 g_rnd_hash_out_tag;
extern u8 g_rnd_str_log[];

void rnd_cmd_flush_a(RndCmdCtx* ctx);
void rnd_lock_acquire(void* lock);
void rnd_lock_release(void* lock);
i32 rnd_heap_ensure(RndDescHeap* heap, u32 nextIdx);
void rnd_clear_flush(u8* ctx);
void rnd_clear_commit(u8* ctx, u64 begin, u64 end, const RndCommitRange* range);
void rnd_clear_rebind(u8* map, RndClearItem** outItem, u32* sizePtr);
void rnd_log_format(char* buf, const char* fmt, void* arg, u32 a, u32 b, u32 c, u32 d);
void rnd_log_emit(char* buf);
void* rnd_queue_alloc_slot(u8* storage, u32 stride, u32 align, void* dtor);
u32* rnd_fence_bucket(u8* base);
u8* rnd_rt_free_depth(void* desc, RndRtEntry** out);
void rnd_rt_free_color(void* desc, u32 idx, RndRtEntry** out);
void rnd_fmt_core(RndFmtSpec* spec, double val, RndFmtBuf* buf);
void rnd_fmt_core_int(RndFmtSpec* spec, i64 val, RndFmtBuf* buf);
void rnd_fmt_core_u64(RndFmtSpec* spec, u64 val, RndFmtBuf* buf);
void rnd_pass_record(RndPassCtx* ctx, RndPassQuery* q);
void rnd_ring_process(RndRingWorker* w, RndRingNode* node);
RndTreeNode* rnd_tree_prev(RndTreeNode* node);
void rnd_slot_flush(u8* cmd);
void rnd_slot_bind(u8* cmd, void* a, u32 z, u32 flag, void* b, u32 z2);
void rnd_hash_mix(u64* a, u64* b, u32 count, const u8* data);

static inline void rnd_fmt_terminate(RndFmtBuf* buf) {
    u64 written = static_cast<u64>(buf->cur - buf->begin);
    if (written >= buf->cap) {
        buf->begin[buf->cap - 1] = '\0';
    } else {
        *buf->cur = '\0';
    }
}

// 0x1404BFD00 (real 0x1404C0900, 230B)
void rnd_cmd_dispatch_indirect(RndCmdCtx* ctx, const RndDrawArgs* args) {
    rnd_cmd_flush_a(ctx);
    RndDispatchDesc desc;
    std::memset(&desc, 0, sizeof(desc));
    desc.a.addr = args->bufA->gpuAddr + args->offA;
    desc.a.size = args->sizeA;
    desc.b.addr = args->bufB->gpuAddr + args->offB;
    desc.b.size = args->sizeB;
    desc.b.stride = args->strideB;
    desc.c.addr = args->bufC->gpuAddr + args->offC;
    desc.c.size = args->sizeC;
    desc.c.stride = args->strideC;
    if (args->bufD != nullptr) {
        desc.d.addr = args->bufD->gpuAddr + args->offD;
        desc.d.size = args->sizeD;
        desc.d.stride = args->strideD;
    }
    desc.v54 = args->val54;
    desc.v58 = args->val58;
    desc.v5C = args->val5C;
    auto* vtbl = *reinterpret_cast<void (***)(void*, const RndDispatchDesc*)>(ctx->deviceCtx);
    vtbl[0x4c](ctx->deviceCtx, &desc);
}

// 0x14043C3C0 (real 0x14043CFC0, 218B)
void rnd_heap_bind_cbv(RndDescHeap* heap, u32 idx, const RndUploadDesc* upload) {
    RndCommitRange range;
    range.addr = upload->gpuAddr;
    range.size = (upload->rawSize + 0xffu) & ~0xffu;
    range.padC = 0;
    if (rnd_heap_ensure(heap, idx + 1) >= 0) {
        heap->count++;
        u32 slotOff = (idx & 0x1ffu) * heap->elemSize;
        u8* dst = heap->pagePtrs[(idx >> 9) * 2] + slotOff;
        if (dst != nullptr) {
            auto* vtbl = *reinterpret_cast<void (***)(void*, const RndCommitRange*, u8*)>(g_rnd_heap_dev);
            vtbl[0x11](g_rnd_heap_dev, &range, dst);
        }
    }
    u64 absIdx = heap->baseIndex + idx;
    u64 pageIdx = (absIdx >> 3) & (heap->pageMask - 1);
    auto* slots = reinterpret_cast<RndDescSlot*>(heap->pages[pageIdx]);
    RndDescSlot* s = &slots[absIdx & 7];
    s->item = const_cast<RndUploadDesc*>(upload);
    s->flagA = 1;
    s->flagB = 1;
}

// 0x14044CA30 (real 0x14044D630, 218B)
u8 rnd_clear_flush_item(RndClearGroup* grp, RndClearItem* item, u32 size) {
    if (item->mode != 2) {
        if (size == 0) {
            size = item->fallbackSize;
        }
        if (item->kind != 3 && g_rnd_clear_bypass == 0) {
            g_rnd_clear_dirty = 1;
            rnd_clear_rebind(grp->map, &item, &size);
        } else {
            if (grp->dirty != 0) {
                rnd_clear_flush(grp->ctx + 0x20);
                grp->dirty = 0;
            }
            RndCommitRange range = { item->count, 0, size };
            rnd_clear_commit(grp->ctx + 0x20, item->begin, item->end, &range);
            item->begin = item->end;
            item->auxBegin = item->auxEnd;
            item->count = 0;
        }
    }
    item->doneFlags = 0x0101;
    return 1;
}

// 0x140487730 (real 0x140488330, 217B)
void rnd_log_dump_mask(RndLogList* list, u64 mask, void* arg) {
    char buf[0x400];
    for (u32 i = 0; i < list->count; ++i) {
        const RndLogEntry* e = &list->entries[i];
        if ((e->bitIdx < 64) && ((mask >> e->bitIdx) & 1ull) != 0) {
            u32 p = e->packed;
            rnd_log_format(
                buf,
                reinterpret_cast<const char*>(g_rnd_str_log),
                arg,
                p & 0xfu,
                (p >> 4) & 0xfu,
                (p >> 8) & 0x7ffu,
                (p >> 19) & 0x7ffu);
            rnd_log_emit(buf);
        }
    }
}

// 0x140442F60 (real 0x140443B60, 216B)
void rnd_fence_record(RndFenceQueue* q, RndFenceItem* item) {
    u32 alt = item->flags & 0x30u;
    if (item->value != 0) {
        u8* base = reinterpret_cast<u8*>(q);
        u8* lock = base + (alt ? 0xc58 : 0xbd8);
        rnd_lock_acquire(lock);
        u32 prev = *reinterpret_cast<u32*>(base + (alt ? 0xc18 : 0xb98));
        u32* slot = rnd_fence_bucket(base + (alt ? 0xc38 : 0xbb8));
        *slot = static_cast<u32>(item->value) - prev;
        rnd_lock_release(lock);
    }
    RndLockPair* pair = q->pair;
    rnd_lock_acquire(pair->lockObj);
    void** slot = static_cast<void**>(rnd_queue_alloc_slot(pair->lockStorage, 8, 8, nullptr));
    rnd_lock_release(pair->lockObj);
    if (slot != nullptr) {
        *slot = item;
    }
}

// 0x14045DA60 (real 0x14045E660, 216B)
void rnd_rt_group_bind(RndRtGroup* grp, void* desc) {
    RndRtEntry* depth = nullptr;
    u8* found = rnd_rt_free_depth(desc, &depth);
    if (found != nullptr) {
        grp->depthCopy = depth->view;
        grp->depthDirty = 0x0101;
        u8 isD24 = (found[8] == 0x1c) ? 1u : 0u;
        grp->depthFlagA = isD24;
        grp->depthFlagB = isD24;
        grp->depthView = grp->depthCopy;
    } else {
        grp->depthView = nullptr;
    }
    grp->colorCount = 0;
    for (u32 i = 0; i < 4; ++i) {
        RndRtEntry* color = nullptr;
        rnd_rt_free_color(desc, i, &color);
        if (color != nullptr) {
            grp->colorCount++;
            grp->colorViews[i] = color->view;
        } else {
            grp->colorViews[i] = nullptr;
        }
    }
}

// 0x1404D9EC0 (real 0x1404DAAC0, 214B)
void rnd_fmt_float(char* dst, u64 cap, const RndFmtOpts* opts, float val) {
    const u8* tbl = (opts->flags & 0x10u) ? g_rnd_fmt_upper : g_rnd_fmt_lower;
    u8 mode = ((opts->flags & 4u) ? 2u : 0u) | ((opts->flags & 8u) ? 0x10u : 0u);
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = tbl[opts->flags & 3u];
    spec.base = 10;
    spec.mode = mode;
    RndFmtBuf buf = { &g_rnd_fmt_vtable, dst, dst, cap };
    rnd_fmt_core(&spec, static_cast<double>(val), &buf);
    rnd_fmt_terminate(&buf);
}

// 0x1404D9FA0 (real 0x1404DABA0, 207B)
void rnd_fmt_double(char* dst, u64 cap, const RndFmtOpts* opts, double val) {
    const u8* tbl = (opts->flags & 0x10u) ? g_rnd_fmt_upper : g_rnd_fmt_lower;
    u8 mode = ((opts->flags & 4u) ? 2u : 0u) | ((opts->flags & 8u) ? 0x10u : 0u);
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = tbl[opts->flags & 3u];
    spec.base = 10;
    spec.mode = mode;
    RndFmtBuf buf = { &g_rnd_fmt_vtable, dst, dst, cap };
    rnd_fmt_core(&spec, val, &buf);
    rnd_fmt_terminate(&buf);
}

// 0x140492BF0 (real 0x1404937F0, 205B)
u8 rnd_pass_check_or_record(RndAlignCtx* ctx, RndPassQuery* q) {
    if (ctx->bypass != 0) {
        rnd_lock_acquire(ctx->bypassLock);
        u8 ok = (q->status != 1) ? 1u : 0u;
        rnd_lock_release(ctx->bypassLock);
        return ok;
    }
    auto* pass = reinterpret_cast<RndPassCtx*>(ctx);
    u32 outVal = 0;
    rnd_lock_acquire(pass->lock);
    auto* vtbl = *reinterpret_cast<i32 (***)(void*, void*, u32*, u32, u32)>(pass->device);
    if (vtbl[0x1d](pass->device, q->key, &outVal, 4, 0) != 0) {
        rnd_lock_release(pass->lock);
        return 0;
    }
    rnd_pass_record(pass, q);
    rnd_lock_release(pass->lock);
    return 1;
}

// 0x140415470 (real 0x140416070, 203B)
void rnd_slot_set_apply(RndSlotSet* set) {
    u8* st = set->state;
    st[0x80] = set->slotFlags[0];
    st[0x81] = set->slotFlags[1];
    if (set->dirty != 0) {
        rnd_slot_flush(set->cmdBase + 0x20);
        set->dirty = 0;
    }
    void** viewsA = reinterpret_cast<void**>(st + 0x48);
    for (u32 i = 0; i < 2; ++i) {
        u8 flag = st[0x80 + i];
        if (flag != 0) {
            rnd_slot_bind(set->cmdBase + 0x20, viewsA[i], 0, flag, viewsA[i + 2], 0);
        }
    }
}

// 0x140444530 (real 0x140445130, 202B)
RndTreeIter* rnd_tree_find_hint(RndTreeNode* root, RndTreeIter* out, const u32* key) {
    RndTreeNode* cur = root->left;
    RndTreeNode* parent = root;
    bool goLeft = true;
    while (cur != nullptr) {
        parent = cur;
        if (*key < cur->key) {
            goLeft = true;
            cur = cur->left;
        } else {
            goLeft = false;
            cur = cur->right;
        }
    }
    if (!goLeft) {
        out->node = parent;
        out->slot = (parent->key < *key) ? &parent->right : nullptr;
        return out;
    }
    if (parent != root->right) {
        RndTreeNode* prev = rnd_tree_prev(parent);
        if (prev->key >= *key) {
            out->node = prev;
            out->slot = nullptr;
            return out;
        }
    }
    out->node = parent;
    out->slot = &parent->left;
    return out;
}

// 0x1404E94E0 (real 0x1404EA0E0, 200B)
void rnd_hash_pair_finalize(const RndHashPair* hp, u64 out[2]) {
    u64 a = hp->a;
    u64 b = hp->b;
    rnd_hash_mix(&a, &b, hp->count, hp->data);
    u64 s = hp->seed;
    u64 x = (a ^ s) + (b ^ s);
    x ^= x >> 33;
    x *= 0xff51afd7ed558ccduLL;
    x ^= x >> 33;
    x *= 0xc4ceb9fe1a85ec53uLL;
    x ^= x >> 33;
    u64 y = x;
    out[0] = x + y;
    out[1] = x + y + y;
}

// 0x1404DA140 (real 0x1404DAD40, 198B)
void rnd_fmt_i16(char* dst, u64 cap, const RndFmtOpts* opts, i16 val) {
    const u8* tbl = (opts->flags & 0x10u) ? g_rnd_fmt_upper : g_rnd_fmt_lower;
    u8 mode = ((opts->flags & 4u) ? 2u : 0u) | ((opts->flags & 8u) ? 0x10u : 0u);
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = tbl[opts->flags & 3u];
    spec.base = 3;
    spec.mode = mode;
    RndFmtBuf buf = { &g_rnd_fmt_vtable, dst, dst, cap };
    rnd_fmt_core_int(&spec, static_cast<i64>(val), &buf);
    rnd_fmt_terminate(&buf);
}

// 0x1404DA210 (real 0x1404DAE10, 198B)
void rnd_fmt_u16(char* dst, u64 cap, const RndFmtOpts* opts, u16 val) {
    const u8* tbl = (opts->flags & 0x10u) ? g_rnd_fmt_upper : g_rnd_fmt_lower;
    u8 mode = ((opts->flags & 4u) ? 2u : 0u) | ((opts->flags & 8u) ? 0x10u : 0u);
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = tbl[opts->flags & 3u];
    spec.base = 3;
    spec.mode = mode;
    RndFmtBuf buf = { &g_rnd_fmt_vtable, dst, dst, cap };
    rnd_fmt_core_u64(&spec, static_cast<u64>(val), &buf);
    rnd_fmt_terminate(&buf);
}

// 0x1404DA480 (real 0x1404DB080, 197B)
void rnd_fmt_i32(char* dst, u64 cap, const RndFmtOpts* opts, i32 val) {
    const u8* tbl = (opts->flags & 0x10u) ? g_rnd_fmt_upper : g_rnd_fmt_lower;
    u8 mode = ((opts->flags & 4u) ? 2u : 0u) | ((opts->flags & 8u) ? 0x10u : 0u);
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = tbl[opts->flags & 3u];
    spec.base = 5;
    spec.mode = mode;
    RndFmtBuf buf = { &g_rnd_fmt_vtable, dst, dst, cap };
    rnd_fmt_core_int(&spec, static_cast<i64>(val), &buf);
    rnd_fmt_terminate(&buf);
}

// 0x1404DA550 (real 0x1404DB150, 197B)
void rnd_fmt_u32(char* dst, u64 cap, const RndFmtOpts* opts, u32 val) {
    const u8* tbl = (opts->flags & 0x10u) ? g_rnd_fmt_upper : g_rnd_fmt_lower;
    u8 mode = ((opts->flags & 4u) ? 2u : 0u) | ((opts->flags & 8u) ? 0x10u : 0u);
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = tbl[opts->flags & 3u];
    spec.base = 5;
    spec.mode = mode;
    RndFmtBuf buf = { &g_rnd_fmt_vtable, dst, dst, cap };
    rnd_fmt_core_u64(&spec, static_cast<u64>(val), &buf);
    rnd_fmt_terminate(&buf);
}

} // extern "C"
