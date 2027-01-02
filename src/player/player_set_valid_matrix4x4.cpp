#include "wow/player.h"

namespace {

struct Matrix4x4Target {
    uint8_t pad00[0x100];
    float m[16];
};

} // namespace

// 0x1405265E0
extern "C" int16_t sub_1405265E0(double value);
// 0x14116AD30
extern "C" void sub_14116AD30(void* target);

// 0x14116c280 (202B) - player_set_valid_matrix4x4
extern "C" void sub_14116C280(void* rawTarget, void* rawMat) {
    const auto* mat = static_cast<const float*>(rawMat);
    if (sub_1405265E0(static_cast<double>(mat[0])) > 0 ||
        sub_1405265E0(static_cast<double>(mat[4])) > 0 ||
        sub_1405265E0(static_cast<double>(mat[8])) > 0 ||
        sub_1405265E0(static_cast<double>(mat[12])) > 0) {
        return;
    }
    float normSq = mat[1] * mat[1] + mat[0] * mat[0] + mat[2] * mat[2];
    if (normSq <= 1.1920929e-7f) {
        return;
    }
    auto* target = static_cast<Matrix4x4Target*>(rawTarget);
    for (int i = 0; i < 16; ++i) {
        target->m[i] = mat[i];
    }
    sub_14116AD30(target);
}
