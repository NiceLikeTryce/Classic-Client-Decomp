// 0x1412D3400 (332B) - Unit_FindAuraOrEquipByGuid  [real=0x1412D3400]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitSlotEntryB0 {
    uint8_t pad00[0x68];
    UnitGuid128 guid;
    uint8_t pad78[0x28];
    uint32_t stackCount;
    uint8_t padA4[0x0C];
};
static_assert(sizeof(UnitSlotEntryB0) == 0xB0, "UnitSlotEntryB0 size");
static_assert(offsetof(UnitSlotEntryB0, guid) == 0x68, "guid offset");
static_assert(offsetof(UnitSlotEntryB0, stackCount) == 0xA0, "stackCount offset");

struct UnitSlotOwnerB0 {
    uint8_t pad00[0x1B78];
    uint32_t slotCount;
    uint8_t pad1B7C[0x04];
    UnitSlotEntryB0 entries[1];
};
static_assert(offsetof(UnitSlotOwnerB0, slotCount) == 0x1B78, "slotCount offset");
static_assert(offsetof(UnitSlotOwnerB0, entries) == 0x1B80, "entries offset");

struct UnitPredicateSlot {
    uintptr_t vtblTagged;
    void* context;
};

using PredicateTestFn = uint8_t (*)(void*, const UnitSlotEntryB0**);
using PredicateDtorFn = void (*)(void*, int32_t);

extern "C" {
extern const void* g_unitSlotPredicateVtbl;
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

static void DestroyPredicateSlot(UnitPredicateSlot* slot) {
    void* obj = ((slot->vtblTagged & 1u) != 0)
        ? reinterpret_cast<void*>(slot->vtblTagged & ~static_cast<uintptr_t>(1u))
        : slot;
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto dtor = reinterpret_cast<PredicateDtorFn>(vtbl[0]);
        dtor(obj, 0);
        if ((slot->vtblTagged & 1u) != 0) {
            sub_14020B190(
                reinterpret_cast<void*>(slot->vtblTagged & ~static_cast<uintptr_t>(1u)),
                nullptr,
                -6,
                0);
        }
    }
}

}  // namespace

uint8_t Unit_FindAuraOrEquipByGuid(
    const UnitSlotOwnerB0* owner,
    void* predContext,
    const UnitGuid128* targetGuid,
    uint32_t requireNonZeroCount,
    uint32_t* outIndex) {
    UnitPredicateSlot pred;
    pred.vtblTagged = reinterpret_cast<uintptr_t>(&g_unitSlotPredicateVtbl);
    pred.context = predContext;

    for (uint32_t i = 0; i < owner->slotCount; ++i) {
        const UnitSlotEntryB0* entry = &owner->entries[i];
        void* obj = ((pred.vtblTagged & 1u) != 0)
            ? reinterpret_cast<void*>(pred.vtblTagged & ~static_cast<uintptr_t>(1u))
            : &pred;
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto testFn = reinterpret_cast<PredicateTestFn>(vtbl[1]);
        if (testFn(obj, &entry) != 0) {
            bool guidValid = (targetGuid->hi >> 58) != 0;
            bool match = !guidValid || (targetGuid->lo == entry->guid.lo && targetGuid->hi == entry->guid.hi);
            if (match && (requireNonZeroCount == 0 || entry->stackCount != 0)) {
                if (outIndex != nullptr) {
                    *outIndex = i;
                }
                DestroyPredicateSlot(&pred);
                return 1;
            }
        }
    }

    DestroyPredicateSlot(&pred);
    return 0;
}
