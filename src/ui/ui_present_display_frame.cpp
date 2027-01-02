// 0x1415E6AA0 (163B) - UiPresentDisplayFrame
// 0x1415E6B50 (159B) - UiAdvanceLoadingStep
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_1415332A0(uint32_t a, uint32_t b); // 0x1415332A0
extern uint16_t sub_1415CEFA0(void* obj, int64_t idx); // 0x1415CEFA0
extern int32_t sub_1415F3010(uint32_t zero); // 0x1415F3010
extern int32_t sub_1415F3120(uint32_t zero); // 0x1415F3120
extern void sub_1415F32E0(uint32_t zero); // 0x1415F32E0
extern void sub_1415F5EF0(float delay, void (*cb)(), uint32_t flags); // 0x1415F5EF0
extern void sub_141A56940(void* target, uint32_t id, void* mat); // 0x141A56940
extern void sub_141A579D0(void* target, uint32_t id, int32_t height); // 0x141A579D0
extern void sub_141A57F50(void* target, uint8_t flag); // 0x141A57F50
extern float g_uiMatRow1_1425E82E0[4]; // 0x1425E82E0
extern float g_uiMatRow2_1425E82F0[4]; // 0x1425E82F0
extern float g_uiStepDelay_1425E8290; // 0x1425E8290
extern uint8_t g_db2LoadStep_142CFA420[]; // 0x142CFA420
extern void* g_loadObj_143172220; // 0x143172220
extern int32_t g_loadIdx_14317222C; // 0x14317222C
extern uint8_t* g_loadRec_143172230; // 0x143172230
extern uint32_t g_loadParam_143172238; // 0x143172238
}

// 0x1415E6B50 (159B) - UiAdvanceLoadingStep
extern "C" void UiAdvanceLoadingStep() {
    g_loadRec_143172230 = nullptr;
    sub_1415332A0(g_loadParam_143172238, 0);
    if (g_loadObj_143172220) {
        int32_t idx = ++g_loadIdx_14317222C;
        if (static_cast<uint32_t>(idx) < 8u && sub_1415CEFA0(g_loadObj_143172220, idx) != 0) {
            uint16_t id = sub_1415CEFA0(g_loadObj_143172220, g_loadIdx_14317222C);
            int32_t found = 0;
            g_loadRec_143172230 = w98b_db2_get_1408638b0(g_db2LoadStep_142CFA420, id, 0, &found);
        }
    }
    if (sub_1415F3120(0) && !sub_1415F3010(0)) {
        sub_1415F32E0(0);
    }
}

// 0x1415E6AA0 (163B) - UiPresentDisplayFrame
extern "C" void UiPresentDisplayFrame(void* target, const uint32_t* desc) {
    if (desc[3] != 0) {
        return;
    }
    float mat[16]{};
    mat[0] = 1.0f;
    for (int i = 0; i < 4; ++i) {
        mat[5 + i] = g_uiMatRow1_1425E82E0[i];
        mat[9 + i] = g_uiMatRow2_1425E82F0[i];
    }
    mat[15] = 1.0f;
    sub_141A56940(target, desc[0], mat);
    int32_t h = *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(mat) + 0x18) -
                *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(mat) + 0x14) - 1;
    sub_141A579D0(target, desc[0], h);
    sub_141A57F50(target, 1);
    sub_1415F5EF0(g_uiStepDelay_1425E8290, &UiAdvanceLoadingStep, 0);
}
