#include "wow/ui.h"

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

struct Basis3x3 {
    float row0[4];
    float row1[4];
    float row2[4];
};

} // namespace

// 0x14159A530
extern "C" void sub_14159A530(void* dst, const void* src);

// 0x141b2ec00 (224B) - ui_transform_dir_by_mode
extern "C" Vec3* sub_141B2EC00(Vec3* outDir, const Vec3* dir, const Basis3x3* basisA,
                               const Basis3x3* basisB, int32_t mode) {
    if (mode == 0) {
        Vec4 t = {
            dir->x * basisB->row0[0] + dir->y * basisB->row1[0] + dir->z * basisB->row2[0],
            dir->x * basisB->row0[1] + dir->y * basisB->row1[1] + dir->z * basisB->row2[1],
            dir->x * basisB->row0[2] + dir->y * basisB->row1[2] + dir->z * basisB->row2[2],
            dir->x * basisB->row0[3] + dir->y * basisB->row1[3] + dir->z * basisB->row2[3],
        };
        sub_14159A530(outDir, &t);
        return outDir;
    }
    if (mode == 1) {
        *outDir = *dir;
        return outDir;
    }
    if (mode == 2) {
        Vec4 t = {
            dir->x * basisA->row0[0] + dir->y * basisA->row1[0] + dir->z * basisA->row2[0],
            dir->x * basisA->row0[1] + dir->y * basisA->row1[1] + dir->z * basisA->row2[1],
            dir->x * basisA->row0[2] + dir->y * basisA->row1[2] + dir->z * basisA->row2[2],
            dir->x * basisA->row0[3] + dir->y * basisA->row1[3] + dir->z * basisA->row2[3],
        };
        Vec3 unused = {};
        sub_14159A530(&unused, &t);
    }
    *outDir = {0.0f, 0.0f, 0.0f};
    return outDir;
}
