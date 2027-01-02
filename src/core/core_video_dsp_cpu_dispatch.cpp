#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;

extern "C" {
u8 core_vid_cpu_flags(); // 0x1423071D0

extern u8 g_dsp_sse2_188[]; // 0x140156F00
extern u8 g_dsp_sse2_190[]; // 0x140157770

extern u8 g_dsp_ssse3_000[]; // 0x140153A20
extern u8 g_dsp_ssse3_008[]; // 0x140153A50
extern u8 g_dsp_ssse3_010[]; // 0x140153A40
extern u8 g_dsp_ssse3_018[]; // 0x140153A90
extern u8 g_dsp_ssse3_020[]; // 0x140153AB0
extern u8 g_dsp_ssse3_028[]; // 0x140153AA0
extern u8 g_dsp_ssse3_030[]; // 0x140153A60
extern u8 g_dsp_ssse3_038[]; // 0x140153A70
extern u8 g_dsp_ssse3_040[]; // 0x140153A80
extern u8 g_dsp_ssse3_048[]; // 0x140152800
extern u8 g_dsp_ssse3_0a0[]; // 0x140154EC0
extern u8 g_dsp_ssse3_0a8[]; // 0x140154EE0
extern u8 g_dsp_ssse3_0b0[]; // 0x140154ED0
extern u8 g_dsp_ssse3_0b8[]; // 0x140154F20
extern u8 g_dsp_ssse3_0c0[]; // 0x140154F40
extern u8 g_dsp_ssse3_0c8[]; // 0x140154F30
extern u8 g_dsp_ssse3_0d0[]; // 0x140154EF0
extern u8 g_dsp_ssse3_0d8[]; // 0x140154F00
extern u8 g_dsp_ssse3_0e0[]; // 0x140154F10
extern u8 g_dsp_ssse3_0e8[]; // 0x1401530E0
extern u8 g_dsp_ssse3_140[]; // 0x140157850
extern u8 g_dsp_ssse3_148[]; // 0x140157C40
extern u8 g_dsp_ssse3_150[]; // 0x140158210
extern u8 g_dsp_ssse3_168[]; // 0x140158B70
extern u8 g_dsp_ssse3_170[]; // 0x140158F90
extern u8 g_dsp_ssse3_178[]; // 0x1401591B0
extern u8 g_dsp_ssse3_180[]; // 0x140159390
extern u8 g_dsp_ssse3_188[]; // 0x140156750
extern u8 g_dsp_ssse3_190[]; // 0x140156E20
extern u8 g_dsp_ssse3_198[]; // 0x140159530

extern u8 g_dsp_sse41_188[]; // 0x140155FE0
extern u8 g_dsp_sse41_190[]; // 0x140156670

extern u8 g_dsp_avx2_000[]; // 0x14014D250
extern u8 g_dsp_avx2_008[]; // 0x14014D280
extern u8 g_dsp_avx2_010[]; // 0x14014D270
extern u8 g_dsp_avx2_018[]; // 0x14014D2C0
extern u8 g_dsp_avx2_020[]; // 0x14014D2E0
extern u8 g_dsp_avx2_028[]; // 0x14014D2D0
extern u8 g_dsp_avx2_030[]; // 0x14014D290
extern u8 g_dsp_avx2_038[]; // 0x14014D2A0
extern u8 g_dsp_avx2_040[]; // 0x14014D2B0
extern u8 g_dsp_avx2_048[]; // 0x14014BC00
extern u8 g_dsp_avx2_0a0[]; // 0x14014E350
extern u8 g_dsp_avx2_0a8[]; // 0x14014E370
extern u8 g_dsp_avx2_0b0[]; // 0x14014E360
extern u8 g_dsp_avx2_0b8[]; // 0x14014E3B0
extern u8 g_dsp_avx2_0c0[]; // 0x14014E3D0
extern u8 g_dsp_avx2_0c8[]; // 0x14014E3C0
extern u8 g_dsp_avx2_0d0[]; // 0x14014E380
extern u8 g_dsp_avx2_0d8[]; // 0x14014E390
extern u8 g_dsp_avx2_0e0[]; // 0x14014E3A0
extern u8 g_dsp_avx2_0e8[]; // 0x14014C5E0
extern u8 g_dsp_avx2_140[]; // 0x14014F5D0
extern u8 g_dsp_avx2_148[]; // 0x14014F970
extern u8 g_dsp_avx2_150[]; // 0x14014FE10
extern u8 g_dsp_avx2_158[]; // 0x1401517F0
extern u8 g_dsp_avx2_160[]; // 0x140150EA0
extern u8 g_dsp_avx2_168[]; // 0x140150450
extern u8 g_dsp_avx2_170[]; // 0x140151F50
extern u8 g_dsp_avx2_178[]; // 0x140152170
extern u8 g_dsp_avx2_180[]; // 0x140152360
extern u8 g_dsp_avx2_188[]; // 0x14014F1D0
extern u8 g_dsp_avx2_190[]; // 0x14014F180
extern u8 g_dsp_avx2_198[]; // 0x140152590
}

struct CoreVideoDspTable {
    void* slot[52]; // 0x000..0x198
};

// 0x142300680 (914B) - Populate video DSP function table based on detected CPU SIMD flags
void core_video_dsp_cpu_dispatch(CoreVideoDspTable* tbl) {
    u8 flags = core_vid_cpu_flags();
    if (!(flags & 0x02u)) return;
    tbl->slot[0x188 / 8] = g_dsp_sse2_188;
    tbl->slot[0x190 / 8] = g_dsp_sse2_190;

    if (!(flags & 0x08u)) return;
    tbl->slot[0x000 / 8] = g_dsp_ssse3_000;
    tbl->slot[0x008 / 8] = g_dsp_ssse3_008;
    tbl->slot[0x010 / 8] = g_dsp_ssse3_010;
    tbl->slot[0x018 / 8] = g_dsp_ssse3_018;
    tbl->slot[0x020 / 8] = g_dsp_ssse3_020;
    tbl->slot[0x028 / 8] = g_dsp_ssse3_028;
    tbl->slot[0x030 / 8] = g_dsp_ssse3_030;
    tbl->slot[0x038 / 8] = g_dsp_ssse3_038;
    tbl->slot[0x040 / 8] = g_dsp_ssse3_040;
    tbl->slot[0x048 / 8] = g_dsp_ssse3_048;
    tbl->slot[0x0A0 / 8] = g_dsp_ssse3_0a0;
    tbl->slot[0x0A8 / 8] = g_dsp_ssse3_0a8;
    tbl->slot[0x0B0 / 8] = g_dsp_ssse3_0b0;
    tbl->slot[0x0B8 / 8] = g_dsp_ssse3_0b8;
    tbl->slot[0x0C0 / 8] = g_dsp_ssse3_0c0;
    tbl->slot[0x0C8 / 8] = g_dsp_ssse3_0c8;
    tbl->slot[0x0D0 / 8] = g_dsp_ssse3_0d0;
    tbl->slot[0x0D8 / 8] = g_dsp_ssse3_0d8;
    tbl->slot[0x0E0 / 8] = g_dsp_ssse3_0e0;
    tbl->slot[0x0E8 / 8] = g_dsp_ssse3_0e8;
    tbl->slot[0x140 / 8] = g_dsp_ssse3_140;
    tbl->slot[0x148 / 8] = g_dsp_ssse3_148;
    tbl->slot[0x150 / 8] = g_dsp_ssse3_150;
    tbl->slot[0x168 / 8] = g_dsp_ssse3_168;
    tbl->slot[0x170 / 8] = g_dsp_ssse3_170;
    tbl->slot[0x178 / 8] = g_dsp_ssse3_178;
    tbl->slot[0x180 / 8] = g_dsp_ssse3_180;
    tbl->slot[0x188 / 8] = g_dsp_ssse3_188;
    tbl->slot[0x190 / 8] = g_dsp_ssse3_190;
    tbl->slot[0x198 / 8] = g_dsp_ssse3_198;

    if (!(flags & 0x10u)) return;
    tbl->slot[0x188 / 8] = g_dsp_sse41_188;
    tbl->slot[0x190 / 8] = g_dsp_sse41_190;

    if (!(flags & 0x80u)) return;
    tbl->slot[0x000 / 8] = g_dsp_avx2_000;
    tbl->slot[0x008 / 8] = g_dsp_avx2_008;
    tbl->slot[0x010 / 8] = g_dsp_avx2_010;
    tbl->slot[0x018 / 8] = g_dsp_avx2_018;
    tbl->slot[0x020 / 8] = g_dsp_avx2_020;
    tbl->slot[0x028 / 8] = g_dsp_avx2_028;
    tbl->slot[0x030 / 8] = g_dsp_avx2_030;
    tbl->slot[0x038 / 8] = g_dsp_avx2_038;
    tbl->slot[0x040 / 8] = g_dsp_avx2_040;
    tbl->slot[0x048 / 8] = g_dsp_avx2_048;
    tbl->slot[0x0A0 / 8] = g_dsp_avx2_0a0;
    tbl->slot[0x0A8 / 8] = g_dsp_avx2_0a8;
    tbl->slot[0x0B0 / 8] = g_dsp_avx2_0b0;
    tbl->slot[0x0B8 / 8] = g_dsp_avx2_0b8;
    tbl->slot[0x0C0 / 8] = g_dsp_avx2_0c0;
    tbl->slot[0x0C8 / 8] = g_dsp_avx2_0c8;
    tbl->slot[0x0D0 / 8] = g_dsp_avx2_0d0;
    tbl->slot[0x0D8 / 8] = g_dsp_avx2_0d8;
    tbl->slot[0x0E0 / 8] = g_dsp_avx2_0e0;
    tbl->slot[0x0E8 / 8] = g_dsp_avx2_0e8;
    tbl->slot[0x140 / 8] = g_dsp_avx2_140;
    tbl->slot[0x148 / 8] = g_dsp_avx2_148;
    tbl->slot[0x150 / 8] = g_dsp_avx2_150;
    tbl->slot[0x158 / 8] = g_dsp_avx2_158;
    tbl->slot[0x160 / 8] = g_dsp_avx2_160;
    tbl->slot[0x168 / 8] = g_dsp_avx2_168;
    tbl->slot[0x170 / 8] = g_dsp_avx2_170;
    tbl->slot[0x178 / 8] = g_dsp_avx2_178;
    tbl->slot[0x180 / 8] = g_dsp_avx2_180;
    tbl->slot[0x188 / 8] = g_dsp_avx2_188;
    tbl->slot[0x190 / 8] = g_dsp_avx2_190;
    tbl->slot[0x198 / 8] = g_dsp_avx2_198;
}
