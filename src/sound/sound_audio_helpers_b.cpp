#include "wow/sound.h"

#include <cstdint>

extern "C" {
extern void sub_141C73720(void* mgr, void* outA, void* outB, uint32_t flag,
                          void* outC, float* outLevel); // 0x141c73720
extern void sub_141C73B20(void* mgr, int32_t idx, uint32_t zero, void* outInfo, uint64_t z2); // 0x141c73b20
extern uint32_t sub_141483EB0(); // 0x141483eb0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern uint8_t sub_142375760(void* rec, uint32_t id); // 0x142375760
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940
extern uint8_t sub_1406FFAF0(void* rec); // 0x1406ffaf0
extern void sub_14058FC10(void* L, const char* str); // 0x14058fc10

extern void* g_sndDevice_14316F550; // 0x14316f550
extern float g_sndPeakLevel_14316FA5C; // 0x14316fa5c
extern uint8_t g_sndItemSoundDbc_142D16350[]; // 0x142d16350
extern const char* g_sndTypeNames_1427E0228[6]; // 0x1427e0228
}

// 0x1415250a0 (169B) - sound_poll_peak_level
extern "C" void sub_1415250A0(float* outCur, float* outPeak, void* outInfo) {
    float cur = 0.0f;
    if (g_sndDevice_14316F550 != nullptr) {
        uint64_t a = 0;
        uint64_t b = 0;
        uint64_t c = 0;
        sub_141C73720(g_sndDevice_14316F550, &a, &b, 0u, &c, &cur);
    }
    float peak = g_sndPeakLevel_14316FA5C;
    if (cur > peak) {
        g_sndPeakLevel_14316FA5C = cur;
        peak = cur;
    }
    if (outCur != nullptr) {
        *outCur = cur;
    }
    if (outPeak != nullptr) {
        *outPeak = peak;
    }
    if (outInfo != nullptr) {
        sub_141C73B20(g_sndDevice_14316F550, -1, 0u, outInfo, 0u);
    }
}

// 0x1415cd4f0 (161B) - sound_lua_get_active_weather_type
extern "C" int32_t sub_1415CD4F0(void* L) {
    const uint32_t id = sub_141483EB0();
    uint64_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_sndItemSoundDbc_142D16350, static_cast<int32_t>(id), 0u, &handle);
    if (rec != nullptr) {
        w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(sub_142375760(rec, id)));
        const uint8_t idx = sub_1406FFAF0(rec + 0x18);
        const char* label = (idx < 6u) ? g_sndTypeNames_1427E0228[static_cast<int8_t>(sub_1406FFAF0(rec + 0x18))] : "none";
        sub_14058FC10(L, label);
    } else {
        w91b_lua_pushbool_14058f940(L, 0);
        sub_14058FC10(L, "none");
    }
    return 2;
}
