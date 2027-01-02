#include "wow/ui.h"
#include <cmath>

// 0x142BBF750
extern uint32_t g_axisMaskFlags_142BBF750[3];
// 0x142BBF770
extern const char* g_axisNames_142BBF770[];

// 0x14020CB30
extern "C" float sub_14020CB30(const char* name);

// 0x14195ef90 (202B) - ui_check_axis_angle_match
extern "C" int32_t sub_14195EF90(const uint8_t* objBase, int32_t groupIndex) {
    const char** names = &g_axisNames_142BBF770[groupIndex * 3];
    const float* angles = reinterpret_cast<const float*>(objBase + 0xD0 + groupIndex * 12);
    for (int i = 0; i < 3; ++i) {
        float val = sub_14020CB30(names[i]);
        if (g_axisMaskFlags_142BBF750[i] != 0) {
            float rad = val * 0.0174532924f;
            if (std::fabs(angles[i] - rad) >= 0.001f) {
                return 0;
            }
        }
    }
    return 1;
}
