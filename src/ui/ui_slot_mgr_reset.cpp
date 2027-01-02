#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint32_t* sub_141169900(void* vec, uint64_t newCap); // 0x141169900
extern uint8_t g_data_142BE7368[]; // 0x142BE7368
}

namespace wow {

namespace {

struct SlotRef {
    uint64_t pad0;
    uint64_t owner;      // +0x08
};

struct U32Vec {
    void* allocator;     // +0x00
    uint32_t* data;      // +0x08
    uint64_t size;       // +0x10
    uint64_t capFlags;   // +0x18
};

struct SlotMeta {
    uint8_t pad0[8];
    uint32_t count;      // +0x08
};

struct SlotMgr {
    uint8_t pad0[0x08];
    U32Vec freeListA;    // +0x08..+0x27
    uint64_t pad28[2];
    U32Vec freeListB;    // +0x38..+0x57
    uint64_t pad58[2];
    SlotRef** slots;     // +0x68
    uint64_t slotCount;  // +0x70
    uint64_t pad78;
    const SlotMeta* meta;// +0x80
};

using GrowU32Fn = uint32_t* (*)(void* vec, uint64_t newCap);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_growU32 = reinterpret_cast<GrowU32Fn>(&sub_141169900);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
static const char* const g_vecTag = reinterpret_cast<const char*>(g_data_142BE7368);
static constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

inline void PushU32(U32Vec& vec, uint32_t val) {
    const uint64_t cap = vec.capFlags & kCapMask;
    const ptrdiff_t aliasIdx = &val - vec.data;
    if (vec.size == cap && (cap + 1) > cap) {
        uint32_t* next = fn_growU32(&vec, cap + 1);
        for (uint64_t i = 0; i < vec.size; ++i) {
            next[i] = vec.data[i];
        }
        if (static_cast<int64_t>(vec.capFlags) >= 0) {
            fn_sMemFree(vec.data, g_vecTag, -6, 0);
        }
        vec.data = next;
        vec.capFlags &= kCapMask;
    }
    vec.data[vec.size] = (static_cast<uint64_t>(aliasIdx) < vec.size) ? vec.data[aliasIdx] : val;
    ++vec.size;
}

} // namespace

// 0x1417DCA30 (566B) - UiSlotMgr_ResetIndices
void UiSlotMgr_ResetIndices(SlotMgr* mgr) {
    for (uint64_t i = 0; i < mgr->slotCount; ++i) {
        if (SlotRef* ref = mgr->slots[i]) {
            ref->owner = 0;
        }
    }
    const bool useListB = (mgr->slotCount != 0);
    mgr->slotCount = 0;
    mgr->freeListA.size = 0;
    mgr->freeListB.size = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(mgr) + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(mgr) + 0x58) = 0;

    const SlotMeta* meta = mgr->meta;
    uint8_t* entryBase = *reinterpret_cast<uint8_t* const*>(meta);
    for (uint32_t i = 0; i < meta->count; ++i) {
        *reinterpret_cast<uint32_t*>(entryBase + (static_cast<size_t>(i) << 6)) = 0xFFFFu;
        if (!useListB) {
            PushU32(mgr->freeListA, i);
        } else {
            PushU32(mgr->freeListB, i);
        }
    }
}

} // namespace wow
