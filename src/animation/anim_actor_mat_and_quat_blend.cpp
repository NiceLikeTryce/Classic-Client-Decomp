#include "wow/animation.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct AnimBoneOut {
    u8 pad00[0x9C];
    float worldMat[16];
};

struct AnimBoneNode {
    u8 pad00[0x70];
    float localMat[12]; // +0x70
    float localPos[3];  // +0xA0
    u8 padAC[0x8C];
    AnimBoneOut* out;   // +0x138
};

extern u8 g_anim_slerp_enabled_142babbf4;
extern u8 g_anim_lerp_pos_enabled_142babbf5;

extern "C" float* WorldCopyMat3x3(float* dst, const void* src); // 0x1415A0260
extern "C" void anim_quat_from_mat_t_1415a3470(float* outQuat, const float* mat3x3); // 0x1415A3470
extern "C" void anim_quat_slerp_1415a3f50(float* outQuat, float t, const float* qA, const float* qB); // 0x1415A3F50
extern "C" void w93d_mat_from_quat_1415a02a0(float* out, const void* q); // 0x1415A02A0
extern "C" const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0

// 0x14141B2C0 (1063B) - AnimBlendBoneTransform
void AnimBlendBoneTransform(AnimBoneNode* bone, float blendT, const float* targetMat3x3, const float* targetPos) {
    float rotMat[12] = {};
    if (g_anim_slerp_enabled_142babbf4) {
        float srcMat[9] = {};
        WorldCopyMat3x3(srcMat, bone->localMat);
        float qSrc[4] = {};
        float qDst[4] = {};
        float qOut[4] = {};
        anim_quat_from_mat_t_1415a3470(qSrc, srcMat);
        anim_quat_from_mat_t_1415a3470(qDst, targetMat3x3);
        anim_quat_slerp_1415a3f50(qOut, blendT, qSrc, qDst);
        w93d_mat_from_quat_1415a02a0(rotMat, qOut);
    } else {
        for (int i = 0; i < 9; ++i) {
            rotMat[i] = targetMat3x3[i];
        }
    }

    float pos[3] = { targetPos[0], targetPos[1], targetPos[2] };
    if (g_anim_lerp_pos_enabled_142babbf5) {
        const float invT = 1.0f - blendT;
        pos[0] = targetPos[0] * blendT + bone->localPos[0] * invT;
        pos[1] = targetPos[1] * blendT + bone->localPos[1] * invT;
        pos[2] = targetPos[2] * blendT + bone->localPos[2] * invT;
    }

    float basis[16] = {
        rotMat[0], rotMat[1], rotMat[2], 0.0f,
        rotMat[3], rotMat[4], rotMat[5], 0.0f,
        rotMat[6], rotMat[7], rotMat[8], 0.0f,
        pos[0],    pos[1],    pos[2],    1.0f
    };

    float invLocal[16] = {};
    const auto* invPtr = static_cast<const float*>(w97l_mat_inv_1415946c0(bone->localMat, invLocal));

    float res[16] = {};
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            res[r * 4 + c] =
                invPtr[r * 4 + 0] * basis[0 * 4 + c] +
                invPtr[r * 4 + 1] * basis[1 * 4 + c] +
                invPtr[r * 4 + 2] * basis[2 * 4 + c] +
                invPtr[r * 4 + 3] * basis[3 * 4 + c];
        }
    }

    for (int i = 0; i < 4; ++i) {
        bone->out->worldMat[i] = res[i];
    }
}

} // namespace wow
