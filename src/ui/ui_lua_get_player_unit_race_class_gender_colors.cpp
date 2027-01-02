// 0x1418444a0 (351B) - ui_lua_get_player_unit_race_class_gender_colors  [real=0x1418444a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiPlayerColorGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiPlayerColorObj {
    uint8_t head[0x10];
    UiPlayerColorGuid* guid;
    uint8_t mid18[0x170];
    uint8_t stats[0x340];
};

void* sub_141268AF0();
void sub_142495F80(
    const UiPlayerColorGuid* guid,
    const void* statsField,
    int32_t* outA,
    int32_t* outB,
    int32_t* outC,
    int32_t* outD,
    int32_t* outE);
int32_t sub_1405DF9D0(int32_t arg1, int32_t arg2, int32_t valE);
int32_t sub_1405DFBD0(int32_t arg1, int32_t valA, int32_t valB);
int32_t sub_1405DFAD0(int32_t arg1, int32_t arg2, int32_t valC, int32_t valD);
void sub_140965A60(void* luaState, int32_t value);
}

namespace {

static_assert(offsetof(UiPlayerColorObj, guid) == 0x10, "guid offset");
static_assert(offsetof(UiPlayerColorObj, stats) == 0x188, "stats offset");

} // namespace

int32_t ui_lua_get_player_unit_race_class_gender_colors(void* luaState) {
    auto* player = static_cast<UiPlayerColorObj*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }

    UiPlayerColorGuid guid = *player->guid;
    int32_t outA = -1;
    int32_t outB = 0;
    int32_t outC = -1;
    int32_t outD = 0;
    int32_t outE = -1;

    sub_142495F80(&guid, player->stats + 0x33c, &outA, &outB, &outC, &outD, &outE);
    if (outA == -1 || outC == -1 || outE == -1) {
        return 0;
    }

    sub_140965A60(luaState, sub_1405DF9D0(1, 3, outE));
    sub_140965A60(luaState, sub_1405DF9D0(1, 4, outE));
    sub_140965A60(luaState, sub_1405DFBD0(3, outA, outB));
    sub_140965A60(luaState, sub_1405DFBD0(4, outA, outB));
    sub_140965A60(luaState, sub_1405DFAD0(1, 3, outC, outD));
    sub_140965A60(luaState, sub_1405DFAD0(1, 4, outC, outD));
    return 6;
}
