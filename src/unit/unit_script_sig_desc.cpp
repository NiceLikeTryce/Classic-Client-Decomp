#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void* sub_1413B5860(); // 0x1413B5860
extern uint64_t sub_141437F50(void*); // 0x141437F50
extern uint64_t sub_141437F60(void*); // 0x141437F60
extern void* sub_141439860(void*); // 0x141439860
extern void* sub_14143EF90(void*); // 0x14143EF90
extern uint8_t g_data_1426E8CDC[]; // 0x1426E8CDC
extern uint8_t g_data_142FA3EA0[]; // 0x142FA3EA0
}


namespace {

struct ScriptArgDesc {
    uint8_t flag00;
    uint8_t pad01[0x07];
    const char* name;
    uint64_t f10;
    uint8_t flag18;
    uint8_t pad19[0x07];
    uint64_t f20;
    uint64_t f28;
};
static_assert(sizeof(ScriptArgDesc) == 0x30, "ScriptArgDesc size");
static_assert(offsetof(ScriptArgDesc, name) == 0x08, "ScriptArgDesc::name");
static_assert(offsetof(ScriptArgDesc, flag18) == 0x18, "ScriptArgDesc::flag18");

struct ScriptMethodDesc {
    uint8_t f00;
    uint8_t pad01[0x07];
    uint8_t f08;
    uint8_t pad09[0x07];
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint8_t f28;
    uint8_t pad29[0x07];
    uint64_t f30;
    const char* retName;
    uint64_t retExtra;
    uint8_t retFlag;
    uint8_t pad49[0x07];
    ScriptArgDesc args[8];
};
static_assert(offsetof(ScriptMethodDesc, retName) == 0x38, "ScriptMethodDesc::retName");
static_assert(offsetof(ScriptMethodDesc, args) == 0x50, "ScriptMethodDesc::args");
static_assert(sizeof(ScriptMethodDesc) == 0x1D0, "ScriptMethodDesc size");

}  // namespace

// 0x1413AF0F0 (609B) - ScriptMethod_GetSelfArgDesc
extern "C" ScriptMethodDesc* __cdecl ScriptMethod_GetSelfArgDesc() {
    using GetNameFn = const char*(__cdecl*)(void*);
    using GetSelfTypeFn = void*(__cdecl*)();
    using GetObjTypeFn = void*(__cdecl*)();
    using GetArg2TypeFn = void*(__cdecl*)(void*);
    using GetArg3TypeFn = const char*(__cdecl*)(void*);
    using GetRetTypeFn = const char*(__cdecl*)(void*);

    const auto getRetType = reinterpret_cast<GetRetTypeFn>(&sub_141437F50);
    const auto getSelfType = reinterpret_cast<GetSelfTypeFn>(&sub_1413B5860);
    const auto getObjType = reinterpret_cast<GetObjTypeFn>(&sub_141439860);
    const auto getArg2Type = reinterpret_cast<GetArg2TypeFn>(&sub_14143EF90);
    const auto getArg3Type = reinterpret_cast<GetRetTypeFn>(&sub_141437F60);
    const auto getName = reinterpret_cast<GetNameFn>(&sub_1402DB5C0);
    const char* selfStr = reinterpret_cast<const char*>(g_data_1426E8CDC);
    auto* const gDesc = reinterpret_cast<ScriptMethodDesc*>(g_data_142FA3EA0);

    static ScriptArgDesc sDefaultArgs[8]{};
    (void)sDefaultArgs;

    ScriptMethodDesc local{};
    std::memset(&local, 0, sizeof(local));

    local.f00 = 1U;
    local.f28 = 1U;
    void* tok0 = nullptr;
    local.retName = getRetType(&tok0);
    local.retExtra = 0ULL;
    local.retFlag = 1U;

    local.args[0].name = selfStr;
    local.args[0].f10 = 0ULL;
    local.args[0].flag18 = 1U;

    local.args[0].f20 = 0ULL;
    local.args[1].flag00 = 0U;
    local.args[1].name = getName(getSelfType());
    local.args[1].f10 = 0ULL;
    local.args[1].flag18 = 1U;
    local.args[1].f28 = 1U;

    void* tok1 = nullptr;
    local.args[2].name = getRetType(&tok1);
    local.args[2].f10 = 0ULL;
    local.args[2].flag18 = 1U;
    local.args[2].f28 = 2U;

    uint8_t dummyCtx[0x10]{};
    local.args[3].name = getName(getObjType());
    local.args[3].f10 = 0ULL;
    local.args[3].flag18 = 1U;
    local.args[3].f28 = 3U;

    local.args[4].name = getName(getArg2Type(tok0));
    local.args[4].f10 = 0ULL;
    local.args[4].flag18 = 1U;
    local.args[4].f28 = 4U;

    void* tok2 = nullptr;
    local.args[5].name = getArg3Type(&tok2);
    local.args[5].f10 = 0ULL;
    (void)dummyCtx;
    (void)getArg3Type;

    *gDesc = local;
    return gDesc;
}
