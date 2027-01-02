// 0x1414fd180 (303B) - unit_upload_identity_shader_constants  [real=0x1414fd180]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace {

struct ShaderDeviceVtbl {
    uint8_t head[0x158];
    uint8_t* (*mapBuffer)(void* device, uint8_t slot, uint32_t zero, uint32_t byteSize);
    void (*unmapBuffer)(void* device, uint8_t slot, uint32_t zero);
};

struct ShaderDevice {
    ShaderDeviceVtbl* vtbl;
};

struct ShaderUploadState {
    uint8_t head[0x7a4];
    union {
        uint8_t constantBlock[0x110];
        struct {
            uint8_t preBasis[0xb0];
            float basisRow0[4];
            float basisRow1[4];
            float basisRow2[4];
            float transposedRow0[4];
            float transposedRow1[4];
            float transposedRow2[4];
        };
    };
    uint8_t mid[0x11];
    uint8_t dirtyFlag;
};

static_assert(offsetof(ShaderUploadState, constantBlock) == 0x7a4, "constantBlock offset");
static_assert(offsetof(ShaderUploadState, basisRow0) == 0x854, "basisRow0 offset");
static_assert(offsetof(ShaderUploadState, transposedRow0) == 0x884, "transposedRow0 offset");
static_assert(offsetof(ShaderUploadState, dirtyFlag) == 0x8c5, "dirtyFlag offset");

} // namespace

void unit_upload_identity_shader_constants(void* statePtr, void* devicePtr) {
    auto* state = static_cast<ShaderUploadState*>(statePtr);
    auto* device = static_cast<ShaderDevice*>(devicePtr);

    const __m128 row0 = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    const __m128 row1 = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    const __m128 row2 = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    const __m128 row3 = _mm_setzero_ps();

    _mm_storeu_ps(state->basisRow0, row0);
    _mm_storeu_ps(state->basisRow1, row1);
    _mm_storeu_ps(state->basisRow2, row2);

    const __m128 t0 = _mm_shuffle_ps(row0, row1, 0x44);
    const __m128 t1 = _mm_shuffle_ps(row0, row1, 0xee);
    const __m128 t2 = _mm_shuffle_ps(row2, row3, 0x44);
    const __m128 t3 = _mm_shuffle_ps(row2, row3, 0xee);

    _mm_storeu_ps(state->transposedRow0, _mm_shuffle_ps(t0, t2, 0x88));
    _mm_storeu_ps(state->transposedRow1, _mm_shuffle_ps(t0, t2, 0xdd));
    _mm_storeu_ps(state->transposedRow2, _mm_shuffle_ps(t1, t3, 0x88));

    auto* dst = reinterpret_cast<__m128*>(device->vtbl->mapBuffer(device, 0u, 0u, 0x110u));
    const auto* src = reinterpret_cast<const __m128*>(state->constantBlock);
    for (uint32_t i = 0; i < 0x11; ++i) {
        _mm_storeu_ps(reinterpret_cast<float*>(&dst[i]),
                      _mm_loadu_ps(reinterpret_cast<const float*>(&src[i])));
    }
    device->vtbl->unmapBuffer(device, 0u, 0u);
    state->dirtyFlag = 0;
}
