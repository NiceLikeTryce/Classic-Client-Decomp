#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern uint32_t sub_14060A5A0(void* rec); // 0x14060a5a0
extern void sub_1410E32E0(void* ctx, void* a, const void* b, uint32_t c, uint64_t d, uint32_t e, uint32_t f); // 0x1410e32e0
extern uint8_t g_combatSpellTable_142D16920[]; // 0x142d16920
}

// 0x1410e75f0 (188B) - combat_dispatch_spell_cast_flag
extern "C" void sub_1410E75F0(void* ctx, void* argA, const int32_t* spellIdPtr, uint32_t argC,
                              uint64_t argD, uint32_t argE, uint8_t flag0, uint8_t flag1, uint8_t flag2) {
    uint32_t outHandle = 0u;
    uint8_t* rec = sub_1408638B0(g_combatSpellTable_142D16920, *spellIdPtr, 0u, &outHandle);
    uint8_t combined = flag0;
    if (rec != nullptr) {
        combined |= static_cast<uint8_t>((sub_14060A5A0(rec) >> 12) & 1u);
    }
    if (ctx != nullptr) {
        const uint32_t packedFlags = (static_cast<uint32_t>(combined) << 1) |
                                     (static_cast<uint32_t>(flag1) << 2) |
                                     (static_cast<uint32_t>(flag2) << 3);
        sub_1410E32E0(ctx, argA, spellIdPtr, argC, argD, argE, packedFlags);
    }
}
