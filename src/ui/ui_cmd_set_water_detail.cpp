#include "wow/ui.h"

extern "C" {
extern uint32_t sub_140527D28(const char* s, const char* endPtr, uint32_t base); // 0x140527d28
extern int32_t sub_142511FF0(uint32_t mode); // 0x142511ff0
extern void sub_1406D2840(const char* msg); // 0x1406d2840
extern int32_t sub_141A4DC50(); // 0x141a4dc50
extern void sub_142511EB0(uint32_t mode); // 0x142511eb0
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020c530
}

// 0x141a64690 (188B) - ui_cmd_set_water_detail
extern "C" bool sub_141A64690(void* /*a*/, void* /*b*/, const char* arg, void* force) {
    uint32_t base = 10u;
    if (arg != nullptr && arg[0] == '0' && (arg[1] == 'x' || arg[1] == 'X')) {
        base = 16u;
    }
    uint32_t mode = sub_140527D28(arg, nullptr, base);
    if (sub_142511FF0(mode) != 0) {
        sub_1406D2840("Unsupported water detail mode.");
        return false;
    }
    bool isOne = (sub_141A4DC50() == 1);
    if ((force != nullptr) == isOne) {
        sub_142511EB0(mode);
        char buf[256] = {};
        sub_14020C530(buf, sizeof(buf), "Water detail changed to %d", mode);
        sub_1406D2840(buf);
    }
    return true;
}
