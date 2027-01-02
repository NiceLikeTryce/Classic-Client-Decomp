// 0x1416354A0 (1098B) - UiQueueItemCacheLookup  [real=0x1416360A0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140229450(void* dst, void* src); // 0x140229450
extern void sub_1402BF930(void* outSlot, const void* globalSlot); // 0x1402BF930
extern void sub_1406CAC00(void* fnSlot, void* outSlot); // 0x1406CAC00
extern void sub_14071E9C0(void* rec); // 0x14071E9C0
extern void sub_14071EB90(void* rec); // 0x14071EB90
extern uint8_t* w98c_item_cache_140884f80(void* cache, uint32_t id, int32_t flag, void* outFound); // 0x140885B80
extern void sub_1416326B0(void* cache, uint32_t id, void* cbSlot, void* ctx); // 0x1416326B0
extern uint64_t g_itemCacheFnGlobal_142BB6A78; // 0x142BB6A78
extern uint8_t g_itemCacheCtx_142CCD020[]; // 0x142CCD020
extern void* g_itemCacheTarget_1431A6168; // 0x1431A6168
extern uint8_t g_itemCacheEmptyVtbl_1427FC2B8[]; // 0x1427FC2B8
extern uint8_t g_itemCacheBaseVtbl_1425E5320[]; // 0x1425E5320
extern uint8_t g_itemCacheBindVtbl_1427FC288[]; // 0x1427FC288
}

namespace {

struct SboSizeInfo {
    uint64_t size;
    uint64_t align;
    uint8_t  trivialCopy;
    uint8_t  pad11[7];
};

struct SboVtbl {
    void (*destroy)(void* self, int32_t freeFlag);
    void (*invoke)(void* self, uint32_t* itemId, void** recPtr, uint32_t* errFlag);
    void (*getSize)(void* self, SboSizeInfo* out);
    void (*pad18)();
    void (*cloneTo)(void* self, void* dst);
};

struct SboSlot {
    uint64_t raw;
    uint8_t  buf[0x28];
};

struct BoundItemCb {
    void*   vtbl;
    SboSlot inner;
    void*   outToken;
};

static SboSlot* SboPtr(SboSlot* s) {
    if ((s->raw & 1ULL) == 0) {
        return s;
    }
    return reinterpret_cast<SboSlot*>(s->raw & ~1ULL);
}

static void SboDestroy(SboSlot* s) {
    SboSlot* p = SboPtr(s);
    if (!p) {
        return;
    }
    auto* vtbl = *reinterpret_cast<SboVtbl* const*>(p);
    vtbl->destroy(p, 0);
    if ((s->raw & 1ULL) != 0) {
        w98d_free_14020b190(reinterpret_cast<void*>(s->raw & ~1ULL), nullptr, 0);
    }
}

static void SboClone(SboSlot* src, SboSlot* dst) {
    dst->raw = 1ULL;
    SboSlot* p = SboPtr(src);
    if (!p) {
        return;
    }
    auto* vtbl = *reinterpret_cast<SboVtbl* const*>(p);
    SboSizeInfo info{};
    vtbl->getSize(p, &info);
    SboSlot* target = dst;
    if (!info.trivialCopy || info.size > 0x28u || info.align > 8u) {
        target = static_cast<SboSlot*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(info.size), 0xB, nullptr, 0, -6, 0));
        if (target == dst) {
            return;
        }
        dst->raw = reinterpret_cast<uintptr_t>(target) | 1ULL;
    }
    vtbl->cloneTo(p, target);
}

} // namespace

// 0x1416354A0 (1098B) - UiQueueItemCacheLookup
extern "C" void* UiQueueItemCacheLookup(uint32_t itemId) {
    void* token = nullptr;
    SboSlot result{};
    result.raw = 1ULL;

    if ((g_itemCacheFnGlobal_142BB6A78 & 1ULL) != 0 && (g_itemCacheFnGlobal_142BB6A78 & ~1ULL) == 0) {
        struct EmptyCb {
            void* vtbl;
            void* outToken;
        } emptyCb{ g_itemCacheEmptyVtbl_1427FC2B8, &token };
        sub_1406CAC00(&emptyCb, &result);
    } else {
        SboSlot copied{};
        copied.raw = 1ULL;
        sub_1402BF930(&copied, &g_itemCacheFnGlobal_142BB6A78);

        SboSlot cloned{};
        SboClone(&copied, &cloned);

        struct TmpPair {
            SboSlot slot;
            void*   outToken;
        } tmp{};
        sub_140229450(&tmp.slot, &cloned);
        tmp.outToken = &token;

        SboSlot bound{};
        bound.raw = 1ULL;
        auto* heapObj = static_cast<BoundItemCb*>(w98d_alloc_z_14020b0a0(sizeof(BoundItemCb), 0xB, nullptr, 0, -6, 0));
        if (heapObj != reinterpret_cast<BoundItemCb*>(&bound)) {
            bound.raw = reinterpret_cast<uintptr_t>(heapObj) | 1ULL;
            if (heapObj) {
                heapObj->vtbl = g_itemCacheBaseVtbl_1425E5320;
                sub_140229450(&heapObj->inner, &tmp.slot);
                heapObj->outToken = tmp.outToken;
                heapObj->vtbl = g_itemCacheBindVtbl_1427FC288;
            }
        }
        SboDestroy(&tmp.slot);
        tmp.slot.raw = 1ULL;

        sub_1406CAC00(&bound, &result);
        SboDestroy(&bound);
        SboDestroy(&cloned);
        SboDestroy(&copied);
    }

    void* targetCtx = g_itemCacheTarget_1431A6168;
    SboSlot dispatch{};
    SboClone(&result, &dispatch);

    uint8_t found = 0;
    uint8_t* rec = w98c_item_cache_140884f80(g_itemCacheCtx_142CCD020, itemId, 1, &found);
    if (found) {
        void* recPtr = rec;
        uint32_t errFlag = rec ? 0u : 1u;
        uint32_t outId = itemId;
        if (rec) {
            sub_14071E9C0(rec);
        }
        SboSlot* p = SboPtr(&dispatch);
        auto* vtbl = *reinterpret_cast<SboVtbl* const*>(p);
        vtbl->invoke(p, &outId, &recPtr, &errFlag);
        if (recPtr) {
            sub_14071EB90(recPtr);
        }
    } else {
        sub_1416326B0(g_itemCacheCtx_142CCD020, itemId, &dispatch, targetCtx);
    }

    SboDestroy(&dispatch);
    SboDestroy(&result);
    return token;
}
