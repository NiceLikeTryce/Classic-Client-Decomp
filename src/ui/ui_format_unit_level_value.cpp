#include "wow/ui.h"

namespace {

struct LevelErrorFlag {
    uint8_t pad00[0x08];
    uint8_t missing;
};

static inline void AppendLevelTextBounded(char* dst, const char* src, uint32_t dstCap) {
    uint32_t len = 0;
    while (len < dstCap && dst[len] != '\0') {
        ++len;
    }
    if (len >= dstCap) {
        return;
    }
    uint32_t remain = dstCap - len;
    if (src[0] == '\0') {
        dst[len] = '\0';
        return;
    }
    uint32_t pos = 0;
    while (remain > 1 && src[pos] != '\0') {
        dst[len + pos] = src[pos];
        ++pos;
        --remain;
    }
    dst[len + pos] = '\0';
}

} // namespace

// 0x1416352B0
extern "C" void* sub_1416352B0(const void* unitToken);
// 0x14126A110
extern "C" int32_t sub_14126A110(void* unitObj);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);

// 0x1418ece30 (195B) - ui_format_unit_level_value
extern "C" float sub_1418ECE30(void* unitToken, void* rawErr, char* dst, uint32_t dstCap) {
    void* obj = sub_1416352B0(unitToken);
    if (obj == nullptr) {
        static_cast<LevelErrorFlag*>(rawErr)->missing = 1;
        return 0.0f;
    }
    int32_t val = sub_14126A110(obj);
    char tmp[0x20]{};
    sub_14020C530(tmp, sizeof(tmp), "%d", val);
    AppendLevelTextBounded(dst, tmp, dstCap);
    return static_cast<float>(val);
}
