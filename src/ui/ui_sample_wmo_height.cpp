#include "wow/ui.h"

#include <cstdint>

// 0x141A90E00 (445B) - ui_sample_wmo_height_141A90E00

extern "C" {
void sub_14159A530(float* outVec, const float* inVec4);
uint8_t sub_141A8C210(void* wmo, uint32_t flags, const float* localPos, uint32_t* outFlags,
                      float* outZ);
uint8_t sub_141A8D430(void* wmo, const float* localPos);
}

namespace {

constexpr float kSentinelZ = -3.402823466e+38f;

struct WmoHeightNode {
    uint8_t pad00[0x58];
    void* wmoData;
    uint8_t pad60[0x5C];
    float bboxMin[3];
    float bboxMax[3];
    uint8_t padD4[0x1C];
    float worldMat[4][4];
    float invMat[4][4];
};

void mul_vec3_mat4(const float mat[4][4], const float v[3], float out[4]) {
    for (int i = 0; i < 4; ++i) {
        out[i] = v[0] * mat[0][i] + v[1] * mat[1][i] + v[2] * mat[2][i] + mat[3][i];
    }
}

}  // namespace

uint8_t ui_sample_wmo_height_141A90E00(const WmoHeightNode* node, const float* pos,
                                       uint32_t mask, uint32_t* outFlags, float* outZ,
                                       uint32_t extraFlags) {
    if (pos[0] < node->bboxMin[0] || pos[1] < node->bboxMin[1] || pos[2] < node->bboxMin[2] ||
        pos[0] > node->bboxMax[0] || pos[1] > node->bboxMax[1] || pos[2] > node->bboxMax[2]) {
        return 0;
    }

    float tmp4[4]{};
    float localPos[4]{};
    mul_vec3_mat4(node->invMat, pos, tmp4);
    sub_14159A530(localPos, tmp4);

    if (!sub_141A8D430(node->wmoData, localPos)) {
        return 0;
    }

    uint32_t hitFlags = 0;
    float localZ = 0.0f;
    if (!sub_141A8C210(node->wmoData, extraFlags, localPos, &hitFlags, &localZ)) {
        return 0;
    }

    if (localZ == kSentinelZ) {
        *outZ = node->bboxMax[2];
    } else {
        float hitLocal[3]{localPos[0], localPos[1], localZ};
        float hitWorld[4]{};
        mul_vec3_mat4(node->worldMat, hitLocal, hitWorld);
        *outZ = hitWorld[2];
    }
    *outFlags = hitFlags;
    (void)mask;
    return 1;
}
