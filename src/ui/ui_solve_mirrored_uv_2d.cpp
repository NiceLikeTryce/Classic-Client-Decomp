#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec2f {
    float x;
    float y;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

} // namespace

// 0x141A72640 (374B) - ui_solve_mirrored_uv_2d
extern "C" void ui_solve_mirrored_uv_2d(
    Vec3f* verts,
    Vec2f axisU,
    Vec2f axisV,
    float targetX,
    float targetY,
    int32_t index) {
    constexpr float kEps = 2.384185791015625e-07f;
    float rhsX = targetX - (verts[index].x * axisU.x + verts[index].y * axisU.y);
    float rhsY = targetY - (verts[index].x * axisV.x + verts[index].y * axisV.y);
    float det = axisU.x * axisV.y - axisV.x * axisU.y;
    bool useV = std::fabs(axisU.x) < kEps;
    float denom = useV ? axisV.x : axisU.x;
    if (std::fabs(det) <= kEps || std::fabs(denom) <= kEps) {
        return;
    }
    float v = (axisV.x * rhsX - axisU.x * rhsY) / det;
    float u = (-(useV ? axisV.y : axisU.y) * v - (useV ? rhsY : rhsX)) / denom;

    verts[index].x = u;
    verts[index].y = v;
    verts[index + 4].x = u;
    verts[index + 4].y = v;
}
