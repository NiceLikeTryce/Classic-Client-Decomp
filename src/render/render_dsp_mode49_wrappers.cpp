#include "wow/render.h"
#include <cstdint>

extern void RenderDsp_ApplyMode_1422E19D0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int mode); // 0x1422E19D0

// 0x1422E1EC0 (49B)
void RenderDsp_Mode49_1422E1EC0(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 0);
}

// 0x1422E1F50 (49B)
void RenderDsp_Mode49_1422E1F50(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 8);
}

// 0x1422E1FE0 (49B)
void RenderDsp_Mode49_1422E1FE0(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 4);
}

// 0x1422E2400 (49B)
void RenderDsp_Mode49_1422E2400(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 10);
}

// 0x1422E2440 (49B)
void RenderDsp_Mode49_1422E2440(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 2);
}

// 0x1422E2520 (49B)
void RenderDsp_Mode49_1422E2520(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 6);
}

// 0x1422E25B0 (49B)
void RenderDsp_Mode49_1422E25B0(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 5);
}

// 0x1422E25F0 (49B)
void RenderDsp_Mode49_1422E25F0(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 1);
}

// 0x1422E26D0 (49B)
void RenderDsp_Mode49_1422E26D0(void* a, void* b, void* c, void* d, int p0, int p1, int p2) {
    RenderDsp_ApplyMode_1422E19D0(a, b, c, d, p0, p1, p2, 9);
}
