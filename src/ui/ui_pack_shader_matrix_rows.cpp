#include "wow/ui.h"

#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct ShaderMatSource {
    const Mat4f* matrices;
    uint8_t pad08[0x18];
    int32_t matrixIdxA;
    int32_t matrixIdxB;
    uint8_t pad28[0x10];
    Vec4f paramA;
    Vec4f paramB;
};

struct ShaderMatDest {
    uint8_t pad00[0x90];
    Vec4f matARow0;
    Vec4f matARow1;
    Vec4f matBRow0;
    Vec4f matBRow1;
    Vec4f matCRow0;
    Vec4f matCRow1;
    uint8_t padF0[0x60];
    Vec4f paramA;
    Vec4f paramB;
};

void store_transposed_2rows(const Mat4f& src, Vec4f& outCol0, Vec4f& outCol1) {
    outCol0 = {src.m[0][0], src.m[1][0], src.m[2][0], src.m[3][0]};
    outCol1 = {src.m[0][1], src.m[1][1], src.m[2][1], src.m[3][1]};
}

} // namespace

// 0x141A761F0 (367B) - ui_pack_shader_matrix_rows
extern "C" void ui_pack_shader_matrix_rows(const ShaderMatSource* src, ShaderMatDest* dst) {
    if (src->matrixIdxA != -1) {
        store_transposed_2rows(src->matrices[src->matrixIdxA], dst->matARow0, dst->matARow1);
    } else {
        dst->matARow0 = {1.0f, 0.0f, 0.0f, 0.0f};
        dst->matARow1 = {0.0f, 1.0f, 0.0f, 0.0f};
    }
    if (src->matrixIdxB != -1) {
        store_transposed_2rows(src->matrices[src->matrixIdxB], dst->matBRow0, dst->matBRow1);
    } else {
        dst->matBRow0 = {1.0f, 0.0f, 0.0f, 0.0f};
        dst->matBRow1 = {0.0f, 1.0f, 0.0f, 0.0f};
    }
    dst->matCRow0 = {1.0f, 0.0f, 0.0f, 0.0f};
    dst->matCRow1 = {0.0f, 1.0f, 0.0f, 0.0f};
    dst->paramA = src->paramA;
    dst->paramB = src->paramB;
}
