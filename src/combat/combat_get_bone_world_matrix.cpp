#include "wow/combat.h"

#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct BonePaletteOwner {
    uint8_t pad00[0x50];
    const Mat4f* matrices;
};

struct CombatRenderTransform {
    uint8_t pad00[0x08];
    uint32_t flags;
    uint8_t pad0C[0x74];
    Mat4f worldMatrix;
    uint8_t padC0[0x540];
    const BonePaletteOwner* bonePalette;
};

} // namespace

// 0x141138EA0 (383B) - combat_get_bone_world_matrix
extern "C" void combat_get_bone_world_matrix(
    const CombatRenderTransform* obj,
    uint32_t boneIndex,
    Mat4f* outMat) {
    if ((obj->flags & 1u) == 0u) {
        *outMat = obj->worldMatrix;
        return;
    }
    const Mat4f& bone = obj->bonePalette->matrices[boneIndex];
    const Mat4f& world = obj->worldMatrix;
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            outMat->m[r][c] = bone.m[r][0] * world.m[0][c] +
                              bone.m[r][1] * world.m[1][c] +
                              bone.m[r][2] * world.m[2][c] +
                              bone.m[r][3] * world.m[3][c];
        }
    }
}
