#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void* sub_1413B5860(); // 0x1413B5860
extern uint64_t sub_141437FB0(void*); // 0x141437FB0
extern void* sub_14143EF70(void*); // 0x14143EF70
extern uint8_t g_data_142FA21A0[]; // 0x142FA21A0
extern uint8_t g_data_142FA2368[]; // 0x142FA2368
}

namespace wow {

struct ArgDesc_w285 {
    uint8_t     used;
    uint8_t     pad01[7];
    const void* typeObj;
    uint64_t    q10;
    const char* name;
    uint32_t    optFlag;
    uint32_t    pad24;
    uint64_t    q28;
};
static_assert(sizeof(ArgDesc_w285) == 0x30, "ArgDesc_w285");

struct SigDesc_w285 {
    uint8_t      hasArgs;
    uint8_t      pad01[7];
    uint8_t      pad08[0x20];
    uint8_t      argFlag;
    uint8_t      pad29[7];
    ArgDesc_w285 args[8];
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w285, args) == 0x30, "args");

struct PairArg_w285 {
    uint32_t a;
    uint32_t b;
};

// 0x1413B0B50 (561B) - ScriptSig_Init_1413B0B50
void* ScriptSig_Init_1413B0B50_w285() {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using GetTypeFn  = void*(__fastcall*)();
    using GetArg2Fn  = void*(__fastcall*)(PairArg_w285*);
    using WrapTypeFn = const void*(__fastcall*)(void*);
    using GetRetFn   = uint64_t(__fastcall*)(void*);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142FA2368);
    auto* dest  = reinterpret_cast<SigDesc_w285*>(g_data_142FA21A0);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w285{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }

    SigDesc_w285 tmp{};
    tmp.hasArgs      = 1;
    tmp.argFlag      = 1;
    tmp.args[0].used = 1;
    tmp.args[0].name = "self";

    void* t0 = reinterpret_cast<GetTypeFn>(&sub_1413B5860)();
    tmp.args[0].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t0);
    tmp.args[0].q10     = 0;

    uint8_t dummy = 0;
    tmp.args[1].used    = 1;
    tmp.args[1].optFlag = 1;
    tmp.args[1].q10     = reinterpret_cast<GetRetFn>(&sub_141437FB0)(&dummy);

    PairArg_w285 pa{};
    pa.a = 0;
    pa.b = (pa.b & 0xFF010000u) | 0x10000u;
    tmp.args[2].used    = 1;
    tmp.args[2].optFlag = 2;
    void* t2 = reinterpret_cast<GetArg2Fn>(&sub_14143EF70)(&pa);
    tmp.args[2].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t2);
    tmp.args[2].q10     = 0;

    *dest = tmp;
    return dest;
}

} // namespace wow
