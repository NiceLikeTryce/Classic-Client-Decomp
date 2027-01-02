#include "wow/ui.h"
#include <cstdint>
#include <cstddef>
#include <cmath>

extern "C" {
extern void sub_14020CF90(char*, size_t, const char*, uint32_t); // 0x14020CF90
extern const uint8_t* sub_1402BB7B0(); // 0x1402BB7B0
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_141043150(uint32_t); // 0x141043150
extern void sub_141043170(); // 0x141043170
extern void sub_1416074E0(const char* fmt, uint32_t a, void* b); // 0x1416074E0
extern uint8_t g_data_1427F5E48[]; // 0x1427F5E48
extern uint8_t g_data_1427F6230[]; // 0x1427F6230
extern uint8_t g_data_143172290[]; // 0x143172290
extern uint8_t g_data_143172294[]; // 0x143172294
extern uint8_t g_data_143172298[]; // 0x143172298
extern uint8_t g_data_14317229C[]; // 0x14317229C
}

namespace wow {

// 0x1415F3EC0 (451B) - UI_UpdateBillingNag
void UI_UpdateBillingNag_w407() {
    using GetTimeFn   = int32_t(__fastcall*)();
    using GetCfgFn    = const uint8_t*(__fastcall*)();
    using NotifyFn    = void(__fastcall*)(uint32_t);
    using Notify0Fn   = void(__fastcall*)();
    using GetGlobalFn = const char*(__fastcall*)(const char*, int32_t, uint32_t, uint32_t);
    using FormatFn    = void(__fastcall*)(char*, size_t, const char*, uint32_t);
    using ShowMsgFn   = void(__fastcall*)(char*, uint32_t, uint32_t);

    auto* active    = reinterpret_cast<int32_t*>(g_data_14317229C);
    auto* endTime   = reinterpret_cast<int32_t*>(g_data_143172290);
    auto* nextTime  = reinterpret_cast<int32_t*>(g_data_143172294);
    auto* warned    = reinterpret_cast<int32_t*>(g_data_143172298);

    if (*active == 0) {
        return;
    }
    int32_t now = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
    int32_t rem = *endTime - now;
    float minsF = static_cast<float>(rem) * *reinterpret_cast<const float*>(g_data_1427F6230);
    int32_t minsI = static_cast<int32_t>(minsF);
    if (minsI != static_cast<int32_t>(0x80000000U) && static_cast<float>(minsI) != minsF) {
        minsI += (minsF >= 0.0f) ? 1 : 0;
    }
    uint32_t mins = static_cast<uint32_t>(minsI);

    const uint8_t* cfg = reinterpret_cast<GetCfgFn>(&sub_1402BB7B0)();
    uint8_t isLongMode = cfg[0x37D];

    if (*nextTime == 0) {
        if (isLongMode) {
            if (mins <= 0x258U) {
                reinterpret_cast<Notify0Fn>(&sub_141043170)();
                *warned = 1;
            }
        } else if (mins <= 0x1EU) {
            reinterpret_cast<NotifyFn>(&sub_141043150)(mins);
            *warned = 1;
        }
        *nextTime = now;
    } else if (now >= *nextTime) {
        if (isLongMode) {
            if (mins <= 5U) {
                *nextTime = now + (rem % 60000);
            } else {
                *nextTime = now + (rem % 300000);
            }
        } else if (mins <= 0x1EU) {
            const char* fmt = reinterpret_cast<GetGlobalFn>(&w98b_loc_str_140962a00)(
                reinterpret_cast<const char*>(g_data_1427F5E48), -1, 0, 0);
            char buf[0xBB8];
            reinterpret_cast<FormatFn>(&sub_14020CF90)(buf, 0xBB8, fmt, mins);
            reinterpret_cast<ShowMsgFn>(&sub_1416074E0)(buf, 0, 0);
            if (now >= *endTime) {
                *active = 0;
            }
            if (mins <= 0x1EU && *warned == 0) {
                reinterpret_cast<NotifyFn>(&sub_141043150)(mins);
                *warned = 1;
            }
            return;
        }
    }

    if (isLongMode && mins <= 0x258U && *warned == 0) {
        reinterpret_cast<Notify0Fn>(&sub_141043170)();
        *warned = 1;
    }
}

} // namespace wow
