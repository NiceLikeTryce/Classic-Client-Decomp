#include "wow/sound.h"

// 0x143171684
extern uint32_t g_musicEndTime_143171684;
// 0x143171688
extern uint32_t g_musicParamA_143171688;
// 0x14317168C
extern uint32_t g_musicParamB_14317168C;
// 0x1431716B8
extern uint32_t g_musicCategory_1431716B8;

// 0x14097AA80
extern "C" uint32_t sub_14097AA80();
// 0x14058FBF0
extern "C" void lua_pushnum_14058fbf0(void* luaState, double value);
// 0x14058F940
extern "C" void w91b_lua_pushbool_14058f940(void* luaState, std::int32_t value);
// 0x141483EB0
extern "C" uint32_t sub_141483EB0();
// 0x1417859A0
extern "C" void sub_1417859A0(uint32_t zoneId, uint32_t cat, uint32_t paramA,
                              uint32_t flag, int32_t* outA, int32_t* outB);

// 0x1415bce00 (197B) - sound_lua_get_music_info
extern "C" int32_t sub_1415BCE00(void* luaState) {
    uint32_t remainingMs = 0;
    if (g_musicEndTime_143171684 != 0) {
        int32_t diff = static_cast<int32_t>(g_musicEndTime_143171684) - sub_14097AA80();
        if (diff > 0) {
            remainingMs = static_cast<uint32_t>(diff);
        }
    }
    uint32_t paramA = g_musicParamA_143171688;
    uint32_t paramB = g_musicParamB_14317168C;
    lua_pushnum_14058fbf0(luaState, static_cast<double>(remainingMs / 1000u));
    w91b_lua_pushbool_14058f940(luaState, static_cast<int32_t>(paramB));

    uint32_t category = g_musicCategory_1431716B8;
    uint32_t zoneId = sub_141483EB0();
    int32_t outA = 0;
    int32_t outB = 0;
    sub_1417859A0(zoneId, category, paramA, 0u, &outA, &outB);
    lua_pushnum_14058fbf0(luaState, static_cast<double>(outA));
    lua_pushnum_14058fbf0(luaState, static_cast<double>(outB));
    return 4;
}
