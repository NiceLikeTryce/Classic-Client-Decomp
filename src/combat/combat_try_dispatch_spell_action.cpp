#include "wow/combat.h"

struct SpellEffectIterator {
    uint8_t storage[0x30];
};

extern uint8_t g_spellDispatcher_142F35380[]; // 0x142F35380

// 0x1409A51D0
extern "C" void sub_1409A51D0(void* iter, uint32_t a, uint32_t b);
// 0x1409AAFB0
extern "C" uint32_t sub_1409AAFB0(void* iter);
// 0x1409AA490
extern "C" int32_t sub_1409AA490(void* iter, uint32_t index);
// 0x1409AA4B0
extern "C" int32_t sub_1409AA4B0(void* iter, uint32_t index);
// 0x1409A5740
extern "C" void sub_1409A5740(void* iter);
// 0x1411085A0
extern "C" bool sub_1411085A0(void* dispatcher, int32_t effectId, uint32_t spellId,
                              void* argA, void* argE, void* argB, void* argC,
                              uint64_t zeroPtr, uint8_t flagA, uint8_t flagB);

// 0x1410cb810 (252B) - combat_try_dispatch_spell_action
extern "C" bool sub_1410CB810(uint32_t spellId, void* argA, void* argB, void* argC, void* argE) {
    SpellEffectIterator iter = {};
    sub_1409A51D0(&iter, spellId, 0);

    bool result = false;
    uint32_t count = sub_1409AAFB0(&iter);
    for (uint32_t i = 0; i < count; ++i) {
        if (sub_1409AA490(&iter, i) > 0 && sub_1409AA4B0(&iter, i) == 0) {
            int32_t effectId = sub_1409AA490(&iter, i);
            result = sub_1411085A0(g_spellDispatcher_142F35380, effectId, spellId,
                                   argA, argE, argB, argC, 0, 0, 0);
            break;
        }
        count = sub_1409AAFB0(&iter);
    }

    sub_1409A5740(&iter);
    return result;
}
