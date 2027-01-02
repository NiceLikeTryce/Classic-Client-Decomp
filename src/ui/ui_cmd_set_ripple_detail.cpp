#include "wow/ui.h"

// 0x140527D28
extern "C" uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);
// 0x142511FE0
extern "C" int32_t sub_142511FE0(uint32_t mode);
// 0x1406D2840
extern "C" void sub_1406D2840(const char* msg);
// 0x141A4DC50
extern "C" int32_t sub_141A4DC50();
// 0x142511E80
extern "C" void sub_142511E80(uint32_t mode);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);

// 0x141a63880 (193B) - ui_cmd_set_ripple_detail
extern "C" bool sub_141A63880(void* ctx, void* arg1, const char* argStr, void* allowFlag) {
    uint32_t radix = 10u;
    if (argStr != nullptr && argStr[0] == '0' && (argStr[1] == 'x' || argStr[1] == 'X')) {
        radix = 16u;
    }
    uint32_t mode = sub_140527D28(argStr, nullptr, radix);
    if (sub_142511FE0(mode) != 0) {
        sub_1406D2840("Unsupported ripple detail mode.");
        return false;
    }
    bool isActive = (sub_141A4DC50() == 1);
    bool hasAllow = (allowFlag != nullptr);
    if (hasAllow == isActive) {
        sub_142511E80(mode);
        char buf[0x100]{};
        sub_14020C530(buf, sizeof(buf), "Ripple detail changed to %d", mode);
        sub_1406D2840(buf);
    }
    return true;
}
