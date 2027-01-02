#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;

struct CoreLuaGuid {
    u64 low;
    u64 high;
};

struct CoreLuaObjectState {
    CoreLuaGuid ownerGuid;
    CoreLuaGuid targetGuid;
    const char* title;
    u8 flagA;
    u8 flagB;
    u8 flagC;
    u8 flagD;
    u8 flagE;
    u8 pad2D[3];
    u32 tokenId;
    u8 flagF;
    u8 pad35[3];
    i32 primaryCount;
    i8 modeByte;
    u8 pad3D[3];
    i32 secondaryCount;
};

extern "C" {
i32 core_lua_create_table(void** statePtr, i32 narr, i32 nrec); // 0x140C992E0
i32 core_lua_check_stack(void* L, i32 extra); // 0x14058E890
void core_lua_error(void* L, const char* fmt); // 0x140591520
void core_lua_push_guid(void* L, const CoreLuaGuid* guid); // 0x140965A70
void core_lua_push_string(void* L, const char* text); // 0x14058FC10
void core_lua_push_bool(void* L, i32 value); // 0x14058F940
void core_lua_push_token(void* L, const u32* token); // 0x14103EDB0
void core_lua_push_number(void* L, double value); // 0x14058FBF0
void core_lua_push_integer(void* L, i32 value); // 0x14058FB00
void core_lua_set_field(void* L, i32 tableIdx, const char* key); // 0x1405904B0

extern const char g_core_lua_oom_msg[]; // 0x1426E7828
extern const char g_core_lua_key_0[]; // 0x1427B1D30
extern const char g_core_lua_key_1[]; // 0x1427B1D40
extern const char g_core_lua_key_2[]; // 0x1425EC400
extern const char g_core_lua_key_3[]; // 0x1427B1D4C
extern const char g_core_lua_key_4[]; // 0x1427B1D58
extern const char g_core_lua_key_5[]; // 0x1427B1D68
extern const char g_core_lua_key_6[]; // 0x1427B1D78
extern const char g_core_lua_key_7[]; // 0x1427B1D88
extern const char g_core_lua_key_8[]; // 0x142797E30
extern const char g_core_lua_key_9[]; // 0x1427B1D98
extern const char g_core_lua_key_10[]; // 0x1427B1DA8
extern const char g_core_lua_key_11[]; // 0x142778550
extern const char g_core_lua_key_12[]; // 0x1427B1DB8
}

static void require_stack(void* L) {
    if (!core_lua_check_stack(L, 1)) {
        core_lua_error(L, g_core_lua_oom_msg);
    }
}

// 0x140FF2DC0 (897B) - Push 13-field object state record as a Lua table
i32 core_lua_push_object_state(void* L, const CoreLuaObjectState* obj) {
    void* state = L;
    i32 tableIdx = core_lua_create_table(&state, 0, 13);

    require_stack(state);
    core_lua_push_guid(state, &obj->ownerGuid);
    core_lua_set_field(state, tableIdx, g_core_lua_key_0);

    require_stack(state);
    core_lua_push_guid(state, &obj->targetGuid);
    core_lua_set_field(state, tableIdx, g_core_lua_key_1);

    require_stack(state);
    core_lua_push_string(state, obj->title);
    core_lua_set_field(state, tableIdx, g_core_lua_key_2);

    require_stack(state);
    core_lua_push_bool(state, obj->flagA);
    core_lua_set_field(state, tableIdx, g_core_lua_key_3);

    require_stack(state);
    core_lua_push_bool(state, obj->flagB);
    core_lua_set_field(state, tableIdx, g_core_lua_key_4);

    require_stack(state);
    core_lua_push_bool(state, obj->flagC);
    core_lua_set_field(state, tableIdx, g_core_lua_key_5);

    require_stack(state);
    core_lua_push_bool(state, obj->flagD);
    core_lua_set_field(state, tableIdx, g_core_lua_key_6);

    require_stack(state);
    core_lua_push_bool(state, obj->flagE);
    core_lua_set_field(state, tableIdx, g_core_lua_key_7);

    require_stack(state);
    u32 tok = obj->tokenId;
    core_lua_push_token(state, &tok);
    core_lua_set_field(state, tableIdx, g_core_lua_key_8);

    require_stack(state);
    core_lua_push_bool(state, obj->flagF);
    core_lua_set_field(state, tableIdx, g_core_lua_key_9);

    require_stack(state);
    core_lua_push_number(state, static_cast<double>(obj->primaryCount));
    core_lua_set_field(state, tableIdx, g_core_lua_key_10);

    require_stack(state);
    core_lua_push_integer(state, static_cast<i32>(obj->modeByte));
    core_lua_set_field(state, tableIdx, g_core_lua_key_11);

    require_stack(state);
    core_lua_push_number(state, static_cast<double>(obj->secondaryCount));
    core_lua_set_field(state, tableIdx, g_core_lua_key_12);

    return 1;
}
