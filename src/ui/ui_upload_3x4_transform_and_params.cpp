#include "wow/ui.h"

#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct GpuBufVtbl {
    uint8_t pad00[0x158];
    uint8_t* (*mapConstBuf)(void* self, uint32_t slot, uint32_t count, uint32_t byteSize);
    void (*unmapConstBuf)(void* self, uint32_t slot, uint32_t count);
};

struct GpuBufDevice {
    GpuBufVtbl* vtbl;
};

} // namespace

// 0x141A83980 (511B) - ui_upload_3x4_transform_and_params
extern "C" void ui_upload_3x4_transform_and_params(
    GpuBufDevice* device,
    const uint8_t* extraParams,
    const Mat4f* matA,
    const Mat4f* matB) {
    uint8_t* dst = device->vtbl->mapConstBuf(device, 0u, 3u, 0xB0u);
    auto* out = reinterpret_cast<float*>(dst);

    for (int col = 0; col < 3; ++col) {
        for (int row = 0; row < 4; ++row) {
            out[col * 4 + row] =
                matA->m[row][0] * matB->m[0][col] +
                matA->m[row][1] * matB->m[1][col] +
                matA->m[row][2] * matB->m[2][col] +
                matA->m[row][3] * matB->m[3][col];
        }
    }

    auto* srcBlocks = reinterpret_cast<const uint32_t*>(extraParams + 0x40);
    auto* dstBlocks = reinterpret_cast<uint32_t*>(dst + 0x40);
    for (int i = 0; i < 0x70 / 4; ++i) {
        dstBlocks[i] = srcBlocks[i];
    }

    device->vtbl->unmapConstBuf(device, 0u, 3u);
}
