// 0x141816F00 (75B) - UiCountActiveRunes
// 0x141816F50 (286B) - UiRegisterRuneCvars
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* sub_1406CDE40(const char* name, const char* desc, uint32_t flags, const char* defVal, void* cb, uint32_t cat, uint8_t b0, void* p0, uint8_t b1); // 0x1406CDE40
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_1412CC110(void* player, uint8_t powerType); // 0x1412CC110
extern uint8_t g_runeMask_1431C218C; // 0x1431C218C
extern uint8_t g_runeStateA_1431C2190[]; // 0x1431C2190
extern uint8_t g_runeStateB_1431C21B0[]; // 0x1431C21B0
extern char g_runeFadeName_14280C210[]; // 0x14280C210
extern char g_runeFadeDesc_14280C1D8[]; // 0x14280C1D8
extern char g_runeFadeDef_14277CEBC[]; // 0x14277CEBC
extern char g_runeSpentAnimName_14280C268[]; // 0x14280C268
extern char g_runeSpentAnimDesc_14280C220[]; // 0x14280C220
extern char g_runeSpentAnimDef_1425E6240[]; // 0x1425E6240
extern char g_runeFlashName_14280C2C0[]; // 0x14280C2C0
extern char g_runeFlashDesc_14280C288[]; // 0x14280C288
extern char g_runeFlashDef_14280C27C[]; // 0x14280C27C
extern char g_runeSpentFadeName_14280C330[]; // 0x14280C330
extern char g_runeSpentFadeDesc_14280C2E0[]; // 0x14280C2E0
extern char g_runeSpentFadeDef_1425EBB08[]; // 0x1425EBB08
}

// 0x141816F00 (75B) - UiCountActiveRunes
extern "C" int32_t UiCountActiveRunes() {
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }
    int32_t n = sub_1412CC110(player, 5);
    if (n <= 0) {
        return 0;
    }
    uint32_t mask = g_runeMask_1431C218C;
    int32_t count = 0;
    uint32_t bit = 1;
    for (int32_t i = 0; i < n; ++i) {
        if (bit & mask) {
            ++count;
        }
        bit = (bit << 1) | (bit >> 31);
    }
    return count;
}

// 0x141816F50 (286B) - UiRegisterRuneCvars
extern "C" void UiRegisterRuneCvars() {
    g_runeMask_1431C218C = 0xFF;
    for (int i = 0; i < 0x1C; ++i) {
        g_runeStateA_1431C2190[i] = 0;
        g_runeStateB_1431C21B0[i] = 0;
    }
    sub_1406CDE40(g_runeFadeName_14280C210, g_runeFadeDesc_14280C1D8, 0, g_runeFadeDef_14277CEBC, nullptr, 5, 0, nullptr, 0);
    sub_1406CDE40(g_runeSpentAnimName_14280C268, g_runeSpentAnimDesc_14280C220, 0, g_runeSpentAnimDef_1425E6240, nullptr, 5, 0, nullptr, 0);
    sub_1406CDE40(g_runeFlashName_14280C2C0, g_runeFlashDesc_14280C288, 0, g_runeFlashDef_14280C27C, nullptr, 5, 0, nullptr, 0);
    sub_1406CDE40(g_runeSpentFadeName_14280C330, g_runeSpentFadeDesc_14280C2E0, 0, g_runeSpentFadeDef_1425EBB08, nullptr, 5, 0, nullptr, 0);
}
