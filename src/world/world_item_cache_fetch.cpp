#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct StreamInfo {
    u64 sizeA; // +0x00
    u64 sizeB; // +0x08
    u8 isSmall; // +0x10
};

struct DynObjVtable {
    void (*destroy)(void* self, i32 flag); // +0x00
    void (*onItemFetched)(void* self, const u32* itemId, void** outRec, i32* status); // +0x08
    void (*getInfo)(void* self, StreamInfo* out); // +0x10
    u8 pad18[0x08];
    void (*cloneInto)(void* self, void* dst); // +0x20
};

struct InlineObj {
    std::uintptr_t ptrOrInline; // +0x00 (LSB=1 => heap or empty 1)
};

struct CallbackObj {
    void* vtable; // +0x00
    u8 payload[0x28]; // +0x08
    void* resultSlot; // +0x30
};

struct OutItemHolder {
    void* record; // +0x00
};

struct WaiterList {
    InlineObj head; // +0x00
    u8 state[0x20]; // +0x08
};

struct ItemCacheNode {
    u8 pad0[0x18];
};

extern "C" {
void world_item_waiter_register(InlineObj* cb, WaiterList* list); // 0x1406ca000
void world_item_inline_copy(InlineObj* dst, const InlineObj* src); // 0x1402bed30
void world_item_closure_copy(void* dst, const void* src); // 0x140228850
void* world_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                      i32 line, i32 flags); // 0x14020b0a0
void world_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void* world_db2_get_item(void* table, u32 itemId, bool create, bool* outCached); // 0x140884f80
void world_item_record_lock(void* rec); // 0x14071ddc0
void world_item_record_unlock(void* rec); // 0x14071df90
void world_item_queue_request(void* table, u32 itemId, InlineObj* cb, void* ctx); // 0x141631ab0
extern InlineObj g_itemCacheCb; // 0x142bb5e78
extern void* g_itemRequestCtx; // 0x1431a5568
extern u8 g_itemCacheDb2Table[]; // 0x142ccc420
extern u8 g_itemWaiterVtableA[]; // 0x1427fb6b8
extern u8 g_itemClosureBaseVt[]; // 0x1425e4720
extern u8 g_itemWaiterVtableB[]; // 0x1427fb688
}

static inline void* getObjPtr(InlineObj* obj) {
    if ((obj->ptrOrInline & 1u) != 0) {
        return reinterpret_cast<void*>(obj->ptrOrInline & ~static_cast<std::uintptr_t>(1));
    }
    return obj;
}

static inline void destroyInlineObj(InlineObj* obj) {
    void* target = getObjPtr(obj);
    if (target == nullptr) {
        return;
    }
    DynObjVtable* vt = *reinterpret_cast<DynObjVtable**>(target);
    vt->destroy(target, 0);
    if ((obj->ptrOrInline & 1u) != 0) {
        world_mem_free(reinterpret_cast<void*>(obj->ptrOrInline & ~static_cast<std::uintptr_t>(1)),
                       nullptr, -6, 0);
    }
}

static void cloneCallback(InlineObj* dst, InlineObj* src) {
    dst->ptrOrInline = 1;
    void* srcObj = getObjPtr(src);
    if (srcObj == nullptr) {
        return;
    }
    DynObjVtable* srcVt = *reinterpret_cast<DynObjVtable**>(srcObj);
    StreamInfo info{};
    srcVt->getInfo(srcObj, &info);
    void* buf = dst;
    if (!(info.isSmall != 0 && info.sizeA <= 0x28u && info.sizeB <= 8u)) {
        buf = world_mem_alloc(info.sizeA, 0xb, nullptr, 0, -6, 0);
        if (buf != dst) {
            dst->ptrOrInline = reinterpret_cast<std::uintptr_t>(buf) | 1u;
        }
    }
    srcVt->cloneInto(srcObj, buf);
}

} // namespace

// 0x1416354A0 (1098B)
extern "C" void* world_item_cache_fetch(u32 itemId) {
    OutItemHolder result{nullptr};
    WaiterList waiter{};
    waiter.head.ptrOrInline = 1;

    if ((g_itemCacheCb.ptrOrInline & 1u) != 0 &&
        (g_itemCacheCb.ptrOrInline & ~static_cast<std::uintptr_t>(1)) == 0) {
        struct DirectCb {
            void* vtable;
            void** outSlot;
        } directCb{g_itemWaiterVtableA, &result.record};
        world_item_waiter_register(reinterpret_cast<InlineObj*>(&directCb), &waiter);
    } else {
        InlineObj copiedCb{1};
        world_item_inline_copy(&copiedCb, &g_itemCacheCb);
        InlineObj clonedCb{};
        cloneCallback(&clonedCb, &copiedCb);

        u8 closure[0x30]{};
        world_item_closure_copy(closure, &clonedCb);
        void** resultPtr = &result.record;

        InlineObj wrapped{1};
        CallbackObj* alloc = reinterpret_cast<CallbackObj*>(
            world_mem_alloc(0x38, 0xb, nullptr, 0, -6, 0));
        if (alloc != &reinterpret_cast<CallbackObj&>(wrapped)) {
            wrapped.ptrOrInline = reinterpret_cast<std::uintptr_t>(alloc) | 1u;
        }
        if (alloc != nullptr) {
            alloc->vtable = g_itemClosureBaseVt;
            world_item_closure_copy(alloc->payload, closure);
            alloc->resultSlot = resultPtr;
            alloc->vtable = g_itemWaiterVtableB;
        }

        destroyInlineObj(reinterpret_cast<InlineObj*>(closure));
        *reinterpret_cast<std::uintptr_t*>(closure) = 1;
        world_item_waiter_register(&wrapped, &waiter);
        destroyInlineObj(&wrapped);
        destroyInlineObj(&clonedCb);
        destroyInlineObj(&copiedCb);
    }

    void* reqCtx = g_itemRequestCtx;
    InlineObj finalCb{};
    cloneCallback(&finalCb, &waiter.head);

    bool cached = false;
    void* rec = world_db2_get_item(g_itemCacheDb2Table, itemId, true, &cached);
    if (cached) {
        void* cbTarget = getObjPtr(&finalCb);
        DynObjVtable* vt = *reinterpret_cast<DynObjVtable**>(cbTarget);
        u32 idArg = itemId;
        if (rec != nullptr) {
            world_item_record_lock(rec);
            i32 status = 0;
            void* recSlot = rec;
            vt->onItemFetched(cbTarget, &idArg, &recSlot, &status);
            world_item_record_unlock(rec);
        } else {
            i32 status = 1;
            void* recSlot = nullptr;
            vt->onItemFetched(cbTarget, &idArg, &recSlot, &status);
        }
    } else {
        world_item_queue_request(g_itemCacheDb2Table, itemId, &finalCb, reqCtx);
    }

    destroyInlineObj(&finalCb);
    void* outPtr = result.record;
    destroyInlineObj(&waiter.head);
    return outPtr;
}

} // namespace world
} // namespace wow
