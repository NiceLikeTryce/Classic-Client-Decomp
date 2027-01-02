#include "wow/unit.h"

namespace {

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

struct UnitTransformTarget {
    uint8_t pad00[0x20];
    void* transformSource; // 0x20
    uint8_t pad28[0x48];
    void* childTarget;     // 0x70
};

} // namespace

extern const float g_identityRow0_1425E76E0[4]; // 0x1425E76E0
extern const float g_identityRow1_1425E76F0[4]; // 0x1425E76F0
extern const float g_identityRow2_1425E7710[4]; // 0x1425E7710
extern const float g_identityRow3_1425E7720[4]; // 0x1425E7720

// 0x1413B48A0
extern "C" bool sub_1413B48A0(void* source, Matrix4x4* outMat);
// 0x14159A530
extern "C" void sub_14159A530(void* dst, const void* src);
// 0x141414450
extern "C" void sub_141414450(void* childTarget, const Vec3* pos, float param);

// 0x141474c50 (229B) - unit_forward_transformed_point
extern "C" void sub_141474C50(UnitTransformTarget* owner, Vec3* point, float param) {
    if (owner->childTarget == nullptr) {
        return;
    }

    Matrix4x4 mat = {};
    for (int i = 0; i < 4; ++i) {
        (&mat.row0.x)[i] = g_identityRow0_1425E76E0[i];
        (&mat.row1.x)[i] = g_identityRow1_1425E76F0[i];
        (&mat.row2.x)[i] = g_identityRow2_1425E7710[i];
        (&mat.row3.x)[i] = g_identityRow3_1425E7720[i];
    }

    if (sub_1413B48A0(owner->transformSource, &mat)) {
        Vec4 transformed = {
            point->x * mat.row0.x + point->y * mat.row1.x + point->z * mat.row2.x + mat.row3.x,
            point->x * mat.row0.y + point->y * mat.row1.y + point->z * mat.row2.y + mat.row3.y,
            point->x * mat.row0.z + point->y * mat.row1.z + point->z * mat.row2.z + mat.row3.z,
            point->x * mat.row0.w + point->y * mat.row1.w + point->z * mat.row2.w + mat.row3.w,
        };
        Vec3 outPos = {};
        sub_14159A530(&outPos, &transformed);
        *point = outPos;
    }
    sub_141414450(owner->childTarget, point, param);
}
