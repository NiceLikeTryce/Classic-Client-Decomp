// Classic/Source/Object/ObjectClient/ScriptActorLua.cpp
// Rebuilt 1-to-1 from 0x1413A6470 (1,564B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

struct LuaMethodDesc {
    u64 pad00;
    const char* name;         // +0x08
    const LuaMethodDesc* owner;// +0x10
};

extern "C" {
const char* TypeInfo_GetName_1402DB5C0(void* info); // 0x1402DB5C0
std::int32_t Lua_CheckStack_14058F490(void* L, std::int32_t extra); // 0x14058F490
void Lua_Error_14058F7F0(void* L); // 0x14058F7F0
std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
void Lua_PushFString_1405906B0(void* L, const char* fmt, ...); // 0x1405906B0
i32 actor_lua_read_obj_1413a2200(void* L, i32 idx, void* outObj); // 0x1413A2200
i32 actor_lua_read_vec_1413a2540(void* L, i32 idx, void* outVec); // 0x1413A2540
void* LuaObj_GetExpectedType_1413B5860(void); // 0x1413B5860
const char* LuaArg_GetU32TypeName_141437F50(const std::uint32_t* val); // 0x141437F50
const char* LuaArg_GetF32TypeName_141437F60(const float* val); // 0x141437F60
const char* actor_lua_type_str_141437f70(const void* val); // 0x141437F70
const char* actor_lua_type_flag_141437fb0(const void* val); // 0x141437FB0
std::int32_t LuaArg_ReadU32_141438B90(void* L, std::int32_t idx, std::uint32_t* outVal); // 0x141438B90
std::int32_t LuaArg_ReadF32_141438C00(void* L, std::int32_t idx, float* outVal); // 0x141438C00
i32 actor_lua_read_str_141438c80(void* L, i32 idx, void* outStr); // 0x141438C80
i32 actor_lua_read_flag_141438df0(void* L, i32 idx, void* outFlag); // 0x141438DF0
void* actor_lua_vec_type_14143ef80(const void* val); // 0x14143EF80
}

static bool FailBadArg(void* L, const LuaMethodDesc* desc, const char* argName, const char* expected) {
    Lua_CheckStack_14058F490(L, 1);
    Lua_PushFString_1405906B0(L, argName, desc->owner->name, desc->name, expected);
    Lua_Error_14058F7F0(L);
    return false;
}

static bool FailWrongArity(void* L, const LuaMethodDesc* desc, const char* usage) {
    Lua_CheckStack_14058F490(L, 1);
    Lua_PushFString_1405906B0(L, usage, desc->owner->name, desc->name);
    Lua_Error_14058F7F0(L);
    return false;
}

static bool ValidateFadeRegionArgs(void* L, const LuaMethodDesc* desc, void* outObj,
                                   void* outStr, void* outVec, void* outFlag) {
    if (Lua_GetTop_14058FE00(L) != 4) {
        return FailWrongArity(L, desc, "RemoveFadeRegion");
    }
    if (!actor_lua_read_obj_1413a2200(L, 1, outObj)) {
        return FailBadArg(L, desc, "timeStamp", TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860()));
    }
    if (!actor_lua_read_str_141438c80(L, 2, outStr)) {
        return FailBadArg(L, desc, "vectorData", actor_lua_type_str_141437f70(outStr));
    }
    if (!actor_lua_read_vec_1413a2540(L, 3, outVec)) {
        return FailBadArg(L, desc, "smoothPhase", TypeInfo_GetName_1402DB5C0(actor_lua_vec_type_14143ef80(outVec)));
    }
    if (!actor_lua_read_flag_141438df0(L, 4, outFlag)) {
        return FailBadArg(L, desc, "settings", actor_lua_type_flag_141437fb0(outFlag));
    }
    return true;
}

static bool ValidateSpellCancelArgs(void* L, const LuaMethodDesc* desc, void* outObj, void* outVec) {
    if (Lua_GetTop_14058FE00(L) != 2) {
        return FailWrongArity(L, desc, "SpellCancel");
    }
    if (!actor_lua_read_obj_1413a2200(L, 1, outObj)) {
        return FailBadArg(L, desc, "timeStamp", TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860()));
    }
    if (!actor_lua_read_vec_1413a2540(L, 2, outVec)) {
        return FailBadArg(L, desc, "vectorData", TypeInfo_GetName_1402DB5C0(actor_lua_vec_type_14143ef80(outVec)));
    }
    return true;
}

static bool ValidateCloneActorArgs(void* L, const LuaMethodDesc* desc, void* outObj,
                                   u32* outToken, float* outScale, void* outVec, void* outFlag, bool useFloat) {
    if (Lua_GetTop_14058FE00(L) != 3) {
        return FailWrongArity(L, desc, "SpawnPlayerCloneActorByToken");
    }
    if (!actor_lua_read_obj_1413a2200(L, 1, outObj)) {
        return FailBadArg(L, desc, "timeStamp", TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860()));
    }
    if (useFloat) {
        if (!LuaArg_ReadF32_141438C00(L, 2, outScale)) {
            return FailBadArg(L, desc, "smoothPhase", LuaArg_GetF32TypeName_141437F60(outScale));
        }
    } else if (outToken != nullptr) {
        if (!LuaArg_ReadU32_141438B90(L, 2, outToken)) {
            return FailBadArg(L, desc, "vectorData", LuaArg_GetU32TypeName_141437F50(outToken));
        }
    } else if (!actor_lua_read_vec_1413a2540(L, 2, outVec)) {
        return FailBadArg(L, desc, "vectorData", TypeInfo_GetName_1402DB5C0(actor_lua_vec_type_14143ef80(outVec)));
    }
    if (!actor_lua_read_flag_141438df0(L, 3, outFlag)) {
        return FailBadArg(L, desc, "smoothPhase", actor_lua_type_flag_141437fb0(outFlag));
    }
    return true;
}

// 0x1413A6470 (1564B) - ScriptActorValidateLuaEvents
bool ScriptActorValidateLuaEvents(void* L, const LuaMethodDesc* desc, i32 kind,
                                  void* outObj, void* outArg1, void* outArg2, void* outArg3) {
    switch (kind) {
    case 0:
        return ValidateFadeRegionArgs(L, desc, outObj, outArg1, outArg2, outArg3);
    case 1:
        return ValidateSpellCancelArgs(L, desc, outObj, outArg1);
    case 2:
        return ValidateCloneActorArgs(L, desc, outObj, static_cast<u32*>(outArg1), nullptr, nullptr, outArg2, false);
    case 3:
        return ValidateCloneActorArgs(L, desc, outObj, nullptr, static_cast<float*>(outArg1), nullptr, outArg2, true);
    case 4:
        return ValidateCloneActorArgs(L, desc, outObj, nullptr, nullptr, outArg1, outArg2, false);
    default:
        return false;
    }
}

} // namespace wow
