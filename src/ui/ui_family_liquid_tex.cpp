#include "wow/ui.h"

extern "C" {
extern uint8_t g_liquidAlphaVtbl_142832928[]; // 0x142832928
extern uint8_t g_liquidDepthVtbl_1428328f8[]; // 0x1428328f8
extern const char g_emptyStr_1425e1a15[]; // 0x1425e1a15
extern void sub_1414C2290(void* a, const char* b, uint32_t c, uint32_t d, uint8_t e, uint8_t f,
                          uint64_t g, const void* h, const char* i); // 0x1414c2290
extern void* sub_1414C2E90(void* mgr, const char* fallback); // 0x1414c2e90
}

static void UiRegisterLiquidTexture(const uint8_t* self, const char* name, const void* vtbl, uint64_t flags) {
    const uint8_t* state = *reinterpret_cast<const uint8_t* const*>(self + 0x180);
    if (state != nullptr && (state[0] & 1u) != 0u) {
        struct Ctx {
            const void* vtbl;
            const void* self;
        } ctx{vtbl, self};
        sub_1414C2290(nullptr, name, 0x80u, 1u, 0x0cu, 0x0cu, flags, &ctx, name);
    } else {
        int32_t err = -1;
        sub_1414C2E90(&err, g_emptyStr_1425e1a15);
    }
}

// 0x141b3e090 (169B) - ui_register_liquid_alpha_tex
extern "C" void sub_141B3E090(const uint8_t* self) {
    UiRegisterLiquidTexture(self, "AreaLiquidAlphaTexture", g_liquidAlphaVtbl_142832928, 0x10082000ULL);
}

// 0x141b3e140 (169B) - ui_register_liquid_depth_tex
extern "C" void sub_141B3E140(const uint8_t* self) {
    UiRegisterLiquidTexture(self, "AreaLiquidDepthTexture", g_liquidDepthVtbl_1428328f8, 0x10082001ULL);
}
