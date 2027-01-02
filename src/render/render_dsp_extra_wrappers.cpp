#include "wow/render.h"
#include <cstdint>

extern void RenderDsp_Kernel8x32_1422D69F0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, const void* fn0, const void* fn1, int p3, int p4); // 0x1422D69F0
extern void RenderDsp_BlockSize_1422BE480(void* a, void* b, void* c, void* d, int w, int h, int p0, int p1, int p2, int p3, int p4, int p5); // 0x1422BE480
extern std::uint8_t g_renderDspSub_1422D1CA0; // 0x1422D1CA0
extern std::uint8_t g_renderDspSub_1422D22A0; // 0x1422D22A0
extern std::uint8_t g_renderDspSub_1422D3170; // 0x1422D3170
extern std::uint8_t g_renderDspSub_1422D5590; // 0x1422D5590
extern std::uint8_t g_renderDspSub_1422D57C0; // 0x1422D57C0
extern std::uint8_t g_renderDspSub_1422D57E0; // 0x1422D57E0

// 0x1422D7710 (81B)
void RenderDsp_Filter81_1422D7710(void* a, void* b, void* c, void* d, int p4) {
    RenderDsp_Kernel8x32_1422D69F0(a, b, c, d, 8, 32, 2, &g_renderDspSub_1422D5590, &g_renderDspSub_1422D22A0, 1, p4);
}

// 0x1422D7770 (81B)
void RenderDsp_Filter81_1422D7770(void* a, void* b, void* c, void* d, int p4) {
    RenderDsp_Kernel8x32_1422D69F0(a, b, c, d, 8, 4, 0, &g_renderDspSub_1422D5590, &g_renderDspSub_1422D3170, 1, p4);
}

// 0x1422D7820 (81B)
void RenderDsp_Filter81_1422D7820(void* a, void* b, void* c, void* d, int p4) {
    RenderDsp_Kernel8x32_1422D69F0(a, b, c, d, 16, 16, 2, &g_renderDspSub_1422D1CA0, &g_renderDspSub_1422D57C0, 0, p4);
}

// 0x1422D7880 (81B)
void RenderDsp_Filter81_1422D7880(void* a, void* b, void* c, void* d, int p4) {
    RenderDsp_Kernel8x32_1422D69F0(a, b, c, d, 16, 4, 1, &g_renderDspSub_1422D1CA0, &g_renderDspSub_1422D57E0, 0, p4);
}

// 0x1422BE360 (96B)
void RenderDsp_Block96_1422BE360(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5) {
    RenderDsp_BlockSize_1422BE480(a, b, c, d, 4, 4, p0, p1, p2, p3, p4, p5);
}

// 0x1422BE3C0 (96B)
void RenderDsp_Block96_1422BE3C0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5) {
    RenderDsp_BlockSize_1422BE480(a, b, c, d, 4, 8, p0, p1, p2, p3, p4, p5);
}

// 0x1422BE420 (96B)
void RenderDsp_Block96_1422BE420(void* a, void* b, void* c, void* d, int p0, int p1, int p2, int p3, int p4, int p5) {
    RenderDsp_BlockSize_1422BE480(a, b, c, d, 8, 8, p0, p1, p2, p3, p4, p5);
}
