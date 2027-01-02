#include "wow/ui.h"

extern "C" {
extern uint32_t sub_140527D28(const char* s, const char* endPtr, uint32_t base); // 0x140527d28
extern int32_t sub_141505100(uint32_t mode); // 0x141505100
extern void sub_1406D2840(const char* msg); // 0x1406d2840
extern int32_t sub_141A4DC50(); // 0x141a4dc50
extern void sub_141504730(uint8_t mode); // 0x141504730
extern const char* sub_141502280(uint8_t mode); // 0x141502280
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020c530
}

// 0x141a63d20 (202B) - ui_cmd_set_shadow_mode
extern "C" bool sub_141A63D20(void* /*a*/, void* /*b*/, const char* arg, void* force) {
    uint32_t base = 10u;
    if (arg != nullptr && arg[0] == '0' && (arg[1] == 'x' || arg[1] == 'X')) {
        base = 16u;
    }
    uint32_t mode = sub_140527D28(arg, nullptr, base);
    if (sub_141505100(mode) != 0) {
        sub_1406D2840("Unsupported shadow mode.");
        return false;
    }
    bool isOne = (sub_141A4DC50() == 1);
    if ((force != nullptr) == isOne) {
        sub_141504730(static_cast<uint8_t>(mode));
        const char* name = sub_141502280(static_cast<uint8_t>(mode));
        char buf[256] = {};
        sub_14020C530(buf, sizeof(buf), "Shadow mode changed to %s", name);
        sub_1406D2840(buf);
    }
    return true;
}
