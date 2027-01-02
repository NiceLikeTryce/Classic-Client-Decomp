#include "wow/ui.h"

// 0x140527D28
extern "C" uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);
// 0x14252FCE0
extern "C" int32_t sub_14252FCE0(uint32_t mode);
// 0x1406D2840
extern "C" void sub_1406D2840(const char* msg);
// 0x141A4DC50
extern "C" int32_t sub_141A4DC50();
// 0x14252F5A0
extern "C" void sub_14252F5A0(uint8_t mode);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);

// 0x141a63950 (194B) - ui_cmd_set_ssao_mode
extern "C" bool sub_141A63950(void* ctx, void* arg1, const char* argStr, void* allowFlag) {
    uint32_t radix = 10u;
    if (argStr != nullptr && argStr[0] == '0' && (argStr[1] == 'x' || argStr[1] == 'X')) {
        radix = 16u;
    }
    uint32_t mode = sub_140527D28(argStr, nullptr, radix);
    if (sub_14252FCE0(mode) != 0) {
        sub_1406D2840("Unsupported SSAO mode.");
        return false;
    }
    bool isActive = (sub_141A4DC50() == 1);
    bool hasAllow = (allowFlag != nullptr);
    if (hasAllow == isActive) {
        sub_14252F5A0(static_cast<uint8_t>(mode));
        char buf[0x100]{};
        sub_14020C530(buf, sizeof(buf), "SSAO mode set to %d", mode);
        sub_1406D2840(buf);
    }
    return true;
}
