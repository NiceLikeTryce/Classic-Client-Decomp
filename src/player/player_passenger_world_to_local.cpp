#include "wow/player.h"

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct Matrix4x4 {
    Vec4 row0;
    Vec4 row1;
    Vec4 row2;
    Vec4 row3;
};

struct PassengerOwner {
    uint8_t pad00[0x10];
    uint8_t transportRef[8]; // 0x10
    uint64_t guidHigh;       // 0x18
    uint8_t pad20[0x18];
    void* transportObj;      // 0x38
};

extern const float g_identityRow0_1425E76E0[4]; // 0x1425E76E0
extern const float g_identityRow1_1425E76F0[4]; // 0x1425E76F0
extern const float g_identityRow2_1425E7710[4]; // 0x1425E7710
extern const float g_identityRow3_1425E7720[4]; // 0x1425E7720

// 0x141285FB0
extern "C" void sub_141285FB0(const void* transportRef, void* mat, uint64_t transportObj,
                              const char* file, uint32_t line);
// 0x1415946C0
extern "C" const Matrix4x4* sub_1415946C0(const Matrix4x4* inMat, Matrix4x4* outInv);
// 0x14159A530
extern "C" void sub_14159A530(void* dst, const void* src);

// 0x14118e550 (249B) - player_passenger_world_to_local
extern "C" Vec3* sub_14118E550(PassengerOwner* passenger, Vec3* outLocal, const Vec3* worldPos) {
    if (((passenger->guidHigh >> 58) & 0xFFu) == 0) {
        *outLocal = *worldPos;
        return outLocal;
    }

    Matrix4x4 worldMat = {};
    for (int i = 0; i < 4; ++i) {
        (&worldMat.row0.x)[i] = g_identityRow0_1425E76E0[i];
        (&worldMat.row1.x)[i] = g_identityRow1_1425E76F0[i];
        (&worldMat.row2.x)[i] = g_identityRow2_1425E7710[i];
        (&worldMat.row3.x)[i] = g_identityRow3_1425E7720[i];
    }

    sub_141285FB0(
        passenger->transportRef,
        &worldMat,
        reinterpret_cast<uint64_t>(passenger->transportObj),
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Movement\\Passenger.cpp",
        0x89u);

    Matrix4x4 invStorage = {};
    const Matrix4x4* inv = sub_1415946C0(&worldMat, &invStorage);

    Vec4 transformed = {
        worldPos->x * inv->row0.x + worldPos->y * inv->row1.x + worldPos->z * inv->row2.x + inv->row3.x,
        worldPos->x * inv->row0.y + worldPos->y * inv->row1.y + worldPos->z * inv->row2.y + inv->row3.y,
        worldPos->x * inv->row0.z + worldPos->y * inv->row1.z + worldPos->z * inv->row2.z + inv->row3.z,
        worldPos->x * inv->row0.w + worldPos->y * inv->row1.w + worldPos->z * inv->row2.w + inv->row3.w,
    };

    sub_14159A530(outLocal, &transformed);
    return outLocal;
}
