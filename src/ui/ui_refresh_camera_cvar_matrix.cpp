// 0x14195ecb0 (266B) - ui_refresh_camera_cvar_matrix  [real=0x14195ecb0]
// Matches 0x14195ecb0: copies 9x3 camera preset CVars into the target object's float array, scaling non-zero columns to radians and clamping column 0 to [0, 50].

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiCameraCvar {
    uint8_t pad00[0x58];
    float value;
};
static_assert(offsetof(UiCameraCvar, value) == 0x58, "value offset");

struct UiCameraPresetObj {
    uint8_t pad00[0xD0];
    float values[27];
};
static_assert(offsetof(UiCameraPresetObj, values) == 0xD0, "values offset");

} // namespace

extern "C" UiCameraCvar* g_ui_camera_cvars[27];

extern "C" void ui_refresh_camera_cvar_matrix(UiCameraPresetObj* obj) {
    constexpr float kDegToRad = 0.01745329238474369f;
    constexpr float kMaxDist = 50.0f;

    for (uint32_t row = 0u; row < 9u; ++row) {
        uint32_t base = row * 3u;
        for (uint32_t col = 0u; col < 3u; ++col) {
            float v = g_ui_camera_cvars[base + col]->value;
            if (col != 0u) {
                v *= kDegToRad;
            } else {
                if (v < 0.0f) {
                    v = 0.0f;
                }
                if (v > kMaxDist) {
                    v = kMaxDist;
                }
            }
            obj->values[base + col] = v;
        }
    }
}
