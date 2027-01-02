// 0x14184AE00 (351B) - UiMiniMapBlipsReset
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140500610(void* dst, int val, size_t sz); // 0x140500610
extern void sub_1401FF120(const void*); // 0x1401FF120
extern void g_mmCbA_14184A970(); // 0x14184A970
extern void g_mmCbB_14184A730(); // 0x14184A730
extern void g_mmCbC_14184AA20(); // 0x14184AA20
extern void g_mmCbD_14184A950(); // 0x14184A950
extern void g_mmCbE_14184A530(); // 0x14184A530
extern void* g_mmSlotA_142F31330; // 0x142F31330
extern void* g_mmSlotB_142F31338; // 0x142F31338
extern void* g_mmSlotC_142F31340; // 0x142F31340
extern void* g_mmSlotD_142F31348; // 0x142F31348
extern void* g_mmSlotE_142F31350; // 0x142F31350
extern void* g_mmSlotF_142F31370; // 0x142F31370
extern void* g_mmSlotG_142F31378; // 0x142F31378
extern uint8_t g_mmHdrInit_14280EAA0[]; // 0x14280EAA0
extern uint8_t g_mmHdr_1431D2630[]; // 0x1431D2630
extern uint8_t g_mmBuf_1431D2640[]; // 0x1431D2640
extern uint8_t g_mmFlags_1431D2A48[]; // 0x1431D2A48
extern uint64_t g_mmPtrs_1431D2A50[]; // 0x1431D2A50
extern uint32_t g_mmCapA_1431D2A78; // 0x1431D2A78
extern void* g_mmBufA_1431D2A80; // 0x1431D2A80
extern uint32_t g_mmCntA_1431D2A88; // 0x1431D2A88
extern uint32_t g_mmCapB_1431D2A98; // 0x1431D2A98
extern void* g_mmBufB_1431D2AA0; // 0x1431D2AA0
extern uint32_t g_mmCntB_1431D2AA8; // 0x1431D2AA8
extern uint32_t g_mmCapC_1431D2AB8; // 0x1431D2AB8
extern void* g_mmBufC_1431D2AC0; // 0x1431D2AC0
extern uint32_t g_mmCntC_1431D2AC8; // 0x1431D2AC8
extern char g_mmTagA_142C36BF8[]; // 0x142C36BF8
extern char g_mmTagB_142C36BB8[]; // 0x142C36BB8
extern char g_mmTagC_142C36B70[]; // 0x142C36B70
}

// 0x14184AE00 (351B) - UiMiniMapBlipsReset
extern "C" void UiMiniMapBlipsReset() {
    sub_140500610(g_mmBuf_1431D2640, 0, 0x408);
    for (int i = 0; i < 16; ++i) {
        g_mmHdr_1431D2630[i] = g_mmHdrInit_14280EAA0[i];
    }
    if (g_mmBufA_1431D2A80) {
        w98d_free_14020b190(g_mmBufA_1431D2A80, g_mmTagA_142C36BF8, -2);
    }
    g_mmCntA_1431D2A88 = 0;
    g_mmCapA_1431D2A78 = 0;
    g_mmBufA_1431D2A80 = nullptr;

    if (g_mmBufB_1431D2AA0) {
        w98d_free_14020b190(g_mmBufB_1431D2AA0, g_mmTagB_142C36BB8, -2);
    }
    g_mmCntB_1431D2AA8 = 0;
    g_mmCapB_1431D2A98 = 0;
    g_mmBufB_1431D2AA0 = nullptr;

    if (g_mmBufC_1431D2AC0) {
        w98d_free_14020b190(g_mmBufC_1431D2AC0, g_mmTagC_142C36B70, -2);
    }
    g_mmSlotA_142F31330 = reinterpret_cast<void*>(&g_mmCbA_14184A970);
    g_mmSlotB_142F31338 = reinterpret_cast<void*>(&g_mmCbB_14184A730);
    g_mmSlotC_142F31340 = reinterpret_cast<void*>(&g_mmCbC_14184AA20);
    g_mmSlotD_142F31348 = reinterpret_cast<void*>(&g_mmCbD_14184A950);
    g_mmSlotE_142F31350 = reinterpret_cast<void*>(&g_mmCbE_14184A530);
    g_mmSlotF_142F31370 = reinterpret_cast<void*>(&sub_1401FF120);
    g_mmSlotG_142F31378 = reinterpret_cast<void*>(&sub_1401FF120);
    g_mmCntC_1431D2AC8 = 0;
    g_mmCapC_1431D2AB8 = 0;
    g_mmBufC_1431D2AC0 = nullptr;
    for (int i = 0; i < 5; ++i) {
        g_mmPtrs_1431D2A50[i] = 0;
    }
    g_mmFlags_1431D2A48[0] = 0;
    g_mmFlags_1431D2A48[1] = 0;
    g_mmFlags_1431D2A48[4] = 0;
}
