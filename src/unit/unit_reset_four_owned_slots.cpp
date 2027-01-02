// 0x14133B180 (300B) - Unit_ResetFourOwnedSlots  [real=0x14133B180]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitOwnedSlot {
    uintptr_t vtblTagged;
    uint8_t pad08[0x20];
};
static_assert(sizeof(UnitOwnedSlot) == 0x28, "UnitOwnedSlot size");

struct UnitFourOwnedSlots {
    uint8_t pad00[0x80];
    UnitOwnedSlot slots[4];
};
static_assert(offsetof(UnitFourOwnedSlots, slots) == 0x80, "slots offset");

using OwnedDtorFn = void (*)(void*, int32_t);

extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

static void DestroyOwnedSlot(UnitOwnedSlot* slot) {
    void* obj = ((slot->vtblTagged & 1u) != 0)
        ? reinterpret_cast<void*>(slot->vtblTagged & ~static_cast<uintptr_t>(1u))
        : slot;
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto dtor = reinterpret_cast<OwnedDtorFn>(vtbl[0]);
        dtor(obj, 0);
        if ((slot->vtblTagged & 1u) != 0) {
            sub_14020B190(
                reinterpret_cast<void*>(slot->vtblTagged & ~static_cast<uintptr_t>(1u)),
                nullptr,
                -6,
                0);
        }
    }
    slot->vtblTagged = 1u;
}

}  // namespace

void Unit_ResetFourOwnedSlots(UnitFourOwnedSlots* host) {
    DestroyOwnedSlot(&host->slots[3]);
    DestroyOwnedSlot(&host->slots[2]);
    DestroyOwnedSlot(&host->slots[1]);
    DestroyOwnedSlot(&host->slots[0]);
}
