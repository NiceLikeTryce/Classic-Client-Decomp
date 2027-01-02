#include "wow/ui.h"

#include <cfloat>
#include <cmath>
#include <cstdint>

extern "C" {
uint8_t __fastcall fn_1408C9EB0(void* layout, float* outRect);
void __fastcall fn_1408CAE30(void* layout, uint8_t flag);
void __cdecl fn_14020D130(char* buf, int cap, const char* fmt, ...);
uint8_t __fastcall fn_1411CCA00(void* writer, const char* text, uint32_t unused, void* ctx);
const char* __fastcall fn_140980A00(int64_t anchorIdx);
extern void* g_uiRootLayout;
extern float g_uiScaleNum;
extern float g_uiScaleDen;
}

// 0x1415EEFD0 (1841B) - UiFrameDebugDumpAnchors
char __fastcall UiFrameDebugDumpAnchors(uint8_t* frame, void* writer) {
    using GetNameFn = const char* (__fastcall*)(void*);
    const char* name = reinterpret_cast<GetNameFn>((*reinterpret_cast<void***>(frame))[1])(frame);
    if (!name || !name[0]) {
        return 0;
    }

    uint32_t flags = *reinterpret_cast<const uint32_t*>(frame + 492);
    if ((flags & 0x10u) == 0 || (flags & 0x400u) != 0) {
        return 0;
    }
    if ((flags & 4u) == 0 && (flags & 2u) == 0) {
        return 0;
    }

    float rc[4] = {};
    float parentRc[4] = {};
    if (!fn_1408C9EB0(frame + 40, rc)) {
        fn_1408CAE30(frame + 40, 1);
        if (!fn_1408C9EB0(frame + 40, rc)) {
            return 0;
        }
    }
    if (!fn_1408C9EB0(g_uiRootLayout, parentRc)) {
        return 0;
    }

    char buf[128];
    uint8_t dummy = 0;
    fn_14020D130(buf, sizeof(buf), "Frame: %s\n", name);
    fn_1411CCA00(writer, buf, 0, &dummy);
    fn_14020D130(buf, sizeof(buf), "FrameLevel: %d\n", *reinterpret_cast<const uint16_t*>(frame + 754));
    fn_1411CCA00(writer, buf, 0, &dummy);

    float pcx = (parentRc[2] - parentRc[0]) * 0.5f + parentRc[0];
    float pcy = (parentRc[3] - parentRc[1]) * 0.5f + parentRc[1];
    float cx = (rc[2] - rc[0]) * 0.5f + rc[0];
    float cy = (rc[3] - rc[1]) * 0.5f + rc[1];

    float bestDist = FLT_MAX;
    float bestDx = 0.0f;
    float bestDy = 0.0f;
    int64_t bestIdx = 0;

    float dy0 = parentRc[1] - rc[1];
    float dx0 = parentRc[2] - rc[2];
    float d0 = dy0 * dy0 + dx0 * dx0;
    if (d0 < bestDist) {
        bestDist = d0;
        bestDx = rc[1] - parentRc[1];
        bestDy = rc[2] - parentRc[2];
        bestIdx = 0;
    }
    float d1 = (pcy - cy) * (pcy - cy) + dx0 * dx0;
    if (d1 < bestDist) {
        bestDist = d1;
        bestDx = cy - pcy;
        bestDy = rc[2] - parentRc[2];
        bestIdx = 1;
    }
    float dy2 = parentRc[3] - rc[3];
    float d2 = dy2 * dy2 + dx0 * dx0;
    if (d2 < bestDist) {
        bestDist = d2;
        bestDx = rc[3] - parentRc[3];
        bestDy = rc[2] - parentRc[2];
        bestIdx = 2;
    }
    float dcx = pcx - cx;
    float d3 = dcx * dcx + dy0 * dy0;
    if (d3 < bestDist) {
        bestDist = d3;
        bestDx = rc[1] - parentRc[1];
        bestDy = cx - pcx;
        bestIdx = 3;
    }
    float d4 = dcx * dcx + (pcy - cy) * (pcy - cy);
    if (d4 < bestDist) {
        bestDist = d4;
        bestDx = cy - pcy;
        bestDy = cx - pcx;
        bestIdx = 4;
    }
    float d5 = dcx * dcx + dy2 * dy2;
    if (d5 < bestDist) {
        bestDist = d5;
        bestDx = rc[3] - parentRc[3];
        bestDy = cx - pcx;
        bestIdx = 5;
    }
    float dx6 = parentRc[0] - rc[0];
    float d6 = dy0 * dy0 + dx6 * dx6;
    if (d6 < bestDist) {
        bestDist = d6;
        bestDx = rc[1] - parentRc[1];
        bestDy = rc[0] - parentRc[0];
        bestIdx = 6;
    }
    float d7 = (pcy - cy) * (pcy - cy) + dx6 * dx6;
    if (d7 < bestDist) {
        bestDist = d7;
        bestDx = cy - pcy;
        bestDy = rc[0] - parentRc[0];
        bestIdx = 7;
    }
    float d8 = dx6 * dx6 + dy2 * dy2;
    if (d8 < bestDist) {
        bestDx = rc[3] - parentRc[3];
        bestDy = rc[0] - parentRc[0];
        bestIdx = 8;
    }

    float invScale = 1.0f / *reinterpret_cast<const float*>(frame + 448);
    float toPx = (g_uiScaleNum * 1024.0f) / g_uiScaleDen;
    fn_14020D130(buf, sizeof(buf), "Anchor: %s\n", fn_140980A00(bestIdx));
    fn_1411CCA00(writer, buf, 0, &dummy);
    fn_14020D130(buf, sizeof(buf), "X: %d\n", static_cast<int>((invScale * bestDx) * toPx));
    fn_1411CCA00(writer, buf, 0, &dummy);
    fn_14020D130(buf, sizeof(buf), "Y: %d\n", static_cast<int>((invScale * bestDy) * toPx));
    fn_1411CCA00(writer, buf, 0, &dummy);
    fn_14020D130(buf, sizeof(buf), "W: %d\n", static_cast<int>(((rc[3] - rc[1]) * invScale) * toPx));
    fn_1411CCA00(writer, buf, 0, &dummy);
    fn_14020D130(buf, sizeof(buf), "H: %d\n", static_cast<int>(((rc[2] - rc[0]) * invScale) * toPx));
    return static_cast<char>(fn_1411CCA00(writer, buf, 0, &dummy));
}
