#include "wow/ui.h"

// 0x142BABEA0
extern uint32_t g_spellClutterFlags_142BABEA0;
// 0x142BABE83
extern uint8_t g_spellClutterIntensity_142BABE83;

// 0x140527D28
extern "C" uint32_t sub_140527D28(const char* text, const char* endPtr, uint32_t base);
// 0x1406D2840
extern "C" void sub_1406D2840(const char* message);
// 0x141A4DC50
extern "C" int32_t sub_141A4DC50();

// 0x141a640d0 (208B) - ui_set_spell_clutter_cvar
extern "C" bool sub_141A640D0(void* unusedA, void* unusedB, const char* arg, void* isReadOnly) {
    (void)unusedA;
    (void)unusedB;
    int32_t base = 10;
    if (arg != nullptr && arg[0] == '0' && (arg[1] == 'x' || arg[1] == 'X')) {
        base = 16;
    }
    int32_t value = static_cast<int32_t>(sub_140527D28(arg, nullptr, static_cast<uint32_t>(base)));
    if (static_cast<uint32_t>(value + 1) > 101u) {
        sub_1406D2840("Invalid. -1 is dynamic based on TargetFPS, otherwise [0-100] Intensity");
        return false;
    }

    int32_t expectedMode = (sub_141A4DC50() == 1) ? 1 : 0;
    int32_t hasFlag = (isReadOnly != nullptr) ? 1 : 0;
    if (hasFlag != expectedMode) {
        return false;
    }

    if (value == -1) {
        sub_1406D2840("Spell Clutter set to dynamic");
        g_spellClutterFlags_142BABEA0 |= 0x20u;
        return true;
    }

    sub_1406D2840(value != 0 ? "Spell Clutter intensity value set" : "Spell Clutter disabled");
    g_spellClutterFlags_142BABEA0 &= ~0x20u;
    g_spellClutterIntensity_142BABE83 = static_cast<uint8_t>(value);
    return true;
}
