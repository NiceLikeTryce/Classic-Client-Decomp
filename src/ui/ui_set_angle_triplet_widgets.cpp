#include "wow/ui.h"

struct AngleControlSlot {
    void* widget;
    uint64_t reserved;
};

struct AngleFieldGroup {
    uint8_t pad00[0xD0];
    float angles[16][3];
};

extern int32_t g_angleDisplayMask_142BBF750[];       // 0x142BBF750
extern AngleControlSlot g_angleWidgets_1431F91A0[];   // 0x1431F91A0

// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);
// 0x1406CE260
extern "C" void sub_1406CE260(void* a, const char* b, uint8_t c, uint32_t d, uint8_t e, uint8_t f);

// 0x14195cef0 (247B) - ui_set_angle_triplet_widgets
extern "C" void sub_14195CEF0(AngleFieldGroup* group, int32_t index, float x, float y, float z) {
    constexpr float kRadToDeg = 57.29578f;
    group->angles[index][0] = x;
    group->angles[index][1] = y;
    group->angles[index][2] = z;

    int32_t base = index * 3;
    for (int i = 0; i < 3; ++i) {
        if (g_angleDisplayMask_142BBF750[base + i] != 0) {
            char buffer[0x28];
            sub_14020C530(buffer, sizeof(buffer), "%f", static_cast<double>(group->angles[index][i] * kRadToDeg));
            sub_1406CE260(g_angleWidgets_1431F91A0[base + i].widget, buffer, true, 0, 0, 1);
        }
    }
}
