// 0x141197CC0 (488B) - Player_EvalCameraFacing  [real=0x1411988C0]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void sub_141590A20(void* spline, float t, float* outMat, uint32_t flag); // 0x141590A20
extern float sub_140542A74(float y, float x); // 0x140542A74
extern float sub_141599750(float yaw); // 0x141599750
extern float sub_140538EB4(float z); // 0x140538EB4
extern float* sub_141197B90(void* self, float* tmp, uint32_t idx, void* ctx, float* outDir, float* outMat); // 0x141197B90

extern float g_playerUnitMax_1425E5430; // 0x1425E5430
extern float g_playerDirEps_1427BB068; // 0x1427BB068
extern float g_playerPi_1425EC3F8; // 0x1425EC3F8
extern float g_playerNegOne_1425E8490; // 0x1425E8490
extern float g_playerLenSqEps_1425E8250; // 0x1425E8250
extern float g_playerMatId_1425E8280[16]; // 0x1425E8280
}

namespace {

struct CameraMoveState {
    uint8_t  pad00[0x18];
    uint32_t moveFlags;
    uint8_t  pad1C[0x14];
    uint8_t  spline[0x40];
};

} // namespace

// 0x141197CC0 (488B) - Player_EvalCameraFacing
extern "C" void Player_EvalCameraFacing(
    uint8_t* selfPtr, float t, uint32_t idx, void* ctx,
    float* outPos, float* outYaw, float* outDir, float* outPitch, float* outExtra) {
    auto* self = reinterpret_cast<CameraMoveState*>(selfPtr);
    float clampedT = (t < 0.0f) ? 0.0f : ((t > g_playerUnitMax_1425E5430) ? g_playerUnitMax_1425E5430 : t);
    float mat[16];
    for (int i = 0; i < 16; ++i) {
        mat[i] = g_playerMatId_1425E8280[i];
    }
    sub_141590A20(self->spline, clampedT, mat, 1u);

    if ((self->moveFlags & 0x448u) == 0) {
        float dx = mat[0];
        float dy = mat[1];
        if (dx * dx + dy * dy > g_playerDirEps_1427BB068) {
            float yaw = sub_140542A74(dy, dx);
            *outYaw = yaw;
            if ((self->moveFlags & 0x80000u) != 0) {
                *outYaw = yaw - g_playerPi_1425EC3F8;
            }
            *outYaw = sub_141599750(*outYaw);
        }
    }

    outDir[0] = mat[0];
    outDir[1] = mat[1];
    outDir[2] = mat[2];
    float lenSq = outDir[0] * outDir[0] + outDir[1] * outDir[1] + outDir[2] * outDir[2];
    if (lenSq < g_playerLenSqEps_1425E8250) {
        outDir[0] = 1.0f;
    }

    if (outPitch) {
        float z = mat[2];
        float cz = (z < g_playerNegOne_1425E8490) ? g_playerNegOne_1425E8490
                   : ((z > g_playerUnitMax_1425E5430) ? g_playerUnitMax_1425E5430 : z);
        *outPitch = sub_140538EB4(cz);
    } else if ((self->moveFlags & 0xA00u) == 0xA00u && outExtra) {
        float tmp[3]{};
        float* res = sub_141197B90(self, tmp, idx, ctx, outDir, mat);
        outExtra[0] = res[0];
        outExtra[1] = res[1];
        outExtra[2] = res[2];
    }

    outPos[0] = mat[12];
    outPos[1] = mat[13];
    outPos[2] = mat[14];
}
