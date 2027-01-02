#include "wow/player.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct LightTransformSource {
    uint8_t pad00[0xD458];
    Vec4f col0;
    Vec4f col1;
    Vec4f col2;
};

struct LightAccumState {
    LightTransformSource* transform;
    uint8_t pad08[0x14];
    Vec3f accumR;
    Vec3f accumG;
    Vec3f accumB;
    Vec3f accumLuma;
    Vec3f accumColor;
    uint8_t pad58[0x24];
    Vec3f lastColor;
    uint8_t pad88[0x0C];
    Vec3f lastDir;
};

}  // namespace

extern "C" {
void sub_14159A530(Vec3f* outNorm, const Vec4f* inVec);
}

// 0x141150330 (508B) - player_accumulate_directional_light
void player_accumulate_directional_light(
    LightAccumState* state,
    const Vec3f* color,
    const Vec3f* dir) {
    Vec3f localDir = *dir;
    if (state->transform != nullptr) {
        Vec4f xformed = {};
        xformed.x = state->transform->col0.x * dir->x +
            state->transform->col1.x * dir->y +
            state->transform->col2.x * dir->z;
        xformed.y = state->transform->col0.y * dir->x +
            state->transform->col1.y * dir->y +
            state->transform->col2.y * dir->z;
        xformed.z = state->transform->col0.z * dir->x +
            state->transform->col1.z * dir->y +
            state->transform->col2.z * dir->z;
        xformed.w = state->transform->col0.w * dir->x +
            state->transform->col1.w * dir->y +
            state->transform->col2.w * dir->z;
        sub_14159A530(&localDir, &xformed);
    }

    state->accumR.x += localDir.x * color->x;
    state->accumR.y += localDir.y * color->x;
    state->accumR.z += localDir.z * color->x;

    state->accumG.x += localDir.x * color->y;
    state->accumG.y += localDir.y * color->y;
    state->accumG.z += localDir.z * color->y;

    state->accumB.x += localDir.x * color->z;
    state->accumB.y += localDir.y * color->z;
    state->accumB.z += localDir.z * color->z;

    const float luma = color->x * 0.212671f + color->y * 0.71516f + color->z * 0.072169f;
    state->accumLuma.x += localDir.x * luma;
    state->accumLuma.y += localDir.y * luma;
    state->accumLuma.z += localDir.z * luma;

    state->accumColor.x += color->x;
    state->accumColor.y += color->y;
    state->accumColor.z += color->z;

    state->lastDir = *dir;
    state->lastColor = *color;
}
