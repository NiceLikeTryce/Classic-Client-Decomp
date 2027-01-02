#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_141377320(void*, void*, int32_t, int32_t); // 0x141377320
extern void sub_141596C50(void*, float); // 0x141596C50
extern void sub_141596CE0(void*, float); // 0x141596CE0
extern void w98b_mat_init_141596170(void* mat); // 0x141596D70
extern void sub_141597510(void*, float); // 0x141597510
extern uint8_t g_data_1425EA1A8[]; // 0x1425EA1A8
extern uint8_t g_data_1425EC4BC[]; // 0x1425EC4BC
}

namespace wow {

struct TransformCfg_w365 {
    uint8_t pad00[0x40];
    double  rotX;
    double  rotY;
    double  rotZ;
    uint8_t pad58[0x20];
    double  scale;
    uint8_t pad80[0x08];
    double  ordX;
    double  ordZ;
    double  ordY;
};
static_assert(offsetof(TransformCfg_w365, rotX) == 0x40, "rotX");
static_assert(offsetof(TransformCfg_w365, scale) == 0x78, "scale");
static_assert(offsetof(TransformCfg_w365, ordX) == 0x88, "ordX");
static_assert(offsetof(TransformCfg_w365, ordY) == 0x98, "ordY");

struct TransformWrap_w365 {
    uint64_t           pad00[2];
    TransformCfg_w365* cfg;
};

struct AxisOrd_w365 {
    int32_t order;
    int32_t axis;
};

// 0x141377FF0 (479B) - Unit_ApplyModelEulerScale
void Unit_ApplyModelEulerScale_w365(void*, const TransformWrap_w365* wrap, void* model) {
    using SortFn  = void(__fastcall*)(AxisOrd_w365*, AxisOrd_w365*, int32_t, int32_t);
    using SetFn   = void(__fastcall*)(void*, float);

    const float deg2rad = *reinterpret_cast<const float*>(g_data_1425EC4BC);
    const TransformCfg_w365* cfg = wrap->cfg;
    float rx = (cfg->rotX != 0.0) ? static_cast<float>(cfg->rotX) * deg2rad : 0.0f;
    float ry = (cfg->rotY != 0.0) ? static_cast<float>(cfg->rotY) * deg2rad : 0.0f;
    float rz = (cfg->rotZ != 0.0) ? static_cast<float>(cfg->rotZ) * deg2rad : 0.0f;

    AxisOrd_w365 axes[3] = {
        { 1, 0 },
        { 2, 1 },
        { 3, 2 },
    };
    if (cfg->ordX != 0.0) { axes[0].order = static_cast<int32_t>(cfg->ordX); }
    if (cfg->ordY != 0.0) { axes[1].order = static_cast<int32_t>(cfg->ordY); }
    if (cfg->ordZ != 0.0) { axes[2].order = static_cast<int32_t>(cfg->ordZ); }

    reinterpret_cast<SortFn>(&sub_141377320)(axes, axes + 3, 3, 0);
    for (int i = 0; i < 3; ++i) {
        if (axes[i].axis == 0) {
            reinterpret_cast<SetFn>(&w98b_mat_init_141596170)(model, rx);
        } else if (axes[i].axis == 1) {
            reinterpret_cast<SetFn>(&sub_141596CE0)(model, ry);
        } else if (axes[i].axis == 2) {
            reinterpret_cast<SetFn>(&sub_141596C50)(model, rz);
        }
    }

    double sc = wrap->cfg->scale;
    if (sc > 0.0) {
        float minSc = *reinterpret_cast<const float*>(g_data_1425EA1A8);
        float fsc = static_cast<float>(sc);
        if (fsc <= minSc) {
            fsc = minSc;
        }
        reinterpret_cast<SetFn>(&sub_141597510)(model, fsc);
    }
}

} // namespace wow
