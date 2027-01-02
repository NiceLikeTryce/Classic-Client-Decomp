#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141504250(void* fn); // 0x141504250
void sub_141504240(void* fn); // 0x141504240
void sub_141504280(void* fn); // 0x141504280
void sub_141504290(void* fn); // 0x141504290
void sub_1415042A0(void* fnA, void* fnB); // 0x1415042A0
void* sub_1406CD240(const char* name, const char* help, uint32_t a, const char* defVal,
                    void* b, uint32_t flags, uint8_t c, void* d, uint8_t e); // 0x1406CD240
void sub_141502810(); // 0x141502810

void ui_shadowCb_141AD6560(); // 0x141AD6560
void ui_shadowCb_141AD4EB0(); // 0x141AD4EB0
void ui_shadowCb_141AD6800(); // 0x141AD6800
void ui_shadowCb_141AD7250(); // 0x141AD7250
void ui_shadowCb_141AD72D0(); // 0x141AD72D0
void ui_shadowCb_141AD7450(); // 0x141AD7450

extern const char g_uiShadowDef_1425E5640[]; // 0x1425E5640
void* g_uiCvarShadowCull_143247EC8; // 0x143247EC8
void* g_uiCvarShadowScissor_143247ED0; // 0x143247ED0
void* g_uiCvarShadowInstancing_143247ED8; // 0x143247ED8
}

// 0x141AD6450 (272B) - ui_register_shadow_cvars
void ui_register_shadow_cvars() {
    sub_141504250(reinterpret_cast<void*>(&ui_shadowCb_141AD6560));
    sub_141504240(reinterpret_cast<void*>(&ui_shadowCb_141AD4EB0));
    sub_141504280(reinterpret_cast<void*>(&ui_shadowCb_141AD6800));
    sub_141504290(reinterpret_cast<void*>(&ui_shadowCb_141AD7250));
    sub_1415042A0(reinterpret_cast<void*>(&ui_shadowCb_141AD72D0),
                  reinterpret_cast<void*>(&ui_shadowCb_141AD7450));

    g_uiCvarShadowCull_143247EC8 = sub_1406CD240(
        "shadowCull", "enable shadow frustum culling", 0u, g_uiShadowDef_1425E5640,
        nullptr, 5u, 0u, nullptr, 0u);
    g_uiCvarShadowScissor_143247ED0 = sub_1406CD240(
        "shadowScissor", "enable scissoring when rendering shadowmaps", 0u, g_uiShadowDef_1425E5640,
        nullptr, 5u, 0u, nullptr, 0u);
    g_uiCvarShadowInstancing_143247ED8 = sub_1406CD240(
        "shadowInstancing", "enable instancing when rendering shadowmaps", 0u, g_uiShadowDef_1425E5640,
        nullptr, 5u, 0u, nullptr, 0u);
    sub_141502810();
}
