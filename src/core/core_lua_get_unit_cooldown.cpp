#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct UnitObj {
    u8 pad0[0x20];
    u8 typeId; // +0x20
    u8 pad21[0x28fbf];
    u8 cooldownMgr[1]; // +0x28fe0
};

extern "C" {
i32 core_lua_type(void* L, i32 idx); // 0x140590ad0
const char* core_lua_get_caller(void* L, char* buf, u32 bufSize); // 0x14095db10
void core_lua_error_fmt(void* L, const char* fmt, const char* caller); // 0x140591520
const char* core_lua_tolstring(void* L, i32 idx, std::size_t* len); // 0x140590920
i32 core_lua_parse_slot(void* L, i32* outSlot, i32 argIdx); // 0x1417ac830
UnitObj* core_get_unit_by_token(const char* token, i32 flag); // 0x141a2d0a0
void* core_unit_get_slot_item(void* cooldownMgr, i32 slotIdx); // 0x1413d0430
i32 core_item_has_cooldown(void* item, i32 flag); // 0x14132ecf0
i32 core_item_is_equip_cd(void* item); // 0x141331410
i32 core_item_is_usable_cd(void* item); // 0x14132afd0
void core_item_get_cooldown(void* item, i32* outDuration, i32* outStart,
                            i32* outEnable, void* zero); // 0x1410cb910
void core_lua_pushnumber(void* L, double val); // 0x14058fbf0
extern const char g_luaUsageGetCd[]; // 0x142807a80
extern const u32 g_unitTypeFlags[]; // 0x1427bd3c0
extern const double g_msToSeconds; // 0x1427bc248
}

} // namespace

// 0x1417A9200 (476B)
extern "C" i32 core_lua_get_unit_cooldown(void* L) {
    i32 slotIdx = 0;
    if (core_lua_type(L, 1) != 4) {
        char callerBuf[0x400];
        const char* caller = core_lua_get_caller(L, callerBuf, sizeof(callerBuf));
        core_lua_error_fmt(L, g_luaUsageGetCd, caller);
        return 0;
    }

    const char* token = core_lua_tolstring(L, 1, nullptr);
    if (core_lua_parse_slot(L, &slotIdx, 2) == 0) {
        return 0;
    }

    if (slotIdx != -1) {
        UnitObj* unit = core_get_unit_by_token(token, 0);
        if (unit != nullptr && ((g_unitTypeFlags[unit->typeId] >> 5) & 1u) != 0) {
            void* item = core_unit_get_slot_item(unit->cooldownMgr, slotIdx);
            if (item != nullptr && core_item_has_cooldown(item, 0) != 0) {
                if (core_item_is_equip_cd(item) == 0 || core_item_is_usable_cd(item) != 0) {
                    i32 startMs = 0;
                    i32 durMs = 0;
                    i32 enable = 0;
                    core_item_get_cooldown(item, &durMs, &startMs, &enable, nullptr);
                    core_lua_pushnumber(L, static_cast<double>(startMs) * g_msToSeconds);
                    core_lua_pushnumber(L, static_cast<double>(durMs) * g_msToSeconds);
                    core_lua_pushnumber(L, static_cast<double>(enable));
                    return 3;
                }
            }
        }
    }

    core_lua_pushnumber(L, 0.0);
    core_lua_pushnumber(L, 0.0);
    core_lua_pushnumber(L, 0.0);
    return 3;
}

} // namespace core
} // namespace wow
