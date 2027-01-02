#include "wow/combat.h"

namespace {

struct LuaCombatPayload {
    const char* name;     // 0x00
    uint8_t block08[0x20]; // 0x08
    uint8_t val28[8];     // 0x28
    uint8_t val30[8];     // 0x30
    uint8_t guid38[0x10]; // 0x38
    uint8_t val48[8];     // 0x48
    uint8_t guid50[0x10]; // 0x50
    uint8_t short60[2];   // 0x60
    uint8_t short62[2];   // 0x62
    uint8_t val64[8];     // 0x64
};

} // namespace

// 0x14058E890
extern "C" int32_t sub_14058E890(void* luaState, int32_t needed);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
// 0x14058FC10
extern "C" void sub_14058FC10(void* luaState, const char* value);
// 0x1410400E0
extern "C" int32_t sub_1410400E0(void** luaStatePtr, const void* field);
// 0x140D3FFE0
extern "C" int32_t sub_140D3FFE0(void** luaStatePtr, const void* field);
// 0x140C9D2E0
extern "C" int32_t sub_140C9D2E0(void** luaStatePtr, const void* field);
// 0x140CAE300
extern "C" int32_t sub_140CAE300(void** luaStatePtr, const void* field);
// 0x140C9D3A0
extern "C" int32_t sub_140C9D3A0(void** luaStatePtr, const void* field);

// 0x141040300 (229B) - combat_lua_push_payload
extern "C" int32_t sub_141040300(void* luaState, const LuaCombatPayload* payload) {
    int32_t count = 1;
    if (!sub_14058E890(luaState, 1)) {
        sub_140591520(luaState, "stack overflow");
        count = 0;
    } else {
        sub_14058FC10(luaState, payload->name);
    }

    count += sub_1410400E0(&luaState, payload->block08);
    count += sub_140D3FFE0(&luaState, payload->val28);
    count += sub_140C9D2E0(&luaState, payload->val30);
    count += sub_140CAE300(&luaState, payload->guid38);
    count += sub_140D3FFE0(&luaState, payload->val48);
    count += sub_140CAE300(&luaState, payload->guid50);
    count += sub_140C9D3A0(&luaState, payload->short60);
    count += sub_140C9D3A0(&luaState, payload->short62);
    count += sub_140D3FFE0(&luaState, payload->val64);
    return count;
}
