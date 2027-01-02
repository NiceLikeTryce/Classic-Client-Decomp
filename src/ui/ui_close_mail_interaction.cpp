// 0x1416bcc70 (213B) - ui_close_mail_interaction  [real=0x1416bcc70]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct CloseMailGuid {
    uint64_t lo;
    uint64_t hi;
};

extern CloseMailGuid g_closeMailGuidA;
extern CloseMailGuid g_closeMailGuidB;
extern uint32_t g_closeMailFlags;
extern uint64_t g_closeMailTimestamp;
extern uint64_t g_closeMailOwner;
extern uint8_t g_closeMailPending;
extern float g_closeMailDistance;
extern void* g_closeMailTarget;

void sub_1418C1FF0();
void sub_1416BCBA0(uint32_t arg);
void sub_1416BFD00(void* target, uint32_t zeroFlag);
void sub_1415D7CE0(const void* guid, uint32_t zeroFlag);
void sub_14109ADB0();
void sub_140A9A510(void* packet);
void sub_1402BCD10(void* packet);
}

void ui_close_mail_interaction(uint8_t immediate) {
    sub_1418C1FF0();
    sub_1416BCBA0(0u);

    if (immediate != 0) {
        g_closeMailGuidA = { 0, 0 };
        sub_1416BFD00(&g_closeMailTarget, 0u);
        g_closeMailFlags = 0;
        g_closeMailTimestamp = 0;
        return;
    }

    if ((g_closeMailGuidB.hi >> 58) == 0) {
        return;
    }

    CloseMailGuid guid = g_closeMailGuidB;
    sub_1415D7CE0(&guid, 0u);
    g_closeMailOwner = 0;
    g_closeMailGuidB = { 0, 0 };
    sub_14109ADB0();

    if (g_closeMailPending != 0) {
        uint8_t packet[0x30];
        sub_140A9A510(packet);
        sub_1402BCD10(packet);
        g_closeMailDistance = -1.0f;
        g_closeMailPending = 0;
    }
}
