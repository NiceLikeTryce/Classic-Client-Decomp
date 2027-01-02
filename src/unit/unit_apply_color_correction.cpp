// 0x1413773F0 (479B) - Unit_ApplyColorCorrection  [real=0x141377FF0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_141377320(void*, void*, int32_t, int32_t); // 0x141377320
extern void sub_141596C50(void* target, float val); // 0x141596C50
extern void sub_141596CE0(void* target, float val); // 0x141596CE0
extern void w98b_mat_init_141596170(void* mat); // 0x141596D70
extern void sub_141597510(void* target, float val); // 0x141597510

extern float g_unitColorScale_1425EB8A4; // 0x1425EB8A4
extern float g_unitGammaMin_1425E95B8; // 0x1425E95B8
}

namespace {

struct ColorParams {
    uint8_t pad00[0x40];
    double  weightR;
    double  weightG;
    double  weightB;
    uint8_t pad58[0x20];
    double  gamma;
    uint8_t pad80[8];
    double  orderR;
    double  orderB;
    double  orderG;
};

struct ColorHolder {
    uint8_t      pad00[0x10];
    ColorParams* params;
};

struct OrderPair {
    int32_t priority;
    int32_t channel;
};

} // namespace

// 0x1413773F0 (479B) - Unit_ApplyColorCorrection
extern "C" void Unit_ApplyColorCorrection(uint64_t unusedArg, uint8_t* holderPtr, void* target) {
    (void)unusedArg;
    auto* holder = reinterpret_cast<ColorHolder*>(holderPtr);
    ColorParams* p = holder->params;
    float scale = g_unitColorScale_1425EB8A4;

    float r = (p->weightR != 0.0) ? static_cast<float>(p->weightR) * scale : 0.0f;
    float g = (p->weightG != 0.0) ? static_cast<float>(p->weightG) * scale : 0.0f;
    float b = (p->weightB != 0.0) ? static_cast<float>(p->weightB) * scale : 0.0f;

    OrderPair order[3]{
        { 1, 0 },
        { 2, 1 },
        { 3, 2 },
    };

    if (p->orderR != 0.0) {
        order[0].priority = static_cast<int32_t>(p->orderR);
    }
    if (p->orderG != 0.0) {
        order[1].priority = static_cast<int32_t>(p->orderG);
    }
    if (p->orderB != 0.0) {
        order[2].priority = static_cast<int32_t>(p->orderB);
    }

    sub_141377320(&order[0], &order[3], 3u, 0);
    for (int i = 0; i < 3; ++i) {
        if (order[i].channel == 0) {
            reinterpret_cast<void (*)(void*, float)>(&w98b_mat_init_141596170)(target, r);
        } else if (order[i].channel == 1) {
            sub_141596CE0(target, g);
        } else if (order[i].channel == 2) {
            sub_141596C50(target, b);
        }
    }

    double gamma = holder->params->gamma;
    if (gamma > 0.0) {
        float gVal = static_cast<float>(gamma);
        if (gVal < g_unitGammaMin_1425E95B8) {
            gVal = g_unitGammaMin_1425E95B8;
        }
        sub_141597510(target, gVal);
    }
}
