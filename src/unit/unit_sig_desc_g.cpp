#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void sub_1405BB330(void*, uint32_t); // 0x1405BB330
extern void* sub_1413B57E0(); // 0x1413B57E0
extern void* sub_1413B5860(); // 0x1413B5860
extern uint8_t g_data_1425ECDE8[]; // 0x1425ECDE8
extern uint8_t g_data_142FA2E50[]; // 0x142FA2E50
extern uint8_t g_data_142FA3018[]; // 0x142FA3018
}

namespace wow {

struct ArgDesc_w328 {
    uint8_t     used;
    uint8_t     pad01[7];
    const void* typeObj;
    uint64_t    q10;
    const char* name;
    uint32_t    optFlag;
    uint32_t    pad24;
    uint64_t    q28;
};
static_assert(sizeof(ArgDesc_w328) == 0x30, "ArgDesc_w328");

struct SigDesc_w328 {
    uint8_t      hasArgs;
    uint8_t      pad01[7];
    uint8_t      pad08[0x20];
    uint8_t      argFlag;
    uint8_t      pad29[7];
    ArgDesc_w328 args[8];
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w328, args) == 0x30, "args");

struct RetList_w328 {
    uintptr_t vtbl;
    uint32_t  d08;
    uint32_t  pad0C;
    uint64_t  q10;
    uint64_t  q18;
    uint32_t  d20;
};

// 0x1413ADE30 (518B) - ScriptSig_Init_1413ADE30
void* ScriptSig_Init_1413ADE30_w328() {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using InitVecFn  = void(__fastcall*)(void*, int);
    using GetTypeFn  = void*(__fastcall*)();
    using WrapTypeFn = const void*(__fastcall*)(void*);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142FA3018);
    auto* dest  = reinterpret_cast<SigDesc_w328*>(g_data_142FA2E50);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w328{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }

    SigDesc_w328 tmp{};
    RetList_w328 rl{};
    rl.vtbl = reinterpret_cast<uintptr_t>(g_data_1425ECDE8);
    reinterpret_cast<InitVecFn>(&sub_1405BB330)(&rl, 0);

    tmp.argFlag = 1;
    void* t0 = reinterpret_cast<GetTypeFn>(&sub_1413B57E0)();
    tmp.args[0].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t0);
    tmp.args[0].q10     = 0;
    tmp.args[0].used    = 1;
    tmp.hasArgs         = 1;
    tmp.args[1].name    = "self";

    void* t1 = reinterpret_cast<GetTypeFn>(&sub_1413B5860)();
    tmp.args[1].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t1);
    tmp.args[1].q10     = 0;

    *dest = tmp;
    return dest;
}

} // namespace wow
