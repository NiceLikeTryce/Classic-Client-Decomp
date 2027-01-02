#include "wow/unit.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void sub_1404FE03C(int32_t* guard); // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard); // 0x1404FDFDC
const uint8_t* sub_1404E29E0(); // 0x1404E29E0

uint32_t g_unitDefaultSlot_1427C57D0; // 0x1427C57D0
uint8_t g_unitHasPopcnt_142F91468; // 0x142F91468
int32_t g_unitPopcntGuard_142F9146C; // 0x142F9146C
}

namespace {

struct SlotContainer {
    using CountFn = uint32_t (*)(const SlotContainer*);
    const CountFn* vtbl; // +0x00
    uint8_t pad08[0x10];
    uint32_t* values; // +0x18
};

struct MaskHolder {
    const uint32_t* maskPtr;  // +0x00
    SlotContainer* container; // +0x08
};

static uint32_t popcnt_sw(uint32_t x) {
    x -= (x >> 1) & 0x55555555u;
    x = (x & 0x33333333u) + ((x >> 2) & 0x33333333u);
    x = (x + (x >> 4)) & 0x0F0F0F0Fu;
    return (x * 0x01010101u) >> 24;
}

} // namespace

// 0x141327650 (281B) - unit_bitmask_slot_lookup
const uint32_t* unit_bitmask_slot_lookup(const MaskHolder* holder, uint32_t bitIndex) {
    if (bitIndex >= 32u) {
        return &g_unitDefaultSlot_1427C57D0;
    }

    uint32_t mask = *holder->maskPtr;
    if (((mask >> bitIndex) & 1u) == 0) {
        return &g_unitDefaultSlot_1427C57D0;
    }

    uint32_t denseIndex = 0;
    if (bitIndex != 0) {
        uint32_t below = mask & (0xFFFFFFFFu >> (32u - bitIndex));
        if (g_unitPopcntGuard_142F9146C == 0) {
            sub_1404FE03C(&g_unitPopcntGuard_142F9146C);
            if (g_unitPopcntGuard_142F9146C == -1) {
                const uint8_t* caps = sub_1404E29E0();
                g_unitHasPopcnt_142F91468 = (caps[0x23] >> 1) & 1u;
                sub_1404FDFDC(&g_unitPopcntGuard_142F9146C);
            }
        }
        if (g_unitHasPopcnt_142F91468 != 0) {
            denseIndex = static_cast<uint32_t>(__popcnt(below));
        } else {
            denseIndex = popcnt_sw(below);
        }
    }

    SlotContainer* container = holder->container;
    uint32_t count = container->vtbl[2](container);
    if (denseIndex >= count) {
        return &g_unitDefaultSlot_1427C57D0;
    }
    return &container->values[denseIndex];
}
