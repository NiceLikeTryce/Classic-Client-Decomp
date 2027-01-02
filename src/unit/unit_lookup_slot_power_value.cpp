#include "wow/unit.h"

struct SlotPowerDescriptor {
    uint8_t pad00[0x10];
    uint32_t keyId;
};

struct UnitSlotOwner {
    uint8_t pad00[0x10];
    SlotPowerDescriptor* descriptor;
    uint8_t pad18[0x928];
    uint8_t secondaryState[0x10];
};

struct SlotPowerRecord {
    uint8_t pad00[0xC0];
    uint32_t powerValue;
};

struct TempGuardObject {
    void (**vtable)();
};

extern uint8_t g_slotPowerDb_142CFC4B0[]; // 0x142CFC4B0

// 0x140884F80
extern "C" void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle);
// 0x1407E4C60
extern "C" void sub_1407E4C60(void* record);
// 0x1407E4E60
extern "C" void sub_1407E4E60(void* record);
// 0x1409AA4E0
extern "C" void* sub_1409AA4E0(void* rec);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

namespace {

static inline void CleanupTemp(uintptr_t* slot) {
    uintptr_t raw = *slot;
    if ((raw & 1) == 0) {
        auto* obj = reinterpret_cast<TempGuardObject*>(slot);
        using DestroyFn = void (*)(void*, uint32_t);
        auto dtor = reinterpret_cast<DestroyFn>(obj->vtable[0]);
        dtor(obj, 0);
        raw = *slot;
    }
    if ((raw & 1) != 0) {
        uintptr_t ptr = raw & ~uintptr_t(1);
        if (ptr != 0) {
            sub_14020B190(reinterpret_cast<void*>(ptr), nullptr, -6, 0);
        }
    }
}

} // namespace

// 0x14132c8c0 (251B) - unit_lookup_slot_power_value
extern "C" uint32_t sub_14132C8C0(UnitSlotOwner* owner) {
    uintptr_t guard = 1;
    void* ctx = nullptr;
    void* record = sub_140884F80(g_slotPowerDb_142CFC4B0, owner->descriptor->keyId, 0, &ctx);
    if (record == nullptr) {
        CleanupTemp(&guard);
        return 1u;
    }

    sub_1407E4C60(record);
    sub_1407E4E60(record);
    auto* result = static_cast<SlotPowerRecord*>(sub_1409AA4E0(owner->secondaryState));
    CleanupTemp(&guard);
    guard = 1;
    return (result != nullptr) ? result->powerValue : 1u;
}
