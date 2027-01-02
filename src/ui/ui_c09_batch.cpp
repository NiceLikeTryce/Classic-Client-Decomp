#include "wow/ui.h"

#include <cstdint>

namespace {

struct SortTriplet {
    uint32_t keyLo;
    uint32_t keyHi;
    int32_t priority;
};

static_assert(sizeof(SortTriplet) == 0x0C, "SortTriplet size mismatch");

struct LayerHeader {
    uint8_t pad00[0x40];
    uint32_t activeCount;
};

struct LayerSlot {
    uint8_t body[0x738];
};

struct LayerCallbackObj {
    uint64_t storage;
    void* fn;
    void* slotPtr;
    uint64_t reserved18;
    uint64_t reserved20;
};

static_assert(sizeof(LayerCallbackObj) == 0x28, "LayerCallbackObj size mismatch");

struct LayerBankOwner {
    uint8_t pad00[0x20];
    uint8_t primarySlot[0x12D8];
    LayerSlot extraSlots[32];
    uint8_t padF9F8[0xB10];
    void* targetCtx;
};

static inline void DestroyCallbackObj(LayerCallbackObj* obj) {
    uint64_t tag = obj->storage;
    void* selfPtr = ((tag & 1ULL) != 0)
        ? reinterpret_cast<void*>(tag & ~1ULL)
        : static_cast<void*>(obj);
    if (selfPtr != nullptr) {
        using DestroyFn = void (*)(void*, uint8_t);
        DestroyFn* vtbl = *reinterpret_cast<DestroyFn**>(selfPtr);
        vtbl[0](selfPtr, 0);
        if ((obj->storage & 1ULL) != 0) {
            extern void sub_14020B190(void* ptr, const char* tagStr, int32_t line, uint32_t flags);
            sub_14020B190(reinterpret_cast<void*>(obj->storage & ~1ULL), nullptr, -6, 0);
        }
        obj->storage = 1;
    }
}

}  // namespace

extern "C" {
extern void* g_layerCallbackVtbl;  // 0x1426B0660
extern void* g_layerCallbackFn;    // 0x141B64560

void sub_141815730(
    SortTriplet* base,
    int64_t hole,
    int64_t count,
    const SortTriplet* value,
    uint8_t mode);

const LayerHeader* sub_141B7EB30(void* slot);
void sub_1406CA000(LayerCallbackObj* src, LayerCallbackObj* dst);
void sub_1414BBFD0(uint32_t count, LayerCallbackObj* callbacks, uint32_t mode, void* targetCtx);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
}

// 0x141815AE0 (508B) - ui_heapsort_triplets
void ui_heapsort_triplets(SortTriplet* begin, SortTriplet* end, uint8_t mode) {
    int64_t count = end - begin;
    if (count >= 2) {
        for (int64_t idx = count / 2 - 1; idx >= 0; --idx) {
            SortTriplet val = begin[idx];
            sub_141815730(begin, idx, count, &val, mode);
        }
    }

    SortTriplet* curEnd = end;
    while (count > 1) {
        --curEnd;
        const SortTriplet top = *begin;
        const SortTriplet val = *curEnd;
        *curEnd = top;

        const int64_t newCount = curEnd - begin;
        int64_t hole = 0;
        int64_t child = 2;
        while (child < newCount) {
            int64_t pick = (begin[child].priority >= begin[child - 1].priority) ? child : (child - 1);
            begin[hole] = begin[pick];
            hole = pick;
            child = pick * 2 + 2;
        }
        if (child == newCount) {
            begin[hole] = begin[child - 1];
            hole = child - 1;
        }
        while (hole > 0) {
            const int64_t parent = (hole - 1) >> 1;
            if (begin[parent].priority >= val.priority) {
                break;
            }
            begin[hole] = begin[parent];
            hole = parent;
        }
        begin[hole] = val;
        count = newCount;
    }
}

// 0x141B62750 (508B) - ui_dispatch_layer_callbacks
void ui_dispatch_layer_callbacks(LayerBankOwner* owner) {
    LayerCallbackObj callbacks[33] = {};
    for (int i = 0; i < 33; ++i) {
        callbacks[i].storage = 1;
    }

    uint32_t outCount = 0;
    if (sub_141B7EB30(owner->primarySlot)->activeCount != 0) {
        LayerCallbackObj tmp = {};
        tmp.storage = reinterpret_cast<uint64_t>(g_layerCallbackVtbl);
        tmp.fn = g_layerCallbackFn;
        tmp.slotPtr = owner->primarySlot;
        sub_1406CA000(&tmp, &callbacks[outCount]);
        ++outCount;
        if ((tmp.storage & 1ULL) != 0) {
            void* p = reinterpret_cast<void*>(tmp.storage & ~1ULL);
            if (p != nullptr) {
                DestroyCallbackObj(&tmp);
            }
        }
    }

    for (int i = 0; i < 32; ++i) {
        if (sub_141B7EB30(&owner->extraSlots[i])->activeCount != 0) {
            LayerCallbackObj tmp = {};
            tmp.storage = reinterpret_cast<uint64_t>(g_layerCallbackVtbl);
            tmp.fn = g_layerCallbackFn;
            tmp.slotPtr = &owner->extraSlots[i];
            sub_1406CA000(&tmp, &callbacks[outCount]);
            ++outCount;
            if ((tmp.storage & 1ULL) != 0) {
                void* p = reinterpret_cast<void*>(tmp.storage & ~1ULL);
                if (p != nullptr) {
                    DestroyCallbackObj(&tmp);
                }
            }
        }
    }

    sub_1414BBFD0(outCount, callbacks, 2, owner->targetCtx);

    for (int i = 32; i >= 0; --i) {
        DestroyCallbackObj(&callbacks[i]);
    }
}
