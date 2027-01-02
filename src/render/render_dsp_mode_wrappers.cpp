#include "wow/render.h"
#include <cstdint>

extern void RenderDsp_SubFilter_1422EA1F0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5, int mode, int p7); // 0x1422EA1F0

// 0x1422EA6B0 (99B)
void RenderDsp_Mode_1422EA6B0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5, int p7) {
    RenderDsp_SubFilter_1422EA1F0(a, b, c, d, p0, p1, p2, p3, p4, p5, 2, p7);
}

// 0x1422EA720 (99B)
void RenderDsp_Mode_1422EA720(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5, int p7) {
    RenderDsp_SubFilter_1422EA1F0(a, b, c, d, p0, p1, p2, p3, p4, p5, 10, p7);
}

// 0x1422EA8F0 (99B)
void RenderDsp_Mode_1422EA8F0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5, int p7) {
    RenderDsp_SubFilter_1422EA1F0(a, b, c, d, p0, p1, p2, p3, p4, p5, 1, p7);
}

// 0x1422EA960 (99B)
void RenderDsp_Mode_1422EA960(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5, int p7) {
    RenderDsp_SubFilter_1422EA1F0(a, b, c, d, p0, p1, p2, p3, p4, p5, 5, p7);
}

// 0x1422EAA20 (99B)
void RenderDsp_Mode_1422EAA20(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5, int p7) {
    RenderDsp_SubFilter_1422EA1F0(a, b, c, d, p0, p1, p2, p3, p4, p5, 9, p7);
}
