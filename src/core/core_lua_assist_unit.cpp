#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct UnitDataStub {
    u8 pad00[0x80];
    RawGuid128 targetGuid; // +0x80
};

struct UnitStub {
    u8 pad00[0x188];
    const UnitDataStub* data; // +0x188
};

struct AssistConfig {
    u8 pad00[0x5c];
    u32 autoAttackFlag; // +0x5c
};

extern "C" {
const char* core_lua_tostring(void* luaState, i32 index, u32* outLen); // 0x140590920
i32 core_lua_toboolean(void* luaState, i32 index); // 0x140590840
void core_resolve_unit_token(RawGuid128* outGuid, const char* token, u32 mode,
                             u32 flag, i32 opt, i32 flag2, float dist,
                             i32 extra); // 0x1415d8230
UnitStub* core_get_unit_by_guid(RawGuid128* guid, u32 typeMask, const char* file,
                                i32 line); // 0x141484770
void* core_get_party_state(void); // 0x1416b4720
void* core_party_find_member(void* party, const RawGuid128* guid, u32 mode); // 0x1416b4470
void core_set_target_guid(void* mgr, const RawGuid128* guid, i32 mode); // 0x1409c6360
UnitStub* core_get_player_unit(void); // 0x141268af0
void core_unit_start_attack(UnitStub* player, const RawGuid128* target, i32 a, i32 b,
                            i32 c, i32 d, i32 e); // 0x14123fb2c
i32 core_stricmp(const char* a, const char* b); // 0x14050ec84
void core_emit_ui_error(u32 errorCode); // 0x1415d8e00
extern const float g_assistMaxDist; // 0x1425e40a8
extern const char g_assistLuaFile[]; // 0x1427e8870
extern const char g_petTokenStr[]; // 0x14277866c
extern u8 g_targetMgr[]; // 0x142d24720
extern AssistConfig* g_assistConfig; // 0x1431717d8
}

} // namespace

// 0x1415CB1F0 (396B)
extern "C" i32 core_lua_assist_unit(void* luaState) {
    const char* token = core_lua_tostring(luaState, 1, nullptr);
    const i32 exactFlag = core_lua_toboolean(luaState, 2);

    RawGuid128 sourceGuid{};
    core_resolve_unit_token(&sourceGuid, token, 1, 8, 1, exactFlag, g_assistMaxDist, 0);
    UnitStub* sourceUnit = core_get_unit_by_guid(&sourceGuid, 8, g_assistLuaFile, 0x879);
    if (sourceUnit == nullptr) {
        u32 errCode = 0xdbu;
        if (token != nullptr && *token != '\0' && core_stricmp(token, g_petTokenStr) != 0) {
            errCode = 0x15eu;
        }
        core_emit_ui_error(errCode);
        return 0;
    }

    RawGuid128 targetGuid = sourceUnit->data->targetGuid;
    if ((targetGuid.high >> 0x3a) == 0) {
        return 0;
    }

    UnitStub* targetUnit = core_get_unit_by_guid(&targetGuid, 8, g_assistLuaFile, 0x2c5);
    void* party = core_get_party_state();
    if (targetUnit != nullptr ||
        (party != nullptr && core_party_find_member(party, &targetGuid, 0) != nullptr)) {
        core_set_target_guid(g_targetMgr, &targetGuid, 3);
    }

    if (g_assistConfig->autoAttackFlag != 0) {
        UnitStub* player = core_get_player_unit();
        if (player != nullptr) {
            core_unit_start_attack(player, &targetGuid, 0, 0, 0, 0, 0);
        }
    }
    return 0;
}

} // namespace core
} // namespace wow
