// 0x1413A6FF0 (440B) - ScriptCmd_Check5Params
// 0x1413A71B0 (443B) - ScriptCmd_Check4Params
// 0x1413A7330 (318B) - ScriptCmd_Check3Params
// Reconstructed from orig/wow_world_module.exe

#include "wow/unit.h"
#include <cstdint>

namespace wow {

namespace {

struct CmdDesc {
    uint64_t pad00;
    const char* cmdName;
    const CmdDesc* parent;
};

using FnLuaGetTop = int (*)(void* L);
using FnLuaPop = void (*)(void* L, int n);
using FnLuaPushFString = const char* (*)(void* L, const char* fmt, ...);
using FnLuaError = void (*)(void* L);
using FnCheckParam1 = int32_t (*)(void* L, int idx, void* out);
using FnGetParam1Type = void* (*)();
using FnGetTypeName = const char* (*)(void* typeObj);
using FnCheckParam = int32_t (*)(void* L, int idx, void* out);
using FnGetParamTypeName = const char* (*)(void* out);
using FnGetObjType = void* (*)(void* obj);

inline int FailArgCount(void* L, const CmdDesc* cmd, const char* fmt) {
    reinterpret_cast<FnLuaPop>(0x14058F490)(L, 1);
    reinterpret_cast<FnLuaPushFString>(0x1405906B0)(L, fmt, cmd->parent->cmdName, cmd->cmdName);
    reinterpret_cast<FnLuaError>(0x14058F7F0)(L);
    return 0;
}

inline int FailArgType(void* L, const CmdDesc* cmd, const char* fmt, const char* typeName) {
    reinterpret_cast<FnLuaPop>(0x14058F490)(L, 1);
    reinterpret_cast<FnLuaPushFString>(0x1405906B0)(L, fmt, cmd->parent->cmdName, cmd->cmdName, typeName);
    reinterpret_cast<FnLuaError>(0x14058F7F0)(L);
    return 0;
}

} // namespace

int ScriptCmd_Check5Params(void* L, const CmdDesc* cmd, int /*unused*/, void* p1, void* p2, void* p3, void** p4, void** p5) {
    if (reinterpret_cast<FnLuaGetTop>(0x14058FE00)(L) != 5) {
        return FailArgCount(L, cmd, "SYNTAX ERROR - %s:%s : Expected 5 parameters");
    }
    if (!reinterpret_cast<FnCheckParam1>(0x1413A2200)(L, 1, p1)) {
        const char* t = reinterpret_cast<FnGetTypeName>(0x1402DB5C0)(
            reinterpret_cast<FnGetParam1Type>(0x1413B5860)());
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", t);
    }
    if (!reinterpret_cast<FnCheckParam>(0x141438B90)(L, 2, p2)) {
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
                           reinterpret_cast<FnGetParamTypeName>(0x141437F50)(p2));
    }
    if (!reinterpret_cast<FnCheckParam>(0x141438C00)(L, 3, p3)) {
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
                           reinterpret_cast<FnGetParamTypeName>(0x141437F60)(p3));
    }
    if (!reinterpret_cast<FnCheckParam>(0x1413A2280)(L, 4, p4)) {
        const char* t = reinterpret_cast<FnGetTypeName>(0x1402DB5C0)(
            reinterpret_cast<FnGetObjType>(0x14143EF90)(*p4));
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", t);
    }
    if (!reinterpret_cast<FnCheckParam>(0x1413A2280)(L, 5, p5)) {
        const char* t = reinterpret_cast<FnGetTypeName>(0x1402DB5C0)(
            reinterpret_cast<FnGetObjType>(0x14143EF90)(*p5));
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 5 to be of type %s", t);
    }
    return 1;
}

int ScriptCmd_Check4Params(void* L, const CmdDesc* cmd, int /*unused*/, void* p1, void* p2, void** p3, void* p4) {
    if (reinterpret_cast<FnLuaGetTop>(0x14058FE00)(L) != 4) {
        return FailArgCount(L, cmd, "SYNTAX ERROR - %s:%s : Expected 4 parameters");
    }
    if (!reinterpret_cast<FnCheckParam1>(0x1413A2200)(L, 1, p1)) {
        const char* t = reinterpret_cast<FnGetTypeName>(0x1402DB5C0)(
            reinterpret_cast<FnGetParam1Type>(0x1413B5860)());
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", t);
    }
    if (!reinterpret_cast<FnCheckParam>(0x141438B90)(L, 2, p2)) {
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
                           reinterpret_cast<FnGetParamTypeName>(0x141437F50)(p2));
    }
    if (!reinterpret_cast<FnCheckParam>(0x1413A2280)(L, 3, p3)) {
        const char* t = reinterpret_cast<FnGetTypeName>(0x1402DB5C0)(
            reinterpret_cast<FnGetObjType>(0x14143EF90)(*p3));
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", t);
    }
    if (!reinterpret_cast<FnCheckParam>(0x141438DF0)(L, 4, p4)) {
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
                           reinterpret_cast<FnGetParamTypeName>(0x141437FB0)(p4));
    }
    return 1;
}

int ScriptCmd_Check3Params(void* L, const CmdDesc* cmd, int /*unused*/, void* p1, void* p2, void* p3) {
    if (reinterpret_cast<FnLuaGetTop>(0x14058FE00)(L) != 3) {
        return FailArgCount(L, cmd, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!reinterpret_cast<FnCheckParam1>(0x1413A2200)(L, 1, p1)) {
        const char* t = reinterpret_cast<FnGetTypeName>(0x1402DB5C0)(
            reinterpret_cast<FnGetParam1Type>(0x1413B5860)());
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", t);
    }
    if (!reinterpret_cast<FnCheckParam>(0x141438C00)(L, 2, p2)) {
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
                           reinterpret_cast<FnGetParamTypeName>(0x141437F60)(p2));
    }
    if (!reinterpret_cast<FnCheckParam>(0x141438DF0)(L, 3, p3)) {
        return FailArgType(L, cmd, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
                           reinterpret_cast<FnGetParamTypeName>(0x141437FB0)(p3));
    }
    return 1;
}

} // namespace wow
