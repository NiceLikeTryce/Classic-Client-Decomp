#include "wow/render.h"
#include <cstdint>

extern void RenderDsp_FilterBlock_1422CD9C0(void* a, void* b, void* c, void* d, int p0, int p1, int p2, const void* fn0, const void* fn1, int p3); // 0x1422CD9C0
extern std::uint8_t g_renderDspKernel_1422C8BF0; // 0x1422C8BF0
extern std::uint8_t g_renderDspKernel_1422CA100; // 0x1422CA100
extern std::uint8_t g_renderDspKernel_1422CC5C0; // 0x1422CC5C0
extern std::uint8_t g_renderDspKernel_1422CC800; // 0x1422CC800
extern std::uint8_t g_renderDspKernel_1422CC820; // 0x1422CC820
extern std::uint8_t g_renderDspKernel_1422CC840; // 0x1422CC840
extern std::uint8_t g_renderDspKernel_1422CC860; // 0x1422CC860
extern std::uint8_t g_renderDspKernel_1422CCDA0; // 0x1422CCDA0

// 0x1422CE5F0 (70B)
void RenderDsp_Dispatch_1422CE5F0(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 16, 16, 2, &g_renderDspKernel_1422C8BF0, &g_renderDspKernel_1422CC800, 0);
}

// 0x1422CE640 (70B)
void RenderDsp_Dispatch_1422CE640(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 16, 4, 1, &g_renderDspKernel_1422C8BF0, &g_renderDspKernel_1422CC820, 0);
}

// 0x1422CE690 (70B)
void RenderDsp_Dispatch_1422CE690(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 16, 8, 1, &g_renderDspKernel_1422C8BF0, &g_renderDspKernel_1422CC840, 0);
}

// 0x1422CE6E0 (70B)
void RenderDsp_Dispatch_1422CE6E0(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 4, 16, 1, &g_renderDspKernel_1422CA100, &g_renderDspKernel_1422CC800, 0);
}

// 0x1422CE7D0 (70B)
void RenderDsp_Dispatch_1422CE7D0(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 8, 16, 1, &g_renderDspKernel_1422CC5C0, &g_renderDspKernel_1422CC800, 0);
}

// 0x1422CE870 (70B)
void RenderDsp_Dispatch_1422CE870(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 8, 8, 1, &g_renderDspKernel_1422CC5C0, &g_renderDspKernel_1422CC840, 0);
}

// 0x1422CE8C0 (70B)
void RenderDsp_Dispatch_1422CE8C0(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 16, 16, 2, &g_renderDspKernel_1422C8BF0, &g_renderDspKernel_1422CC860, 0);
}

// 0x1422CE910 (70B)
void RenderDsp_Dispatch_1422CE910(void* a, void* b, void* c, void* d) {
    RenderDsp_FilterBlock_1422CD9C0(a, b, c, d, 16, 4, 1, &g_renderDspKernel_1422C8BF0, &g_renderDspKernel_1422CCDA0, 0);
}
