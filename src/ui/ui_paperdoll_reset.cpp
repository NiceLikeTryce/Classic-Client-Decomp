// 0x1417AD6C0 (282B) - UiPaperDollResetCallbacks
// 0x1417AD7E0 (124B) - UiIsPlayerEquipSlotFourKindSix
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140500610(void* dst, int val, size_t sz); // 0x140500610
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_14132B710(void* item); // 0x14132B710
extern int32_t sub_14132F3B0(void* item); // 0x14132F3B0
extern void* sub_1413D1030(void* inv, int32_t slot); // 0x1413D1030
extern void sub_141485D50(void* obj, uint8_t kind, uint32_t field, void* cb, void* ctx); // 0x141485D50
extern void sub_1418779E0(const void* guid); // 0x1418779E0
extern uint8_t g_paperDollCb1_1417AE430[]; // 0x1417AE430
extern uint8_t g_paperDollCb2_1417AE470[]; // 0x1417AE470
extern uint8_t g_paperDollCb3_1417AE3A0[]; // 0x1417AE3A0
extern uint32_t g_pdFlagA_1431B7B68; // 0x1431B7B68
extern uint32_t g_pdFlagB_1431B7910; // 0x1431B7910
extern uint32_t g_pdFlagC_1431B7914; // 0x1431B7914
extern uint8_t g_pdClearBuf_1431B79E0[]; // 0x1431B79E0
extern uint8_t g_pdClearHdr_1431B7960[]; // 0x1431B7960
extern uint64_t g_pdGuidLo_1431B7B70; // 0x1431B7B70
extern uint64_t g_pdGuidHi_1431B7B78; // 0x1431B7B78
}

// 0x1417AD6C0 (282B) - UiPaperDollResetCallbacks
extern "C" void UiPaperDollResetCallbacks() {
    uint8_t* player = w98b_pguid_141268770();
    uint64_t flags = *reinterpret_cast<const uint64_t*>(player + 8);
    if (((flags >> 58) & 0xFF) != 0) {
        sub_141485D50(player, 5, 0x1684, g_paperDollCb1_1417AE430, nullptr);
        sub_141485D50(player, 5, 0x1688, g_paperDollCb2_1417AE470, nullptr);
        sub_141485D50(player, 5, 0x1F34, g_paperDollCb3_1417AE3A0, nullptr);
    }
    uint64_t zeroGuid[2]{0, 0};
    if (g_pdGuidLo_1431B7B70 != 0 || g_pdGuidHi_1431B7B78 != 0) {
        g_pdFlagA_1431B7B68 = 0;
        g_pdFlagB_1431B7910 = 0;
        g_pdFlagC_1431B7914 = 0;
        g_pdGuidLo_1431B7B70 = 0;
        g_pdGuidHi_1431B7B78 = 0;
        sub_140500610(g_pdClearBuf_1431B79E0, 0, 0x150);
        sub_140500610(g_pdClearHdr_1431B7960, 0, 0x78);
        sub_1418779E0(zeroGuid);
    }
}

// 0x1417AD7E0 (124B) - UiIsPlayerEquipSlotFourKindSix
extern "C" uint8_t UiIsPlayerEquipSlotFourKindSix() {
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }
    void* item = sub_1413D1030(player + 0x28FE0, 0x10);
    if (!item || sub_14132B710(item) != 4) {
        return 0;
    }
    return sub_14132F3B0(item) == 6 ? 1 : 0;
}
