#include "wow/sound.h"

extern float g_reverbM00_142BAD660; // 0x142BAD660
extern float g_reverbM01_142BAD664; // 0x142BAD664
extern float g_reverbM02_142BAD668; // 0x142BAD668
extern float g_reverbM10_142BAD66C; // 0x142BAD66C
extern float g_reverbM11_142BAD670; // 0x142BAD670
extern float g_reverbM12_142BAD674; // 0x142BAD674
extern float g_reverbM20_142BAD678; // 0x142BAD678
extern float g_reverbM21_142BAD67C; // 0x142BAD67C
extern float g_reverbM22_142BAD680; // 0x142BAD680
extern float g_reverbM30_142BAD684; // 0x142BAD684
extern float g_reverbM31_142BAD688; // 0x142BAD688
extern float g_reverbM32_142BAD68C; // 0x142BAD68C

// 0x14158F960
extern "C" void sub_14158F960(void* ctx, int32_t strideIndex, void* param, const float* matrix, void* outCtx);

// 0x14158fa20 (218B) - sound_submit_reverb_matrix
extern "C" void sub_14158FA20(void* ctx, int32_t index, void* param, void* outCtx) {
    float matrix[16] = {
        g_reverbM00_142BAD660, g_reverbM01_142BAD664, g_reverbM02_142BAD668, 0.0f,
        g_reverbM10_142BAD66C, g_reverbM11_142BAD670, g_reverbM12_142BAD674, 0.0f,
        g_reverbM20_142BAD678, g_reverbM21_142BAD67C, g_reverbM22_142BAD680, 0.0f,
        g_reverbM30_142BAD684, g_reverbM31_142BAD688, g_reverbM32_142BAD68C, 1.0f,
    };
    sub_14158F960(ctx, index * 3, param, matrix, outCtx);
}
