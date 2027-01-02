// 0x1415afab0 (466B) - sound_lua_does_item_contain_spec  [real=0x1415afab0]
#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct SpecItemPlayerInfo {
    uint8_t head[0x124];
    uint32_t playerSpecId;
};

struct SpecItemPlayer {
    uint8_t head[0x188];
    SpecItemPlayerInfo* info;
};

struct SpecItemResult {
    uint8_t head[0x50];
    uint8_t flagA;
    uint8_t flagB;
};

int32_t sub_14058F500(void* luaState, int32_t idx);
int32_t sub_14058F530(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
void sub_140591520(void* luaState, const char* fmt, ...);
void sub_14058F940(void* luaState, int32_t value);
void sub_140E8C040(void* itemObj);
void sub_140E8C1D0(void* itemObj);
const char* sub_1404FFE60(const char* haystack, const char* needle);
void sub_141A1F5B0(void* itemObj, const char* link);
int32_t sub_14132BD00(const char* name);
void* sub_141268AF0();
SpecItemResult* sub_1409C3700(int32_t itemId, uint32_t playerSpecId, uint32_t arg2, uint32_t arg3, uint64_t opt4);
uint8_t sub_1409C3610(void* itemResult, uint32_t specId, uint8_t flag);
uint8_t sub_1409C3570(void* itemResult, uint32_t classId, uint8_t flag);
}

namespace {

static_assert(offsetof(SpecItemPlayerInfo, playerSpecId) == 0x124, "playerSpecId offset");
static_assert(offsetof(SpecItemPlayer, info) == 0x188, "info offset");
static_assert(offsetof(SpecItemResult, flagA) == 0x50, "flagA offset");
static_assert(offsetof(SpecItemResult, flagB) == 0x51, "flagB offset");

} // namespace

int32_t sound_lua_does_item_contain_spec(void* luaState) {
    if ((!sub_14058F500(luaState, 1) && !sub_14058F530(luaState, 1))
        || !sub_14058F500(luaState, 2)) {
        sub_140591520(luaState,
            "Usage: DoesItemContainSpec(itemID|\"name\"|\"itemlink\", classID[, specializationID])");
        return 0;
    }

    uint8_t itemObj[0x290];
    sub_140E8C040(itemObj);

    int32_t itemId = 0;
    if (sub_14058F500(luaState, 1)) {
        itemId = static_cast<int32_t>(sub_1405908A0(luaState, 1));
    } else if (sub_14058F530(luaState, 1)) {
        const char* str = sub_140590920(luaState, 1, nullptr);
        if (sub_1404FFE60(str, "item:") != nullptr) {
            sub_141A1F5B0(itemObj, str);
        } else {
            itemId = sub_14132BD00(sub_140590920(luaState, 1, nullptr));
        }
    }

    const uint32_t classId = sub_1405908A0(luaState, 2);
    const uint32_t specId = sub_14058F500(luaState, 3) ? sub_1405908A0(luaState, 3) : 0u;

    int32_t result = 0;
    if (classId == 0u) {
        result = 1;
    } else {
        auto* player = static_cast<SpecItemPlayer*>(sub_141268AF0());
        if (player) {
            SpecItemResult* info = sub_1409C3700(itemId, player->info->playerSpecId, 0u, 0u, 0ULL);
            if (info && info->flagA == 0 && info->flagB == 0) {
                result = (specId != 0u)
                       ? sub_1409C3610(info, specId, 1u)
                       : sub_1409C3570(info, classId, 1u);
            }
        }
    }

    sub_14058F940(luaState, result);
    sub_140E8C1D0(itemObj);
    return 1;
}
