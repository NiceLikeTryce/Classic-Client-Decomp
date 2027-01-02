#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void* sub_1413B5860(); // 0x1413B5860
extern void* sub_141439860(void*); // 0x141439860
extern uint8_t g_data_142FA0840[]; // 0x142FA0840
extern uint8_t g_data_142FA0A08[]; // 0x142FA0A08
}

namespace wow {

struct ArgDesc_w348 {
    uint8_t     used;
    uint8_t     pad01[7];
    const void* typeObj;
    uint64_t    q10;
    const char* name;
    uint32_t    optFlag;
    uint32_t    pad24;
    uint64_t    q28;
};
static_assert(sizeof(ArgDesc_w348) == 0x30, "ArgDesc_w348");

struct SigDesc_w348 {
    uint8_t      hasArgs;
    uint8_t      pad01[7];
    uint8_t      pad08[0x20];
    uint8_t      argFlag;
    uint8_t      pad29[7];
    ArgDesc_w348 args[8];
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w348, args) == 0x30, "args");

struct TempPair_w348 {
    uint64_t q00;
    uint32_t d08;
};

// 0x1413AFBB0 (497B) - ScriptSig_Init_1413AFBB0
void* ScriptSig_Init_1413AFBB0_w348() {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using GetNameFn  = void*(__fastcall*)(TempPair_w348*);
    using GetTypeFn  = void*(__fastcall*)();
    using WrapTypeFn = const void*(__fastcall*)(void*);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142FA0A08);
    auto* dest  = reinterpret_cast<SigDesc_w348*>(g_data_142FA0840);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w348{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }

    SigDesc_w348 tmp{};
    TempPair_w348 tp{};
    tmp.argFlag = 1;
    void* n0 = reinterpret_cast<GetNameFn>(&sub_141439860)(&tp);
    tmp.args[0].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(n0);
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
