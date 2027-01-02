#include "wow/player.h"

#include <cstdint>

extern "C" {
void sub_141285FB0(void* guid, float* outMat, uint64_t transportPtr, const char* file, uint32_t line); // 0x141285FB0
void sub_14159A530(float* outVec, const float* inVec); // 0x14159A530
extern const float g_moveIdent_1425E76E0[4]; // 0x1425E76E0
extern const float g_moveIdent_1425E76F0[4]; // 0x1425E76F0
extern const float g_moveIdent_1425E7710[4]; // 0x1425E7710
extern const float g_moveIdent_1425E7720[4]; // 0x1425E7720
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct MoveState {
    uint8_t pad00[0x10];
    uint64_t transportLo; // +0x10
    uint64_t transportHi; // +0x18
    uint8_t pad20[0x18];
    uint64_t transportPtr; // +0x38
    uint8_t pad40[0xC0];
    Vec3 dir; // +0x100
};

} // namespace

// 0x14119D7F0 (233B) - player_movement_get_world_dir
Vec3* player_movement_get_world_dir(MoveState* move, Vec3* out) {
    if (((move->transportHi >> 0x3A) & 0xFFu) == 0) {
        *out = move->dir;
        return out;
    }

    float mat[4][4];
    for (int i = 0; i < 4; ++i) {
        mat[0][i] = g_moveIdent_1425E76E0[i];
        mat[1][i] = g_moveIdent_1425E76F0[i];
        mat[2][i] = g_moveIdent_1425E7710[i];
        mat[3][i] = g_moveIdent_1425E7720[i];
    }

    sub_141285FB0(
        &move->transportLo, &mat[0][0], move->transportPtr,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Movement\\Client\\Movement.cpp",
        0x6F5u);

    float world[4];
    for (int i = 0; i < 4; ++i) {
        world[i] = move->dir.x * mat[0][i] + move->dir.y * mat[1][i] + move->dir.z * mat[2][i];
    }
    sub_14159A530(&out->x, world);
    return out;
}
