#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using NotifyTimeAFn = void (*)(uint8_t* unit, const uint32_t* val);
using NotifyTimeBFn = void (*)(uint8_t* unit, const uint32_t* val);

const auto fn_notifyTimeA = reinterpret_cast<NotifyTimeAFn>(0x1409D2630ULL);
const auto fn_notifyTimeB = reinterpret_cast<NotifyTimeBFn>(0x1409D0690ULL);

} // namespace

// 0x141383AF0 (155B) - UnitMissile_NotifyOwnerTiming
void UnitMissile_NotifyOwnerTiming(uint8_t* missile) {
    uint8_t* owner = *reinterpret_cast<uint8_t**>(missile + 0x40);
    if (!owner) {
        return;
    }
    uint8_t* node = *reinterpret_cast<uint8_t**>(owner + 0x30);
    while (node) {
        uint32_t t = *reinterpret_cast<const uint32_t*>(missile + 0x190);
        if (t != 0) {
            fn_notifyTimeA(node, &t);
        } else {
            t = *reinterpret_cast<const uint32_t*>(missile + 0x188);
            fn_notifyTimeA(node, &t);
            if (t == 0) {
                return;
            }
        }
        if (*reinterpret_cast<const uint32_t*>(missile + 0x1FC) == 0) {
            uint32_t endT = *reinterpret_cast<const uint32_t*>(missile + 0x18C) + t;
            fn_notifyTimeB(node, &endT);
        }
        node = *reinterpret_cast<uint8_t**>(node + 0x258);
    }
}

} // namespace wow
