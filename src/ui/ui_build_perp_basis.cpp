#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec3Basis {
    float x;
    float y;
    float z;
};

struct PerpBasisFrame {
    uint8_t pad00[0x1C];
    Vec3Basis forward;
    Vec3Basis right;
    Vec3Basis up;
};

} // namespace

// 0x141955940 (242B) - ui_build_perp_basis
extern "C" void ui_build_perp_basis(PerpBasisFrame* frame, const Vec3Basis* dir) {
    float x = dir->x;
    float y = dir->y;
    float z = dir->z;
    float lenSq2d = y * y + x * x;

    float rx;
    float ry;
    if (std::fabs(lenSq2d) < 2.384185791015625e-07f) {
        rx = 1.0f;
        ry = 0.0f;
    } else {
        float negY = -y;
        float invLen = 1.0f / std::sqrt(negY * negY + x * x);
        rx = negY * invLen;
        ry = x * invLen;
    }

    frame->forward.x = x;
    frame->forward.y = y;
    frame->forward.z = z;

    frame->right.x = rx;
    frame->right.y = ry;
    frame->right.z = 0.0f;

    frame->up.x = -(ry * z);
    frame->up.y = rx * z;
    frame->up.z = ry * x - rx * y;
}
