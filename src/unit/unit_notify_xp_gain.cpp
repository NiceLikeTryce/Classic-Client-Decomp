#include "wow/unit.h"

namespace {

struct XpGainUnit {
    uint8_t pad00[0x180];
    void* uiCtx;
};

} // namespace

// 0x140962D40
extern "C" void sub_140962D40(const char* key, char* dst, uint32_t size, int32_t a, uint32_t b, uint8_t c);
// 0x140962950
extern "C" void sub_140962950(char* dst, size_t size, uint32_t val);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);
// 0x1409B26D0
extern "C" void sub_1409B26D0(void* uiCtx, uint32_t kind, const char* text,
                              uint32_t flag, const int32_t* amountPtr, const void* color);

// 0x1413e1800 (201B) - unit_notify_xp_gain
extern "C" void sub_1413E1800(void* rawUnit, uint32_t xpAmount) {
    char labelBuf[0x40]{};
    char numBuf[0x40]{};
    char outBuf[0x40]{};
    sub_140962D40("XP", labelBuf, sizeof(labelBuf), -1, 0u, 0u);
    sub_140962950(numBuf, sizeof(numBuf), xpAmount);
    sub_14020C530(outBuf, sizeof(outBuf), "%s: %s", labelBuf, numBuf);
    auto* unit = static_cast<XpGainUnit*>(rawUnit);
    sub_1409B26D0(unit->uiCtx, 7u, outBuf, 0u, nullptr, nullptr);
}
