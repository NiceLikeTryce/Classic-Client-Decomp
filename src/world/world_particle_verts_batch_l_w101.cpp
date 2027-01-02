#include "wow/world.h"

#include <cstdint>

namespace wow {

namespace {

template <typename T>
inline T& w101wl_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct Matrix4x4 {
    float m[4][4];
};

using PrepareParticleFn = uint8_t (__fastcall*)(uintptr_t emitter, uintptr_t outVerts, uintptr_t particle, void* scratch, void* camAxes);
using EmitQuadFn = void (__fastcall*)(uintptr_t emitter, uintptr_t outVerts, uintptr_t particle, void* scratch, void* camAxes);
using ProjectVec4Fn = float* (__fastcall*)(float* out3, const float* vec4);

template <uint32_t VertexStride, uintptr_t BuildQuad4Addr, uintptr_t BuildQuad8Addr>
static void emitParticleBatchImpl(
    uintptr_t emitter,
    uintptr_t outBuf,
    uint32_t count,
    const Matrix4x4* boundsMat,
    void* camAxes
) {
    uint32_t emitterMode = w101wl_at<uint32_t>(emitter + 256);
    uint32_t flags = w101wl_at<uint32_t>(emitter + 480);
    uint32_t emittedVerts = 0;

    if (emitterMode <= 4u) {
        w101wl_at<uint32_t>(emitter + 164) = 0;
        uintptr_t writePtr = outBuf;
        uint8_t scratch[40] = {};

        auto prepareFn = reinterpret_cast<PrepareParticleFn>(
            (flags & 0x01000000u) ? 0x14148C690ULL : 0x14148C490ULL);
        auto build4 = reinterpret_cast<EmitQuadFn>(BuildQuad4Addr);
        auto build8 = reinterpret_cast<EmitQuadFn>(BuildQuad8Addr);

        constexpr uintptr_t kQuadBytes = static_cast<uintptr_t>(VertexStride) * 4ULL;
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t pIdx = w101wl_at<uint32_t>(w101wl_at<uintptr_t>(emitter + 56) + 4ULL * i);
            uintptr_t particle = w101wl_at<uintptr_t>(emitter + 104)
                               + static_cast<uint32_t>(w101wl_at<uint32_t>(emitter + 112) * pIdx);
            if (prepareFn(emitter, writePtr, particle, scratch, camAxes)) {
                uint32_t curFlags = w101wl_at<uint32_t>(emitter + 480);
                if ((curFlags & 4u) != 0) {
                    build4(emitter, writePtr, particle, scratch, camAxes);
                    curFlags = w101wl_at<uint32_t>(emitter + 480);
                    writePtr += kQuadBytes;
                }
                if ((curFlags & 8u) != 0) {
                    build8(emitter, writePtr, particle, scratch, camAxes);
                    writePtr += kQuadBytes;
                }
                w101wl_at<uint32_t>(emitter + 164) += 1;
            }
        }
        emittedVerts = static_cast<uint32_t>((writePtr - outBuf) / VertexStride);
    }

    if (w101wl_at<uint32_t>(0x14311F380ULL) && emittedVerts != 0) {
        auto projVec = reinterpret_cast<ProjectVec4Fn>(0x14159B130ULL);
        uintptr_t vPtr = outBuf;
        for (uint32_t i = 0; i < emittedVerts; ++i, vPtr += VertexStride) {
            const float* p = reinterpret_cast<const float*>(vPtr);
            float v4[4];
            for (int c = 0; c < 4; ++c) {
                v4[c] = p[0] * boundsMat->m[0][c]
                      + p[1] * boundsMat->m[1][c]
                      + p[2] * boundsMat->m[2][c]
                      + boundsMat->m[3][c];
            }
            float t3[3];
            float* res = projVec(t3, v4);
            if (res[0] < w101wl_at<float>(emitter + 708)) w101wl_at<float>(emitter + 708) = res[0];
            if (res[1] < w101wl_at<float>(emitter + 712)) w101wl_at<float>(emitter + 712) = res[1];
            if (res[2] < w101wl_at<float>(emitter + 716)) w101wl_at<float>(emitter + 716) = res[2];
            if (res[0] > w101wl_at<float>(emitter + 720)) w101wl_at<float>(emitter + 720) = res[0];
            if (res[1] > w101wl_at<float>(emitter + 724)) w101wl_at<float>(emitter + 724) = res[1];
            if (res[2] > w101wl_at<float>(emitter + 728)) w101wl_at<float>(emitter + 728) = res[2];
        }
    }
}

} // namespace

// 0x141492640 (2034B) - ParticleEmitterEmitVertices44
void __fastcall ParticleEmitterEmitVertices44(
    uintptr_t emitter,
    uintptr_t outBuf,
    uint32_t count,
    const Matrix4x4* boundsMat,
    void* camAxes
) {
    emitParticleBatchImpl<44, 0x14148E850ULL, 0x141490800ULL>(emitter, outBuf, count, boundsMat, camAxes);
}

// 0x141491E40 (2034B) - ParticleEmitterEmitVertices56
void __fastcall ParticleEmitterEmitVertices56(
    uintptr_t emitter,
    uintptr_t outBuf,
    uint32_t count,
    const Matrix4x4* boundsMat,
    void* camAxes
) {
    emitParticleBatchImpl<56, 0x14148DDD0ULL, 0x1414901F0ULL>(emitter, outBuf, count, boundsMat, camAxes);
}

// 0x141491640 (2034B) - ParticleEmitterEmitVertices48
void __fastcall ParticleEmitterEmitVertices48(
    uintptr_t emitter,
    uintptr_t outBuf,
    uint32_t count,
    const Matrix4x4* boundsMat,
    void* camAxes
) {
    emitParticleBatchImpl<48, 0x14148D1E0ULL, 0x14148F7E0ULL>(emitter, outBuf, count, boundsMat, camAxes);
}

} // namespace wow
