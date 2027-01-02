// 0x141804A90 (112B) - UiResolveBagSlotFromLua
// 0x141804B00 (293B) - UiBitmaskTableLookup
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_1404E35E0(); // 0x1404E35E0
extern int32_t sub_1405914A0(void* L, int32_t idx); // 0x1405914A0
extern uint8_t sub_141804840(int32_t bag, int32_t slot, void* outInv, void* outSlot, void* outKind); // 0x141804840
extern uint32_t g_defaultBitLookupVal_1427C63D0; // 0x1427C63D0
}

namespace {

struct BitTableVtbl {
    uint8_t pad00[0x10];
    uint32_t (*GetCount)(void* self);
};

struct BitTableInner {
    BitTableVtbl* vtbl;
    uint8_t pad08[0x10];
    uint32_t* values;
};
static_assert(offsetof(BitTableInner, values) == 0x18, "BitTableInner::values");

struct BitTableOwner {
    uint8_t pad00[0x928];
    uint32_t* maskPtr;
    BitTableInner* inner;
};
static_assert(offsetof(BitTableOwner, maskPtr) == 0x928, "BitTableOwner::maskPtr");
static_assert(offsetof(BitTableOwner, inner) == 0x930, "BitTableOwner::inner");

static uint32_t popcount32(uint32_t v) {
    v -= (v >> 1) & 0x55555555u;
    v = (v & 0x33333333u) + ((v >> 2) & 0x33333333u);
    v = (v + (v >> 4)) & 0x0F0F0F0Fu;
    return (v * 0x01010101u) >> 24;
}

} // namespace

// 0x141804A90 (112B) - UiResolveBagSlotFromLua
extern "C" uint8_t UiResolveBagSlotFromLua(void* L, void* outInv, void* outSlot, void* outKind) {
    int32_t slot = sub_1405914A0(L, 2) - 1;
    int32_t bag = sub_1405914A0(L, 1) - 1;
    return sub_141804840(bag, slot, outInv, outSlot, outKind);
}

// 0x141804B00 (293B) - UiBitmaskTableLookup
extern "C" uint32_t UiBitmaskTableLookup(const BitTableOwner* owner, uint32_t bitIndex) {
    if (bitIndex >= 32u) {
        return g_defaultBitLookupVal_1427C63D0;
    }
    uint32_t mask = *owner->maskPtr;
    if (((mask >> bitIndex) & 1u) == 0) {
        return g_defaultBitLookupVal_1427C63D0;
    }
    uint32_t rank = 0;
    if (bitIndex != 0) {
        uint32_t below = mask & (0xFFFFFFFFu >> (32u - bitIndex));
        static bool s_hasPopcnt = ((sub_1404E35E0()[0x23] >> 1) & 1) != 0;
        rank = s_hasPopcnt ? popcount32(below) : popcount32(below);
    }
    if (rank >= owner->inner->vtbl->GetCount(owner->inner)) {
        return g_defaultBitLookupVal_1427C63D0;
    }
    return owner->inner->values[rank];
}
