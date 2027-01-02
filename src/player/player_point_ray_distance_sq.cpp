#include "wow/player.h"

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

} // namespace

// 0x1411b12b0 (203B) - player_point_ray_distance_sq
extern "C" float sub_1411B12B0(const Vec3f* point, const Vec3f* rayOrigin, const Vec3f* rayDir) {
    float proj = (point->x - rayOrigin->x) * rayDir->x +
                 (point->y - rayOrigin->y) * rayDir->y +
                 (point->z - rayOrigin->z) * rayDir->z;
    float dx = point->x - (rayOrigin->x + rayDir->x * proj);
    float dy = point->y - (rayOrigin->y + rayDir->y * proj);
    float dz = point->z - (rayOrigin->z + rayDir->z * proj);
    return dx * dx + dy * dy + dz * dz;
}
