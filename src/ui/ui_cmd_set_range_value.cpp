#include "wow/ui.h"

// 0x140527D28
extern "C" uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);
// 0x141A7ADC0
extern "C" void sub_141A7ADC0(int32_t* outMin, int32_t* outMax);
// 0x141A4DC50
extern "C" int32_t sub_141A4DC50();
// 0x141A51F50
extern "C" void sub_141A51F50(int32_t val);
// 0x1402F73C0
extern "C" void sub_1402F73C0(char* dst, const char* fmt, int32_t minVal, int32_t maxVal);
// 0x1406D2840
extern "C" void sub_1406D2840(const char* msg);

// 0x141a5dab0 (203B) - ui_cmd_set_range_value
extern "C" bool sub_141A5DAB0(void* ctx, void* arg1, const char* argStr, void* allowFlag) {
    (void)ctx;
    (void)arg1;
    uint32_t radix = 10u;
    if (argStr != nullptr && argStr[0] == '0' && (argStr[1] == 'x' || argStr[1] == 'X')) {
        radix = 16u;
    }
    int32_t val = static_cast<int32_t>(sub_140527D28(argStr, nullptr, radix));
    int32_t minVal = 0;
    int32_t maxVal = 0;
    sub_141A7ADC0(&minVal, &maxVal);
    if (val < minVal || val > maxVal) {
        char buf[0x100]{};
        sub_1402F73C0(buf, "Value must be between %d and %d.", minVal, maxVal);
        sub_1406D2840(buf);
        return false;
    }
    bool isActive = (sub_141A4DC50() == 1);
    bool hasAllow = (allowFlag != nullptr);
    if (hasAllow == isActive) {
        sub_141A51F50(val);
    }
    return true;
}
