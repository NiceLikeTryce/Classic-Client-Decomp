// 0x141729200 (208B) - ScriptGetVideoOption
// 0x1417292D0 (206B) - ScriptGetVideoOptions
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_14058F490(void* L, int32_t narr); // 0x14058F490
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern int sub_140590130(void* L, int idx); // 0x140590130
extern void sub_1405907F0(void* L, double v); // 0x1405907F0
extern void sub_140590810(void* L, const char* s); // 0x140590810
extern int32_t sub_140591440(void* L, int32_t idx); // 0x140591440
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t sub_141A4ED00(const char* cvar, int32_t masterIdx, uint8_t isRaid); // 0x141A4ED00
extern const void* sub_141A5E2E0(int32_t val, uint8_t isRaid); // 0x141A5E2E0
extern char g_usageGetVideoOption_142803DA0[]; // 0x142803DA0
extern char g_usageGetVideoOptions_142803DD8[]; // 0x142803DD8
}

namespace {

struct VideoOptPair {
    const char* name;
    int32_t value;
    uint32_t pad0C;
};
static_assert(sizeof(VideoOptPair) == 0x10, "VideoOptPair");

} // namespace

// 0x141729200 (208B) - ScriptGetVideoOption
extern "C" int32_t ScriptGetVideoOption(void* L) {
    if (!sub_140590130(L, 1) || !sub_140590100(L, 2)) {
        sub_140592120(L, g_usageGetVideoOption_142803DA0);
        return 0;
    }
    const char* cvar = sub_140590920(L, 1, nullptr);
    int32_t idx = static_cast<int32_t>(sub_1405915C0(L, 2)) - 1;
    if (static_cast<uint32_t>(idx) >= 10u) {
        return 0;
    }
    uint8_t isRaid = sub_140591440(L, 3) != 0 ? 1 : 0;
    int32_t val = sub_141A4ED00(cvar, idx, isRaid);
    sub_1405907F0(L, static_cast<double>(val));
    return 1;
}

// 0x1417292D0 (206B) - ScriptGetVideoOptions
extern "C" int32_t ScriptGetVideoOptions(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageGetVideoOptions_142803DD8);
        return 0;
    }
    int32_t val = static_cast<int32_t>(sub_1405915C0(L, 1)) - 1;
    if (static_cast<uint32_t>(val) >= 10u) {
        return 0;
    }
    uint8_t isRaid = sub_140591440(L, 2) != 0 ? 1 : 0;
    const auto* pair = static_cast<const VideoOptPair*>(sub_141A5E2E0(val, isRaid));
    sub_14058F490(L, 0x46);
    int32_t count = 0;
    while (pair->name) {
        sub_140590810(L, pair->name);
        sub_1405907F0(L, static_cast<double>(pair->value));
        ++pair;
        count += 2;
    }
    return count;
}
