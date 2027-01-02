#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {
void __fastcall fn_1403EA100(void* gfx, float* outScissor);
void __fastcall fn_140A19100(int a, int b, int c, int d, int n, int f, void* outMat);
uint64_t __fastcall fn_1403EBC60(void* gfx, uint64_t type, uint64_t stride);
void __fastcall fn_1404FFE30(void* dst, const void* src, size_t len);
void __fastcall fn_1403EA1A0(void* gfx, uint64_t vb, uint8_t fmt);
void __fastcall fn_1403EA2E0(void* gfx, const float* scissor);
uint8_t* __fastcall fn_1401FF190(void* tex);

extern uint8_t g_uiBatchDisabled;
extern uint8_t* g_uiGfxDevice;
extern uint64_t g_uiBatchShader;
extern const __m128 g_identityMat4[4];
extern const __m128 g_uiBatchScale;
}

// 0x140A2F4E0 (1817B) - UiRenderBatchScissorLoop
void __fastcall UiRenderBatchScissorLoop(uint8_t* batch) {
    if (g_uiBatchDisabled) {
        return;
    }

    uint8_t* gfx = g_uiGfxDevice;
    void** vtbl = *reinterpret_cast<void***>(gfx);

    float prevScissor[4] = {};
    fn_1403EA100(gfx, prevScissor);
    float prevVp[6];
    std::memcpy(prevVp, gfx + 28, sizeof(prevVp));

    using SetShaderFn = void (__fastcall*)(void*, uint64_t);
    reinterpret_cast<SetShaderFn>(vtbl[17])(gfx, g_uiBatchShader);

    float* vp = reinterpret_cast<float*>(gfx + 28);
    if (vp[0] != 0.0f || vp[1] != 1.0f || vp[2] != 0.0f || vp[3] != 1.0f || vp[4] != 0.0f || vp[5] != 1.0f) {
        gfx[24] = 1;
        vp[0] = 0.0f; vp[1] = 1.0f;
        vp[2] = 0.0f; vp[3] = 1.0f;
        vp[4] = 0.0f; vp[5] = 1.0f;
    }

    alignas(16) __m128 proj[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    fn_140A19100(0, 0, 0, 0, 0xBF800000, 0x3F800000, proj);

    __m128 r0 = _mm_mul_ps(proj[0], g_uiBatchScale);
    __m128 r1 = _mm_mul_ps(proj[1], g_uiBatchScale);
    __m128 r2 = _mm_mul_ps(proj[2], g_uiBatchScale);
    __m128 r3 = _mm_mul_ps(proj[3], g_uiBatchScale);
    __m128 t0 = _mm_shuffle_ps(r0, r1, 68);
    __m128 t1 = _mm_shuffle_ps(r0, r1, 238);
    __m128 t2 = _mm_shuffle_ps(r2, r3, 68);
    __m128 t3 = _mm_shuffle_ps(r2, r3, 238);

    using MapCbFn = __m128* (__fastcall*)(void*, uint64_t, uint64_t, uint64_t);
    using UnmapCbFn = void (__fastcall*)(void*, uint64_t, uint64_t);
    __m128* cb = reinterpret_cast<MapCbFn>(vtbl[43])(gfx, 0, 1, 64);
    cb[0] = _mm_shuffle_ps(t0, t2, 136);
    cb[1] = _mm_shuffle_ps(t0, t2, 221);
    cb[2] = _mm_shuffle_ps(t1, t3, 136);
    cb[3] = _mm_shuffle_ps(t1, t3, 221);
    reinterpret_cast<UnmapCbFn>(vtbl[44])(gfx, 0, 1);

    uint64_t vb = fn_1403EBC60(gfx, 0, 24);
    uint64_t ib = fn_1403EBC60(gfx, 1, 4);
    using MapBufFn = uint8_t* (__fastcall*)(void*, uint64_t);
    using UnmapBufFn = void (__fastcall*)(void*, uint64_t, uint64_t);
    uint8_t* vDst = reinterpret_cast<MapBufFn>(vtbl[46])(gfx, vb);
    uint8_t* iDst = reinterpret_cast<MapBufFn>(vtbl[46])(gfx, ib);

    int32_t listCount = *reinterpret_cast<const int32_t*>(batch + 4);
    uint8_t* const* lists = *reinterpret_cast<uint8_t* const* const*>(batch + 16);
    for (int32_t i = 0; i < listCount; ++i) {
        const uint8_t* dl = lists[i];
        int32_t idxCount = *reinterpret_cast<const int32_t*>(dl + 16);
        if (!idxCount) {
            continue;
        }
        int32_t vtxCount = *reinterpret_cast<const int32_t*>(dl + 32);
        const uint8_t* srcV = *reinterpret_cast<const uint8_t* const*>(dl + 40);
        for (int32_t v = 0; v < vtxCount; ++v) {
            const float* p = reinterpret_cast<const float*>(srcV + 20ULL * v);
            float* out = reinterpret_cast<float*>(vDst + 24ULL * v);
            out[0] = p[0];
            out[1] = p[1];
            out[2] = 0.0f;
            uint32_t* outU = reinterpret_cast<uint32_t*>(out);
            const uint32_t* pU = reinterpret_cast<const uint32_t*>(p);
            outU[3] = pU[4];
            outU[4] = pU[2];
            outU[5] = pU[3];
        }
        fn_1404FFE30(iDst, *reinterpret_cast<const void* const*>(dl + 24), 4ULL * idxCount);
        vDst += 24ULL * vtxCount;
        iDst += 4ULL * idxCount;
    }

    reinterpret_cast<UnmapBufFn>(vtbl[47])(gfx, vb, 0);
    reinterpret_cast<UnmapBufFn>(vtbl[47])(gfx, ib, 0);
    fn_1403EA1A0(gfx, vb, 12);
    using BindIbFn = void (__fastcall*)(void*, uint64_t, uint8_t);
    reinterpret_cast<BindIbFn>(vtbl[38])(gfx, ib, 2);

    float invW = 1.0f / *reinterpret_cast<const float*>(batch + 32);
    float invH = 1.0f / *reinterpret_cast<const float*>(batch + 36);
    float baseX = *reinterpret_cast<const float*>(batch + 24);
    float baseY = *reinterpret_cast<const float*>(batch + 28);
    uint32_t idxOff = 0;
    int32_t vtxOff = 0;

    for (int32_t i = 0; i < listCount; ++i) {
        const uint8_t* dl = lists[i];
        int32_t cmdCount = *reinterpret_cast<const int32_t*>(dl);
        const uint8_t* cmds = *reinterpret_cast<const uint8_t* const*>(dl + 8);
        for (int32_t c = 0; c < cmdCount; ++c) {
            const uint8_t* cmd = cmds + 56ULL * c;
            using CmdCbFn = void (__fastcall*)(const uint8_t*, const uint8_t*);
            CmdCbFn cbFn = *reinterpret_cast<const CmdCbFn*>(cmd + 40);
            uint32_t elemCount = *reinterpret_cast<const uint32_t*>(cmd + 32);
            if (cbFn) {
                cbFn(dl, cmd);
            } else {
                const float* clip = reinterpret_cast<const float*>(cmd);
                float sx0 = (clip[0] - baseX) * invW;
                float sy0 = 1.0f - (clip[3] - baseY) * invH;
                float sx1 = (clip[2] - baseX) * invW;
                float sy1 = 1.0f - (clip[1] - baseY) * invH;
                float sc[4] = {sy0, sx0, sy1, sx1};
                bool fullClip = (sx0 < 0.0f || sy0 < 0.0f || sx1 > 1.0f || sy1 > 1.0f);
                if (fullClip) {
                    sc[0] = 0.0f; sc[1] = 0.0f; sc[2] = 1.0f; sc[3] = 1.0f;
                }
                if (fullClip || (sx1 > sx0 && sy1 > sy0)) {
                    fn_1403EA2E0(gfx, sc);
                    void* tex = *reinterpret_cast<void* const*>(cmd + 16);
                    uint8_t* tinfo = fn_1401FF190(tex);
                    using BindTexFn = void (__fastcall*)(void*, uint8_t, uint64_t, void*);
                    reinterpret_cast<BindTexFn>(vtbl[10])(gfx, 2, 0, tex);
                    uint32_t flags = *reinterpret_cast<const uint32_t*>(tinfo + 20);
                    uint64_t samp = (flags & 7u) | (((flags >> 4) & 7u) << 8) | (((flags >> 7) & 7u) << 16) |
                                    (((flags >> 10) & 7u) << 24) |
                                    ((static_cast<uint64_t>(((flags >> 3) & 1u) | (2u * (((flags >> 13) & 0x1Fu) | 0xC000u)))) << 32);
                    using BindSampFn = void (__fastcall*)(void*, uint64_t, uint64_t, uint64_t);
                    reinterpret_cast<BindSampFn>(vtbl[5])(gfx, 0xC002, 0, samp);
                    using DrawIdxFn = void (__fastcall*)(void*, uint32_t, uint64_t, uint32_t, int32_t, uint32_t, uint8_t);
                    reinterpret_cast<DrawIdxFn>(vtbl[40])(gfx, elemCount, 1, idxOff, vtxOff, 0, 0);
                }
            }
            idxOff += elemCount;
        }
        vtxOff += *reinterpret_cast<const int32_t*>(dl + 32);
    }

    using BindTexFn = void (__fastcall*)(void*, uint8_t, uint64_t, void*);
    reinterpret_cast<BindTexFn>(vtbl[6])(gfx, 2, 0, nullptr);

    float x0 = std::fmax(prevVp[0], 0.0f);
    float x1 = std::fmin(prevVp[1], 1.0f);
    float y0 = std::fmax(prevVp[2], 0.0f);
    float y1 = std::fmin(prevVp[3], 1.0f);
    if (x0 != vp[0] || x1 != vp[1] || y0 != vp[2] || y1 != vp[3] || prevVp[4] != vp[4] || prevVp[5] != vp[5]) {
        vp[0] = x0; vp[1] = x1; vp[2] = y0; vp[3] = y1; vp[4] = prevVp[4]; vp[5] = prevVp[5];
        gfx[24] = 1;
    }
    fn_1403EA2E0(gfx, prevScissor);
}
