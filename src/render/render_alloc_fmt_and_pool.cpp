#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndResHandle {
    u64 value;
};

struct RndResBlock {
    void* resource;
    u8 pad8[0x10];
    u8 listNode[8];
    void* heapObj;
};

struct RndCommitMgr {
    u8 pad0[0x10];
    void* alloc;
    u8 pad18[0x300];
    u8 tracker[8];
};

struct RndDx11Obj {
    void** vtable;
    u8 pad8[0x18];
    void** auxVtable;
    u8 pad28[8];
    void* owner;
    u64 pad38;
    u64 z40[4];
    u32 z60;
    u8 z64;
    u8 pad65[3];
    u64 z68[4];
    u32 z88;
    u8 z8C;
    u8 pad8D[3];
    u64 z90[2];
    u32 zA0;
    u32 zA4[2];
    u16 zAC;
};

struct RndDx11DevObj {
    void** vtable;
    u8 pad8[0x68];
    void* owner;
    u64 z78;
    u32 z80;
    u8 z84;
    u8 pad85[3];
    u32 val88;
    u8 z8C;
    u8 pad8D[3];
    u64 z90;
    u32 z98;
    u32 pad9C;
    u64 zA0;
    u32 zA8;
    u32 padAC;
    u32 zB0;
    u32 padB4;
    u32 zB8;
    u32 padBC;
    u64 zC0;
    u8 zC8;
    u8 padC9[7];
    u64 zD0;
};

struct RndWrap110 {
    void** vtable;
    u8 pad8[0x18];
    void* parent;
    u64 z28[3];
    u8 z40;
    u8 pad41[7];
    u64 z48[7];
    u8 z80;
    u8 pad81[7];
    u64 z88[11];
    u8 zE0;
    u8 padE1[0x27];
    u64 z108;
};

struct RndFmtBuf {
    void* vtable;
    char* begin;
    char* cur;
    u64 cap;
};

struct RndFmtBufW {
    void* vtable;
    u16* begin;
    u16* cur;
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

struct RndCmdQueueNode {
    u32 isFree;
    u32 pad4;
    u8 data[8];
    u64 size;
    u8 pad18[0x18];
    struct RndCmdListLink* linkPtr;
};

struct RndCmdListLink {
    RndCmdListLink* next;
    RndCmdListLink* prev;
};

struct RndCmdListHead {
    RndCmdListLink active;
    RndCmdListLink free;
    u32 activeCount;
    u32 freeCount;
    u64 activeBytes;
};

struct RndCmdQueue {
    u8 pad0[0xc8];
    void* device;
    u8 padD0[0x20];
    RndCmdListHead lists;
    u8 lock[0x50];
    u8 useDevice;
};

struct RndQueryDesc {
    u8 pad0[0x10];
    u32 count;
};

struct RndStageQueue {
    void* active;
    u8 lock[8];
    u8 pad10[1];
    u8 activeFlag;
    u8 pad12[0xe];
    void** holder;
    u8 pad28[0x18];
    void** devHolder;
    u8 pad48[0x30];
    u64* table;
    u8 pad80[0x308];
    void*** targetHolder;
};

struct RndStageTable {
    u64 cap;
    void** items;
    u64 count;
    u64 used;
};

struct RndDx11StatusCtx {
    u64* sizePtr;
    struct RndDx11StatusOwner* owner;
    void** itemPtr;
};

struct RndDx11StatusOwner {
    u8 pad0[8];
    void* logTarget;
    u8 pad10[0x2d0];
    void* dev;
};

struct RndPackSrc {
    u8 pad0[0x14];
    u32 packed;
};

struct RndArenaPage {
    RndArenaPage* next;
    u8 pad8[0x3c];
    u32 cap;
    u32 used;
};

struct RndArenaMgr {
    u8 pad0[8];
    void* ctx;
    RndArenaPage** pool;
    RndArenaPage* freeList;
    RndArenaPage* current;
    u8 dirty;
};

struct RndDetachItem {
    u8 pad0[0x18];
    void* resA;
    u8 pad20[0x40];
    u8 sub[0x20];
    void* resB;
};

struct RndDetachOwner {
    u8 pad0[0x450];
    void* mgrA;
    u8 pad458[0x3d8];
    u8 mgrB[0xb8];
    void** items;
    u64 count;
};

struct RndDetachRef {
    RndDetachOwner* owner;
    RndDetachItem* item;
};

} // namespace

extern "C" {

extern void* g_rnd_fmt_vtbl;
extern void* g_rnd_fmt_vtbl_w;
extern u8 g_rnd_stage_enabled;
extern u8 g_rnd_dx11_sev[];
extern u32 g_rnd_utf8_cp;

RndResBlock* rnd_alloc_res_block(void* alloc);
void rnd_commit_res(RndCommitMgr* mgr, RndResHandle* out, void* arg, RndResBlock* blk, u32 flag, u8 one);
void rnd_tracker_release(u8* tracker, u8* node);
void rnd_dx11_base_init(void* obj, void* parent);
void rnd_dx11_dev_base_init(void* obj, void* parent);
void rnd_wrap_base_init(void* obj, void* parent);
void rnd_fmt_core(RndFmtSpec* spec, double val, RndFmtBuf* buf);
void rnd_fmt_core_u64_w(RndFmtSpec* spec, u64 val, RndFmtBufW* buf);
void* rnd_fmt_wrap_str(void* out, const char* buf, const void* arg);
void* rnd_fmt_wrap_wstr(void* out, const u16* buf, const void* arg);
void rnd_stage_reset(void* obj);
void rnd_stage_log(u8* ctx, i32 hr, const char* msg);
void rnd_lock_win_enter(void* lock);
void rnd_lock_win_leave(void* lock);
void rnd_dx11_log_err(void* target, i32 sev, u32 z, u64 packed, const char* fn, void* a, u32 b);
i32 rnd_get_sys_str_len(const char* name, u32 a, u32 b, u64* outLen);
i32 rnd_wide_to_utf8(u32 cp, u32 flags, const u16* src, i32 srcLen, char* dst, i32 dstCap, void* d, void* u);
void rnd_utf8_post(char* dst, u64 cap, const char* src);
void rnd_utf8_err(u32 code);
void rnd_pack_prep_a(u8* base);
void rnd_pack_prep_b(u8* base);
void rnd_pack_apply_a(u8* base, u8 idx, u32 arg, u64 val);
void rnd_pack_apply_b(u8* base, u8 idx, u32 arg, u64 val);
RndArenaPage* rnd_arena_pop_pool(void* pool);
RndArenaPage* rnd_arena_grow_page(void* ctx, RndArenaPage** poolSlot, u32 minSize);
void rnd_mgr_b_remove(u8* mgr, void* res);
void rnd_mgr_a_remove(void* mgr, void* res);
void rnd_sub_dtor(u8* sub);
void rnd_free_sized(void* p, u64 size);

static inline u64 rnd_pack_bitfields(u32 packed) {
    u8 b[8] = {};
    b[0] = static_cast<u8>(packed & 7u);
    b[1] = static_cast<u8>((packed >> 4) & 7u);
    b[2] = static_cast<u8>((packed >> 7) & 7u);
    b[3] = static_cast<u8>((packed >> 10) & 7u);
    u16 hi = static_cast<u16>((((packed >> 13) & 0x1fu) | 0xc000u) << 1) |
             static_cast<u16>((packed >> 3) & 1u);
    std::memcpy(&b[4], &hi, sizeof(hi));
    u64 out = 0;
    std::memcpy(&out, b, sizeof(out));
    return out;
}

// 0x1404B00C0 (real 0x1404B0CC0, 196B)
RndResHandle* rnd_commit_or_recycle(RndCommitMgr* mgr, RndResHandle* out, void* arg, u8 flag, RndResBlock** outBlk) {
    RndResBlock* blk = rnd_alloc_res_block(mgr->alloc);
    RndResHandle res = { 0 };
    rnd_commit_res(mgr, &res, arg, blk, flag, 1);
    if ((res.value & 0xffu) != 0) {
        out->value = res.value;
        if (blk != nullptr) {
            if (blk->heapObj != nullptr) {
                rnd_tracker_release(mgr->tracker, blk->listNode);
            }
            if (blk->resource != nullptr) {
                auto* vtbl = *reinterpret_cast<void (***)(void*)>(blk->resource);
                vtbl[2](blk->resource);
                blk->resource = nullptr;
            }
            auto* avtbl = *reinterpret_cast<void (***)(void*, RndResBlock*)>(mgr->alloc);
            avtbl[6](mgr->alloc, blk);
        }
    } else {
        out->value = 0;
        *outBlk = blk;
    }
    return out;
}

// 0x140475FE0 (real 0x140476BE0, 195B)
RndDx11Obj* rnd_dx11_obj_create(void* alloc, void** parentSlot) {
    auto* vtbl = *reinterpret_cast<void* (***)(void*, u32, u32)>(alloc);
    auto* obj = static_cast<RndDx11Obj*>(vtbl[2](alloc, 0xb0, 8));
    if (obj == nullptr) {
        return nullptr;
    }
    void* parent = *parentSlot;
    rnd_dx11_base_init(obj, parent);
    std::memset(&obj->pad38, 0, sizeof(RndDx11Obj) - 0x38);
    obj->owner = parent;
    obj->vtable = nullptr;
    obj->auxVtable = nullptr;
    return obj;
}

// 0x1404DCBA0 (real 0x1404DD7A0, 195B)
void* rnd_fmt_double_wrap(void* out, double val) {
    char text[0x140];
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = 'f';
    spec.base = 10;
    spec.mode = 0;
    RndFmtBuf buf = { &g_rnd_fmt_vtbl, text, text, 0x13e };
    rnd_fmt_core(&spec, val, &buf);
    u64 written = static_cast<u64>(buf.cur - buf.begin);
    if (written >= buf.cap) {
        buf.cur = buf.begin + buf.cap - 1;
    }
    *buf.cur = '\0';
    return rnd_fmt_wrap_str(out, text, &val);
}

// 0x1404C7EA0 (real 0x1404C8AA0, 194B)
RndWrap110* rnd_wrap110_init(RndWrap110* obj, void* parent) {
    rnd_wrap_base_init(obj, *reinterpret_cast<void**>(static_cast<u8*>(parent) + 8));
    obj->parent = parent;
    obj->vtable = nullptr;
    std::memset(obj->z28, 0, sizeof(RndWrap110) - 0x28);
    return obj;
}

// 0x140474710 (real 0x140475310, 193B)
RndResHandle* rnd_query_dispatch_buf(void* obj, RndResHandle* out, const RndQueryDesc* desc, u64* outHeader) {
    u64 scratch[0x19];
    std::memset(scratch, 0, sizeof(scratch));
    RndResHandle res = { 0 };
    auto* vtbl = *reinterpret_cast<void (***)(void*, RndResHandle*, const RndQueryDesc*, u64*)>(obj);
    vtbl[2](obj, &res, desc, scratch);
    if ((res.value & 0xffu) != 0) {
        out->value = res.value;
    } else {
        *outHeader = scratch[0];
        u64* outItems = reinterpret_cast<u64*>(outHeader[1]);
        for (u32 i = 0; i < desc->count; ++i) {
            outItems[i] = scratch[i + 1];
        }
        out->value = 0;
    }
    return out;
}

// 0x1404A32D0 (real 0x1404A3ED0, 193B)
void rnd_cmd_queue_push(RndCmdQueue* q, RndCmdQueueNode* node) {
    rnd_lock_win_enter(q->lock);
    if (node != nullptr) {
        if (q->useDevice != 0) {
            node->isFree = 1;
            auto* vtbl = *reinterpret_cast<void (***)(void*, u32, u8*)>(q->device);
            vtbl[0x23](q->device, 1, node->data);
        }
        auto* link = reinterpret_cast<RndCmdListLink*>(&node->linkPtr);
        if (node->isFree == 0) {
            link->prev = &q->lists.active;
            link->next = q->lists.active.next;
            q->lists.active.next->prev = link;
            q->lists.active.next = link;
            q->lists.activeCount++;
            q->lists.activeBytes += node->size;
        } else {
            link->prev = &q->lists.free;
            link->next = q->lists.free.next;
            q->lists.free.next->prev = link;
            q->lists.free.next = link;
            q->lists.freeCount++;
        }
    }
    rnd_lock_win_leave(q->lock);
}

// 0x1404DCAD0 (real 0x1404DD6D0, 193B)
void* rnd_fmt_float_wrap(void* out, float val) {
    char text[0x32];
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = 'f';
    spec.base = 10;
    spec.mode = 0;
    RndFmtBuf buf = { &g_rnd_fmt_vtbl, text, text, 0x30 };
    rnd_fmt_core(&spec, static_cast<double>(val), &buf);
    u64 written = static_cast<u64>(buf.cur - buf.begin);
    if (written >= buf.cap) {
        buf.cur = buf.begin + buf.cap - 1;
    }
    *buf.cur = '\0';
    return rnd_fmt_wrap_str(out, text, &val);
}

// 0x14042A720 (real 0x14042B320, 190B)
void rnd_stage_queue_reset(RndStageQueue* q) {
    if (g_rnd_stage_enabled == 0) {
        return;
    }
    q->activeFlag = 0;
    rnd_stage_reset(*q->devHolder);
    auto* tbl = reinterpret_cast<RndStageTable*>(q->table);
    for (u64 i = 0; i < tbl->cap; ++i) {
        tbl->items[i * 2] = nullptr;
    }
    tbl->count = 0;
    tbl->used = 0;
    void* obj = *q->holder;
    q->active = obj;
    auto* vtbl = *reinterpret_cast<void (***)(void*, const char*, void*)>(obj);
    vtbl[0](obj, "stage", q->lock);
    if (q->active != nullptr) {
        void* target = *q->targetHolder ? **q->targetHolder : nullptr;
        if (target != nullptr) {
            auto* tvtbl = *reinterpret_cast<i32 (***)(void*, void*, u32)>(q->active);
            i32 hr = tvtbl[10](q->active, target, 0);
            if (hr < 0) {
                rnd_stage_log(&g_rnd_stage_enabled, hr, "stage bind failed");
            }
        }
    }
}

// 0x14047E2D0 (real 0x14047EED0, 188B)
void rnd_dx11_status_report(RndDx11StatusCtx* ctx) {
    u64 sz = *ctx->sizePtr;
    void* scratch = _alloca(static_cast<size_t>(sz));
    void* dev = ctx->owner->dev;
    auto* vtbl = *reinterpret_cast<void (***)(void*, void*, void*)>(dev);
    vtbl[5](dev, *ctx->itemPtr, scratch);
    const u32* words = static_cast<const u32*>(scratch);
    u8 sev = g_rnd_dx11_sev[words[1]];
    u64 packed = 1ull;
    rnd_dx11_log_err(ctx->owner->logTarget, sev, 0, packed, "pm_dx11::Device::Init", reinterpret_cast<void*>(static_cast<uintptr_t>(words[2])), 1);
}

// 0x1404DE5A0 (real 0x1404DF1A0, 187B)
u32 rnd_convert_sys_str_utf8(char* dst, u64 cap) {
    u64 len = 0;
    if (rnd_get_sys_str_len("sys", 0, 0, &len) < 0) {
        dst[0] = '\0';
        rnd_utf8_err(3);
        return 0;
    }
    if (cap != 0 && rnd_wide_to_utf8(0xfde9, 0, reinterpret_cast<const u16*>(len), -1, dst, static_cast<i32>(cap), nullptr, nullptr) != 0) {
        rnd_utf8_post(dst, cap, dst);
        return g_rnd_utf8_cp;
    }
    rnd_utf8_err(1);
    return 0;
}

// 0x14045F370 (real 0x14045FF70, 185B)
void rnd_pack_apply_variant_a(u8* obj, u8 idx, u32 arg, const RndPackSrc* src) {
    u8* base = obj + 0x300;
    rnd_pack_prep_a(base);
    if (src != nullptr) {
        rnd_pack_apply_a(base, idx, arg, rnd_pack_bitfields(src->packed));
    }
}

// 0x14045F430 (real 0x140460030, 185B)
void rnd_pack_apply_variant_b(u8* obj, u8 idx, u32 arg, const RndPackSrc* src) {
    u8* base = obj + 0x300;
    rnd_pack_prep_b(base);
    if (src != nullptr) {
        rnd_pack_apply_b(base, idx, arg, rnd_pack_bitfields(src->packed));
    }
}

// 0x14049CBB0 (real 0x14049D7B0, 184B)
RndDx11DevObj* rnd_dx11_dev_obj_create(u8* owner) {
    void* alloc = *reinterpret_cast<void**>(owner + 0x10);
    auto* vtbl = *reinterpret_cast<void* (***)(void*, u32, u32)>(alloc);
    auto* obj = static_cast<RndDx11DevObj*>(vtbl[2](alloc, 0xd8, 8));
    if (obj == nullptr) {
        return nullptr;
    }
    rnd_dx11_dev_base_init(obj, owner);
    std::memset(&obj->z78, 0, sizeof(RndDx11DevObj) - 0x78);
    obj->owner = owner;
    obj->vtable = nullptr;
    obj->val88 = 7;
    return obj;
}

// 0x1404DCE90 (real 0x1404DDA90, 184B)
void* rnd_fmt_u32_wide_wrap(void* out, u32 val) {
    u16 text[0x22];
    RndFmtSpec spec;
    spec.precision = -1;
    spec.sign = 'u';
    spec.base = 4;
    spec.mode = 0;
    RndFmtBufW buf = { &g_rnd_fmt_vtbl_w, text, text, 0x20 };
    rnd_fmt_core_u64_w(&spec, val, &buf);
    u64 written = static_cast<u64>(buf.cur - buf.begin);
    if (written >= buf.cap) {
        buf.cur = buf.begin + buf.cap - 1;
    }
    *buf.cur = 0;
    return rnd_fmt_wrap_wstr(out, text, &val);
}

// 0x1404BBA20 (real 0x1404BC620, 182B)
u8 rnd_arena_ensure_space(RndArenaMgr* mgr, u32 needed, u8 noGrow) {
    RndArenaPage* page = mgr->current;
    if (page != nullptr && page->cap - page->used < needed) {
        page->next = mgr->freeList;
        mgr->freeList = page;
        mgr->current = nullptr;
        page = nullptr;
    }
    if (page == nullptr) {
        if (mgr->pool != nullptr) {
            page = rnd_arena_pop_pool(mgr->pool);
            mgr->current = page;
        }
        if (page == nullptr) {
            if (noGrow != 0) {
                return 0;
            }
            page = rnd_arena_grow_page(mgr->ctx, mgr->pool, needed);
            mgr->current = page;
            mgr->dirty = 1;
            if (page == nullptr) {
                return 0;
            }
        }
    }
    return (page->cap - page->used >= needed) ? 1u : 0u;
}

// 0x140406AB0 (real 0x1404076B0, 179B)
void rnd_detach_and_free_item(RndDetachRef* ref) {
    RndDetachOwner* owner = ref->owner;
    for (u64 i = 0; i < owner->count; ++i) {
        if (owner->items[i] == ref->item) {
            if (i + 1 != owner->count) {
                owner->items[i] = owner->items[owner->count - 1];
            }
            owner->count--;
            break;
        }
    }
    rnd_mgr_b_remove(owner->mgrB, ref->item->resB);
    rnd_mgr_a_remove(owner->mgrA, ref->item->resA);
    RndDetachItem* item = ref->item;
    if (item != nullptr) {
        rnd_sub_dtor(item->sub);
        rnd_free_sized(item, 0x1b0);
    }
}

} // extern "C"
