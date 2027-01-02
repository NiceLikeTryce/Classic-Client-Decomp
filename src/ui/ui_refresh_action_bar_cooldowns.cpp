#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern int32_t sub_141695730(uint32_t macroId); // 0x141695730
extern uint8_t* sub_141695130(uint32_t macroId); // 0x141695130
extern uint32_t sub_141765010(int32_t slot); // 0x141765010
extern int32_t sub_14132F010(int32_t id); // 0x14132f010
extern void* sub_141764C80(int32_t id); // 0x141764c80
extern int32_t sub_14132ECF0(void* obj, uint32_t flag); // 0x14132ecf0
extern bool sub_141655BE0(uint32_t spellId, uint32_t flags); // 0x141655be0
extern uint32_t sub_14164FCD0(uint32_t spellId, uint32_t flags, uint8_t overrideFlag); // 0x14164fcd0
extern void sub_141650130(uint32_t spellId, uint32_t* outSpellId); // 0x141650130
extern bool sub_14110FEE0(uint32_t spellId, uint32_t mask); // 0x14110fee0
extern bool sub_141769F20(int32_t slot, uint8_t* outFlag); // 0x141769f20
extern void sub_141094980(int32_t slotPlusOne); // 0x141094980
extern void sub_1410949A0(int32_t slotPlusOne); // 0x1410949a0

extern uint32_t g_uiActionSlots_1431B4750[180]; // 0x1431b4750
extern uint8_t g_uiActionFlagsA_1431B4CF0[180]; // 0x1431b4cf0
extern uint8_t g_uiActionFlagsB_1431B4DB0[180]; // 0x1431b4db0
}

// 0x141769750 (400B) - ui_refresh_action_bar_slots
extern "C" void sub_141769750(uint32_t spellMask) {
    for (int32_t slot = 0; slot < 180; ++slot) {
        uint32_t resolvedSpellId = 0u;
        const uint32_t rawEntry = g_uiActionSlots_1431B4750[slot];
        const uint32_t entryKind = rawEntry & 0xf0000000u;
        bool useFallback = false;

        if (rawEntry != 0u && entryKind == 0x40000000u &&
            sub_141695730(rawEntry & 0xbfffffffu) != -1) {
            uint8_t* macro = sub_141695130(rawEntry & 0xbfffffffu);
            if (macro != nullptr) {
                if (*reinterpret_cast<const uint32_t*>(macro + 0x588) == 0u) {
                    resolvedSpellId = *reinterpret_cast<const uint32_t*>(macro + 0x580);
                } else {
                    useFallback = true;
                }
            }
        } else if (rawEntry != 0u && entryKind == 0u) {
            resolvedSpellId = rawEntry;
        } else if (rawEntry != 0u && entryKind == 0x80000000u) {
            useFallback = true;
        }

        if (useFallback) {
            const int32_t itemOrPetId = static_cast<int32_t>(sub_141765010(slot));
            resolvedSpellId = static_cast<uint32_t>(sub_14132F010(itemOrPetId));
            if (resolvedSpellId == 0u) {
                void* obj = sub_141764C80(itemOrPetId);
                resolvedSpellId = (obj != nullptr) ? static_cast<uint32_t>(sub_14132ECF0(obj, 0u)) : 0u;
            }
        }

        if (sub_141655BE0(resolvedSpellId, 0u)) {
            uint32_t overrideId = 0u;
            const uint32_t key = sub_14164FCD0(resolvedSpellId, 0u, 1u);
            sub_141650130(key, &overrideId);
            resolvedSpellId = overrideId;
        }

        if (sub_14110FEE0(resolvedSpellId, spellMask)) {
            uint8_t stateFlag = 0u;
            const bool active = sub_141769F20(slot, &stateFlag);
            g_uiActionFlagsA_1431B4CF0[slot] = active ? 1u : 0u;
            g_uiActionFlagsB_1431B4DB0[slot] = stateFlag;
            sub_141094980(slot + 1);
            sub_1410949A0(slot + 1);
        }
    }
}
