// 0x1414eed00 (470B) - unit_draw_primitive_batch_setup  [real=0x1414eed00]
#include "wow/unit.h"
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
extern void* g_renderPassTable[64];
extern float g_renderConstantValue;

void sub_1414EEEE0(void* ctx, const void* prim, uint32_t flagA, uint32_t flagC);
void* sub_1414FB100(void* passObj, uint32_t flagA, uint32_t flagD, const void* desc,
                    uint32_t arg1, uint32_t arg2, uint8_t arg3, uint8_t passIdx,
                    uint32_t arg5, uint64_t arg6);
}

namespace {

struct RenderDeviceVtbl {
    uint8_t head[0x88];
    void (*setPipeline)(void* ctx, void* pipeline);
    uint8_t mid[0xc8];
    __m128* (*mapConstBuffer)(void* ctx, uint8_t slot, uint32_t regCount, uint32_t byteSize);
    void (*unmapConstBuffer)(void* ctx, uint8_t slot, uint32_t regCount);
};

struct RenderDeviceContext {
    RenderDeviceVtbl* vtbl;
};

} // namespace

int32_t unit_draw_primitive_batch_setup(void* ctxPtr, const int32_t* tintPtr,
                                        const void* unusedArg, uint32_t flags,
                                        const void* desc, uint32_t arg1, uint32_t arg2,
                                        uint8_t arg3, uint32_t arg5, uint8_t passIdx,
                                        uint8_t overridePassIdx) {
    (void)unusedArg;
    auto* ctx = static_cast<RenderDeviceContext*>(ctxPtr);
    const uint8_t resolvedPass = (overridePassIdx != 0x29) ? overridePassIdx : passIdx;
    const uint32_t flagA = flags & 1u;
    const uint32_t flagB = (flags >> 1) & 1u;
    const uint32_t flagC = (flags >> 2) & 1u;
    uint32_t flagD = (flags >> 3) & 1u;
    uint32_t resolvedA = flagA;

    if (g_renderPassTable[passIdx] == nullptr) {
        resolvedA = 0xffffffffu;
        flagD = 0xffffffffu;
    } else {
        sub_1414EEEE0(ctx, tintPtr, flagA, flagC);
    }

    __m128 colorVec;
    if (flagB != 0) {
        const float v = static_cast<float>(*tintPtr);
        colorVec = _mm_set_ps(0.0f, v, v, v);
    } else {
        colorVec = _mm_set_ps(0.0f, 5.0f, 5.0f, 5.0f);
    }

    __m128* dst = ctx->vtbl->mapConstBuffer(ctx, 2, 3, 0x30);
    dst[0] = colorVec;
    dst[1] = _mm_set_ps(0.0f, 0.0f, 0.0f, g_renderConstantValue);
    dst[2] = _mm_setzero_ps();
    ctx->vtbl->unmapConstBuffer(ctx, 2, 3);

    void* pipeline = sub_1414FB100(g_renderPassTable[resolvedPass], resolvedA, flagD, desc,
                                   arg1, arg2, arg3, passIdx, arg5, 0);
    ctx->vtbl->setPipeline(ctx, pipeline);
    return 1;
}
