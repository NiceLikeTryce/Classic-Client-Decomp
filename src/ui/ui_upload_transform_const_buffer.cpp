#include "wow/ui.h"

#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct GpuConstBufVtbl {
    uint8_t pad00[0x158];
    uint8_t* (*mapConstBuf)(void* self, uint32_t slot, uint32_t count, uint32_t byteSize);
    void (*unmapConstBuf)(void* self, uint32_t slot, uint32_t count);
};

struct GpuDevice {
    GpuConstBufVtbl* vtbl;
};

Mat4f mul_mat4(const Mat4f& a, const Mat4f& b) {
    Mat4f r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i][j] = a.m[i][0] * b.m[0][j] + a.m[i][1] * b.m[1][j] +
                        a.m[i][2] * b.m[2][j] + a.m[i][3] * b.m[3][j];
        }
    }
    return r;
}

} // namespace

extern "C" {
extern GpuDevice* g_gpu_device_142CB24C0;
}

// 0x14185C2F0 (1026B) - ui_upload_transform_const_buffer
extern "C" void ui_upload_transform_const_buffer(
    const Mat4f* extraA,
    const Mat4f* extraB,
    const Mat4f* mat0,
    const Mat4f* mat1,
    const Mat4f* mat2) {
    Mat4f combined = mul_mat4(mul_mat4(*mat0, *mat1), *mat2);
    GpuDevice* dev = g_gpu_device_142CB24C0;
    float* dst = reinterpret_cast<float*>(dev->vtbl->mapConstBuf(dev, 0u, 1u, 0x80u));

    // Store transposed 4x4 matrix (columns 0..3 as rows 0..3)
    for (int col = 0; col < 4; ++col) {
        for (int row = 0; row < 4; ++row) {
            dst[col * 4 + row] = combined.m[row][col];
        }
    }
    // Store first two columns of extraA and extraB transposed as vec4 rows
    for (int row = 0; row < 4; ++row) {
        dst[16 + row] = extraA->m[row][0];
        dst[20 + row] = extraA->m[row][1];
        dst[24 + row] = extraB->m[row][0];
        dst[28 + row] = extraB->m[row][1];
    }
    g_gpu_device_142CB24C0->vtbl->unmapConstBuf(g_gpu_device_142CB24C0, 0u, 1u);
}
