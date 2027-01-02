// 0x141503060 (264B) - unit_update_lighting_basis_dir  [real=0x141503060]
// Matches 0x141503060: updates the cached lighting direction, transforms it by a 3x3 basis, calls sub_14159A530, normalizes the result, and stores the output vector.

#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace {

struct UnitVec3 {
    float x;
    float y;
    float z;
};

struct UnitVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct UnitBasis3x4 {
    UnitVec4 row0;
    UnitVec4 row1;
    UnitVec4 row2;
};
static_assert(offsetof(UnitBasis3x4, row1) == 0x10, "row1 offset");
static_assert(offsetof(UnitBasis3x4, row2) == 0x20, "row2 offset");

} // namespace

extern "C" void sub_14159A530(void* outVec, const void* inVec);

extern "C" uint8_t g_unit_light_dir_override;
extern "C" UnitVec3 g_unit_light_dir_default;
extern "C" UnitVec3 g_unit_light_dir_cached;
extern "C" UnitVec4 g_unit_light_basis_out;

extern "C" void unit_update_lighting_basis_dir(
    const UnitVec3* inputDir,
    void* /*unused*/,
    const UnitBasis3x4* basis) {
    if (g_unit_light_dir_override != 0u) {
        g_unit_light_dir_cached.x = g_unit_light_dir_default.x;
        g_unit_light_dir_cached.y = g_unit_light_dir_default.y;
        g_unit_light_dir_cached.z = g_unit_light_dir_default.z;
    } else {
        g_unit_light_dir_cached = *inputDir;
    }

    float cx = g_unit_light_dir_cached.x;
    float cy = g_unit_light_dir_cached.y;
    float cz = g_unit_light_dir_cached.z;

    UnitVec4 transformed{};
    transformed.x = basis->row0.x * cx + basis->row1.x * cy + basis->row2.x * cz;
    transformed.y = basis->row0.y * cx + basis->row1.y * cy + basis->row2.y * cz;
    transformed.z = basis->row0.z * cx + basis->row1.z * cy + basis->row2.z * cz;
    transformed.w = basis->row0.w * cx + basis->row1.w * cy + basis->row2.w * cz;

    UnitVec4 result{};
    sub_14159A530(&result, &transformed);

    float len = std::sqrt(result.x * result.x + result.y * result.y + result.z * result.z);
    float invLen = 1.0f / len;
    g_unit_light_basis_out.x = result.x * invLen;
    g_unit_light_basis_out.y = result.y * invLen;
    g_unit_light_basis_out.z = result.z * invLen;
    g_unit_light_basis_out.w = 0.0f;
}
