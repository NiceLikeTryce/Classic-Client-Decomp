#include "wow/render.h"

#include <cstdint>

extern "C" {
// 0x1423071D0
std::uint32_t sub_1423071D0();
// SSE4.1 dispatch targets
extern void* const g_simdSse_1401195B0;
extern void* const g_simdSse_140119A40;
extern void* const g_simdSse_140119A80;
extern void* const g_simdSse_140119990;
extern void* const g_simdSse_140119380;
extern void* const g_simdSse_140119570;
extern void* const g_simdSse_14011C7C0;
extern void* const g_simdSse_14011A1F0;
extern void* const g_simdSse_140119AD0;
extern void* const g_simdSse_140119E60;
extern void* const g_simdSse_14011CEE0;
extern void* const g_simdSse_14011B030;
extern void* const g_simdSse_14011B620;
extern void* const g_simdSse_14011B5D0;
extern void* const g_simdSse_14011B540;
extern void* const g_simdSse_14011B650;
extern void* const g_simdSse_14011B990;
extern void* const g_simdSse_14011BD70;
extern void* const g_simdSse_14011AE90;
// AVX2 dispatch targets
extern void* const g_simdAvx_140112BB0;
extern void* const g_simdAvx_140112EF0;
extern void* const g_simdAvx_140112AD0;
extern void* const g_simdAvx_140112B20;
extern void* const g_simdAvx_140112F50;
extern void* const g_simdAvx_140112F20;
extern void* const g_simdAvx_1401130D0;
extern void* const g_simdAvx_140113CC0;
extern void* const g_simdAvx_1401134F0;
extern void* const g_simdAvx_140113840;
extern void* const g_simdAvx_1401144C0;
extern void* const g_simdAvx_140115670;
extern void* const g_simdAvx_1401167F0;
extern void* const g_simdAvx_140118090;
extern void* const g_simdAvx_140118900;
extern void* const g_simdAvx_140118CB0;
extern void* const g_simdAvx_140118830;
extern void* const g_simdAvx_140118880;
extern void* const g_simdAvx_140118CE0;
extern void* const g_simdAvx_140118F60;
extern void* const g_simdAvx_140119220;
} // extern "C"

namespace {
struct DspDispatchTable {
    void* const* entries[24];
};
} // namespace

// 0x1422FE3A0 (507B)
void RenderVideo_InitDspDispatch_1422FE3A0(DspDispatchTable* table) {
    const std::uint32_t caps = sub_1423071D0();
    if ((caps & 0x08u) == 0u) {
        return;
    }
    table->entries[0] = &g_simdSse_1401195B0;
    table->entries[5] = &g_simdSse_140119A40;
    table->entries[4] = &g_simdSse_140119A80;
    table->entries[3] = &g_simdSse_140119990;
    table->entries[2] = &g_simdSse_140119380;
    table->entries[1] = &g_simdSse_140119570;
    table->entries[12] = &g_simdSse_14011C7C0;
    table->entries[9] = &g_simdSse_14011A1F0;
    table->entries[10] = &g_simdSse_140119AD0;
    table->entries[11] = &g_simdSse_140119E60;
    table->entries[13] = &g_simdSse_14011CEE0;
    table->entries[17] = &g_simdSse_14011B030;
    table->entries[22] = &g_simdSse_14011B620;
    table->entries[21] = &g_simdSse_14011B5D0;
    table->entries[20] = &g_simdSse_14011B540;
    table->entries[14] = &g_simdSse_14011B650;
    table->entries[15] = &g_simdSse_14011B990;
    table->entries[16] = &g_simdSse_14011BD70;
    table->entries[23] = &g_simdSse_14011AE90;

    if ((caps & 0x80u) == 0u) {
        return;
    }
    table->entries[0] = &g_simdAvx_140112BB0;
    table->entries[5] = &g_simdAvx_140112EF0;
    table->entries[4] = &g_simdAvx_140112AD0;
    table->entries[3] = &g_simdAvx_140112B20;
    table->entries[2] = &g_simdAvx_140112F50;
    table->entries[1] = &g_simdAvx_140112F20;
    table->entries[12] = &g_simdAvx_1401130D0;
    table->entries[9] = &g_simdAvx_140113CC0;
    table->entries[10] = &g_simdAvx_1401134F0;
    table->entries[11] = &g_simdAvx_140113840;
    table->entries[6] = &g_simdAvx_1401144C0;
    table->entries[7] = &g_simdAvx_140115670;
    table->entries[8] = &g_simdAvx_1401167F0;
    table->entries[13] = &g_simdAvx_140118090;
    table->entries[17] = &g_simdAvx_140118900;
    table->entries[22] = &g_simdAvx_140118CB0;
    table->entries[21] = &g_simdAvx_140118830;
    table->entries[20] = &g_simdAvx_140118880;
    table->entries[14] = &g_simdAvx_140118CE0;
    table->entries[15] = &g_simdAvx_140118F60;
    table->entries[23] = &g_simdAvx_140119220;
}
