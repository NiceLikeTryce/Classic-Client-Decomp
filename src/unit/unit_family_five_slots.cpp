#include "wow/unit.h"

static void UnitForwardFiveSlots(const uint64_t* vals, void* target, uint8_t flag, size_t vtblByteIdx) {
    using SlotFn = void (*)(void*, uint32_t, uint32_t, uint64_t);
    auto vtbl = *reinterpret_cast<SlotFn* const*>(target);
    SlotFn fn = vtbl[vtblByteIdx / sizeof(void*)];
    fn(target, flag, 0u, vals[0]);
    fn(target, flag, 1u, vals[1]);
    fn(target, flag, 4u, vals[2]);
    fn(target, flag, 2u, vals[3]);
    fn(target, flag, 3u, vals[4]);
}

// 0x1414fa1a0 (152B) - unit_forward_five_slots_68
extern "C" void sub_1414FA1A0(const uint64_t* vals, void* target, uint8_t flag) {
    UnitForwardFiveSlots(vals, target, flag, 0x68u);
}

// 0x1414fa2c0 (152B) - unit_forward_five_slots_70
extern "C" void sub_1414FA2C0(const uint64_t* vals, void* target, uint8_t flag) {
    UnitForwardFiveSlots(vals, target, flag, 0x70u);
}
