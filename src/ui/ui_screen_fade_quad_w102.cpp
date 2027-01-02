#include "wow/ui.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {
int32_t __fastcall fn_14097B680(void* ctx);
void __fastcall fn_140A19100(int rcx, int rdx, int r8, int r9, int n, int f, void* outMat);
void __fastcall fn_141A54440(void* state, void* cam, void* a3, void* mat, void* b1, void* b2, void* b3, int flag);
uint32_t __fastcall fn_1403E6D10(uint8_t fmt);
uint64_t __fastcall fn_1403EBC60(void* gfx, uint64_t type, uint64_t size);
uint32_t __fastcall fn_1403E6CA0(uint8_t fmt, uint32_t elem);
void __fastcall fn_1403EA1A0(void* gfx, uint64_t vb, uint8_t fmt);
void* __fastcall fn_1414C4430();
uint32_t* __fastcall fn_140A16350(uint32_t* out, uint64_t arg);
uint32_t* __fastcall fn_140A16310(uint32_t* out, uint64_t arg);
uint64_t* __fastcall fn_140A16330(uint64_t* out, uint64_t arg);
void __fastcall fn_1414EF900(void* gfx, void* desc, int a, int b, uint64_t c, uint32_t d, uint32_t e, int f, int g, int h, int i);

extern uint8_t g_fadeActive;
extern uint8_t g_fadeStarted;
extern uint8_t g_fadeDone;
extern uint8_t g_fadeHold;
extern int32_t g_fadeMode;
extern float g_fadeDuration;
extern int32_t g_fadeStartTime;
extern void (__fastcall* g_fadeCallback)(void*);
extern void* g_fadeCallbackCtx;
extern void* g_uiGfxCtx;
extern const float g_identityMat4f[16];
extern const uint32_t g_fadeClearColor[4];
extern const uint8_t g_fadeQuadPos[4][12];
extern const uint8_t g_fadeQuadNorm[12];
extern const uint64_t g_fadeQuadUv[4];
extern const uint16_t g_fadeQuadIdx[4];
}

// 0x1415F5FE0 (1832B) - UiRenderScreenFadeQuad
void __fastcall UiRenderScreenFadeQuad(uint8_t* gfx, void* target) {
    if (!g_fadeActive) {
        return;
    }

    uint8_t alpha = 255;
    bool reachedEnd = false;
    if (g_fadeMode != 0 && !g_fadeHold) {
        float elapsed = 0.0f;
        int32_t now = fn_14097B680(gfx);
        if (g_fadeStarted) {
            elapsed = static_cast<float>(now - g_fadeStartTime) * 0.001f;
        } else {
            g_fadeStartTime = now;
        }
        if (elapsed < g_fadeDuration) {
            alpha = static_cast<uint8_t>((elapsed / g_fadeDuration) * 255.0f);
            if (g_fadeMode != 2) {
                alpha = static_cast<uint8_t>(~alpha);
            }
        } else {
            reachedEnd = true;
            if (g_fadeMode != 2) {
                alpha = 0;
            }
        }
    }

    if (target) {
        void** vtbl = *reinterpret_cast<void***>(gfx);
        using SetRtFn = void (__fastcall*)(void*, void*);
        reinterpret_cast<SetRtFn>(vtbl[18])(gfx, target);

        void* cam = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g_uiGfxCtx) + 840);
        float projMat[16];
        std::memcpy(projMat, g_identityMat4f, 64);
        fn_140A19100(0, 0, 0, 0, 0xBF800000, 0x3F800000, projMat);

        struct PassState {
            uint8_t data[2560];
        } ps = {};
        uint64_t zero = 0;
        float idMat[16];
        std::memcpy(idMat, g_identityMat4f, 64);
        uint32_t z1[4] = {}, z2[4] = {}, z3[4] = {};
        fn_141A54440(&ps, cam, &zero, idMat, z1, z2, z3, 0);

        using MapCbFn = uint32_t* (__fastcall*)(void*, uint8_t, uint64_t);
        using UnmapCbFn = void (__fastcall*)(void*, uint8_t, uint64_t);
        uint32_t* cb = reinterpret_cast<MapCbFn>(vtbl[43])(gfx, 2, 3);
        std::memcpy(cb, g_fadeClearColor, 16);
        std::memset(cb + 4, 0, 32);
        reinterpret_cast<UnmapCbFn>(vtbl[44])(gfx, 2, 3);

        uint32_t stride = fn_1403E6D10(5);
        uint64_t vb = fn_1403EBC60(gfx, 0, stride);
        using MapVbFn = uint8_t* (__fastcall*)(void*, uint64_t);
        using UnmapVbFn = void (__fastcall*)(void*, uint64_t, uint32_t);
        uint8_t* base = reinterpret_cast<MapVbFn>(vtbl[46])(gfx, vb);

        uint32_t offPos = fn_1403E6CA0(5, 0);
        uint32_t offNorm = fn_1403E6CA0(5, 3);
        uint32_t offCol = fn_1403E6CA0(5, 4);
        uint32_t offUv = fn_1403E6CA0(5, 6);
        uint32_t col = 0x00FFFFFFu | (static_cast<uint32_t>(alpha) << 24);

        for (uint32_t i = 0; i < 4; ++i) {
            size_t o = static_cast<size_t>(i) * stride;
            std::memcpy(base + offPos + o, g_fadeQuadPos[i], 12);
            std::memcpy(base + offNorm + o, g_fadeQuadNorm, 12);
            std::memcpy(base + offCol + o, &col, 4);
            std::memcpy(base + offUv + o, &g_fadeQuadUv[i], 8);
        }
        reinterpret_cast<UnmapVbFn>(vtbl[47])(gfx, vb, 4u * stride);
        fn_1403EA1A0(gfx, vb, 5);

        using BindTexFn = void (__fastcall*)(void*, uint8_t, uint64_t, void*);
        reinterpret_cast<BindTexFn>(vtbl[6])(gfx, 2, 0, fn_1414C4430());

        uint32_t tmpA = 0, tmpB = 0;
        uint64_t tmpC = 0;
        uint32_t sA = *fn_140A16350(&tmpA, 0);
        uint32_t sB = *fn_140A16310(&tmpB, 1);
        uint64_t sC = *fn_140A16330(&tmpC, 0);
        uint8_t pipeDesc[16] = {5};
        fn_1414EF900(gfx, pipeDesc, 1, 0, sC, sB, sA, 4, 5, 5, 41);

        uint64_t ib = fn_1403EBC60(gfx, 1, 2);
        using UploadIbFn = void (__fastcall*)(void*, uint64_t, const void*, uint64_t, uint32_t);
        reinterpret_cast<UploadIbFn>(vtbl[48])(gfx, ib, g_fadeQuadIdx, 8, 0);
        using BindIbFn = void (__fastcall*)(void*, uint64_t, uint64_t);
        reinterpret_cast<BindIbFn>(vtbl[38])(gfx, ib, 1);
        using DrawFn = void (__fastcall*)(void*, uint64_t, uint64_t, uint64_t, uint32_t, uint32_t, uint8_t);
        reinterpret_cast<DrawFn>(vtbl[40])(gfx, 4, 1, 0, 0, 0, 0);
    }

    g_fadeStarted = 1;
    if (g_fadeDone) {
        using BindTexFn = void (__fastcall*)(void*, uint8_t, uint64_t, void*);
        reinterpret_cast<BindTexFn>((*reinterpret_cast<void***>(gfx))[6])(gfx, 2, 0, nullptr);
        if (g_fadeMode == 1) {
            g_fadeActive = 0;
            g_fadeStarted = 0;
        }
        g_fadeMode = 0;
        g_fadeDone = 0;
        if (g_fadeCallback) {
            g_fadeCallback(g_fadeCallbackCtx);
        }
    } else if (reachedEnd) {
        g_fadeDone = 1;
    }
}
