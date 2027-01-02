#include "wow/render.h"
#include <cstdint>

extern void RenderDsp_Aligned16_142334090(void* a, void* b, int align, void* c, void* d); // 0x142334090
extern void RenderDsp_Aligned16_142334520(void* a, void* b, int align, void* c, void* d); // 0x142334520
extern void RenderDsp_Aligned16_142334680(void* a, void* b, int align, void* c, void* d); // 0x142334680
extern void RenderDsp_Aligned16_142334980(void* a, void* b, int align, void* c, void* d); // 0x142334980
extern void RenderDsp_Aligned16_142334AE0(void* a, void* b, int align, void* c, void* d); // 0x142334AE0
extern void RenderDsp_Aligned16_142334D20(void* a, void* b, int align, void* c, void* d); // 0x142334D20

// 0x142335410 (28B)
void RenderDsp_Wrap16_142335410(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334090(a, b, 16, c, d);
}

// 0x1423355A0 (28B)
void RenderDsp_Wrap16_1423355A0(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334520(a, b, 16, c, d);
}

// 0x1423356C0 (28B)
void RenderDsp_Wrap16_1423356C0(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334520(a, b, 16, c, d);
}

// 0x1423356E0 (28B)
void RenderDsp_Wrap16_1423356E0(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334680(a, b, 16, c, d);
}

// 0x142335700 (28B)
void RenderDsp_Wrap16_142335700(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334680(a, b, 16, c, d);
}

// 0x142335830 (28B)
void RenderDsp_Wrap16_142335830(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334680(a, b, 16, c, d);
}

// 0x142335850 (28B)
void RenderDsp_Wrap16_142335850(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334980(a, b, 16, c, d);
}

// 0x142335870 (28B)
void RenderDsp_Wrap16_142335870(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334980(a, b, 16, c, d);
}

// 0x142335940 (28B)
void RenderDsp_Wrap16_142335940(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334980(a, b, 16, c, d);
}

// 0x142335960 (28B)
void RenderDsp_Wrap16_142335960(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334AE0(a, b, 16, c, d);
}

// 0x142335980 (28B)
void RenderDsp_Wrap16_142335980(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334AE0(a, b, 16, c, d);
}

// 0x142335CF0 (28B)
void RenderDsp_Wrap16_142335CF0(void* a, void* b, void* c, void* d) {
    RenderDsp_Aligned16_142334D20(a, b, 16, c, d);
}
