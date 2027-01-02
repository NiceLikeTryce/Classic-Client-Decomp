#include "wow/ui.h"

extern "C" {
extern float g_uiFogParams_1432485D8[6]; // 0x1432485d8
}

// 0x141ad8da0 (186B) - ui_update_fog_color_state
extern "C" void sub_141AD8DA0(uint8_t* self) {
    using PreFn = void(*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<PreFn>(vtbl[0x38 / 8])(self);
    float v0 = g_uiFogParams_1432485D8[0] > 0.0f ? g_uiFogParams_1432485D8[0] : 0.0f;
    float v1 = g_uiFogParams_1432485D8[1] < 1.0f ? g_uiFogParams_1432485D8[1] : 1.0f;
    float v2 = g_uiFogParams_1432485D8[2] > 0.0f ? g_uiFogParams_1432485D8[2] : 0.0f;
    float v3 = g_uiFogParams_1432485D8[3] < 1.0f ? g_uiFogParams_1432485D8[3] : 1.0f;
    float v4 = g_uiFogParams_1432485D8[4];
    float v5 = g_uiFogParams_1432485D8[5];
    auto* dst = reinterpret_cast<float*>(self + 0x1c);
    if (v0 != dst[0] || v1 != dst[1] || v2 != dst[2] ||
        v3 != dst[3] || v4 != dst[4] || v5 != dst[5]) {
        dst[0] = v0;
        dst[1] = v1;
        dst[2] = v2;
        dst[3] = v3;
        dst[4] = v4;
        dst[5] = v5;
        self[0x18] = 1u;
    }
}
