#include "wow/sound.h"

#include <cstdint>

namespace {

struct CursorNameEntry {
    std::int32_t cursor_id;
    const char* name;
};

static const CursorNameEntry kCursorTable[56] = {
    { 1,  "POINT_CURSOR" },
    { 2,  "CAST_CURSOR" },
    { 3,  "BUY_CURSOR" },
    { 4,  "ATTACK_CURSOR" },
    { 5,  "INTERACT_CURSOR" },
    { 6,  "SPEAK_CURSOR" },
    { 7,  "INSPECT_CURSOR" },
    { 8,  "PICKUP_CURSOR" },
    { 9,  "TAXI_CURSOR" },
    { 10, "TRAINER_CURSOR" },
    { 11, "MINE_CURSOR" },
    { 12, "SKIN_CURSOR" },
    { 13, "GATHER_CURSOR" },
    { 14, "LOCK_CURSOR" },
    { 15, "MAIL_CURSOR" },
    { 16, "LOOT_ALL_CURSOR" },
    { 17, "REPAIR_CURSOR" },
    { 18, "REPAIRNPC_CURSOR" },
    { 19, "ITEM_CURSOR" },
    { 20, "SKIN_HORDE_CURSOR" },
    { 21, "SKIN_ALLIANCE_CURSOR" },
    { 22, "INNKEEPER_CURSOR" },
    { 23, "QUEST_CURSOR" },
    { 24, "QUEST_REPEATABLE_CURSOR" },
    { 25, "QUEST_TURNIN_CURSOR" },
    { 26, "VEHICLE_CURSOR" },
    { 27, "UI_MOVE_CURSOR" },
    { 28, "UI_RESIZE_CURSOR" },
    { 29, "MAP_PIN_CURSOR" },
    { 30, "POINT_ERROR_CURSOR" },
    { 31, "CAST_ERROR_CURSOR" },
    { 32, "BUY_ERROR_CURSOR" },
    { 33, "ATTACK_ERROR_CURSOR" },
    { 34, "INTERACT_ERROR_CURSOR" },
    { 35, "SPEAK_ERROR_CURSOR" },
    { 36, "INSPECT_ERROR_CURSOR" },
    { 37, "PICKUP_ERROR_CURSOR" },
    { 38, "TAXI_ERROR_CURSOR" },
    { 39, "TRAINER_ERROR_CURSOR" },
    { 40, "MINE_ERROR_CURSOR" },
    { 41, "SKIN_ERROR_CURSOR" },
    { 42, "GATHER_ERROR_CURSOR" },
    { 43, "LOCK_ERROR_CURSOR" },
    { 44, "MAIL_ERROR_CURSOR" },
    { 45, "LOOT_ALL_ERROR_CURSOR" },
    { 46, "REPAIR_ERROR_CURSOR" },
    { 47, "REPAIRNPC_ERROR_CURSOR" },
    { 48, "ITEM_ERROR_CURSOR" },
    { 49, "SKIN_HORDE_ERROR_CURSOR" },
    { 50, "SKIN_ALLIANCE_ERROR_CURSOR" },
    { 51, "INNKEEPER_ERROR_CURSOR" },
    { 52, "QUEST_ERROR_CURSOR" },
    { 53, "QUEST_REPEATABLE_ERROR_CURSOR" },
    { 54, "QUEST_TURNIN_ERROR_CURSOR" },
    { 55, "VEHICLE_ERROR_CURSOR" },
    { 56, "MAP_PIN_ERROR_CURSOR" },
};

} // namespace

extern "C" {

extern int32_t sub_140590AD0(void* L, int32_t idx); // 0x140590ad0
extern void sub_141A32A60(); // 0x141a32a60
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* out_len); // 0x140590920
extern void sub_140591520(void* L, const char* msg, ...); // 0x140591520
extern int32_t sub_14050EC84(const char* a, const char* b); // 0x14050ec84
extern std::uint8_t sub_141A32A70(const char* name); // 0x141a32a70
extern void sub_141A32DD0(std::int32_t cursor_id); // 0x141a32dd0
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940

// 0x1415c5360 (1473B) - sound_lua_set_cursor
int sound_lua_set_cursor(void* L) {
    if (sub_140590AD0(L, 1) == 0) {
        sub_141A32A60();
        return 0;
    }

    const char* name = sub_140590920(L, 1, nullptr);
    if (name == nullptr) {
        sub_140591520(L, "Usage: SetCursor(\"cursor\" or nil)");
        return 0;
    }

    int ok = 1;
    bool found = false;
    for (std::uint32_t i = 0; i < 56; ++i) {
        if (sub_14050EC84(kCursorTable[i].name, name) == 0) {
            sub_141A32DD0(kCursorTable[i].cursor_id);
            found = true;
            break;
        }
    }
    if (!found) {
        ok = static_cast<int>(sub_141A32A70(name));
    }

    w91b_lua_pushbool_14058f940(L, ok);
    return 1;
}

} // extern "C"
