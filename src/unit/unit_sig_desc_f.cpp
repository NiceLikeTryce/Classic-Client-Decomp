#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FE934(void*); // 0x1404FE934
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void sub_1405BB330(void*, uint32_t); // 0x1405BB330
extern void* sub_141439860(void*); // 0x141439860
extern uint8_t g_data_1425BCA80[]; // 0x1425BCA80
extern uint8_t g_data_142BAB2A8[]; // 0x142BAB2A8
extern uint8_t g_data_142BAB2C0[]; // 0x142BAB2C0
extern uint8_t g_data_142BAB2C8[]; // 0x142BAB2C8
extern uint8_t g_data_142FA0440[]; // 0x142FA0440
extern uint8_t g_data_142FA0448[]; // 0x142FA0448
extern uint8_t g_data_142FA0458[]; // 0x142FA0458
extern uint8_t g_data_142FA0460[]; // 0x142FA0460
extern uint8_t g_data_142FA0608[]; // 0x142FA0608
extern uint8_t g_data_142FA060C[]; // 0x142FA060C
}

namespace wow {

struct ArgDesc_w287 {
    uint8_t     used;
    uint8_t     pad01[7];
    const void* typeObj;
    uint64_t    q10;
    const char* name;
    uint32_t    optFlag;
    uint32_t    pad24;
    uint64_t    q28;
};
static_assert(sizeof(ArgDesc_w287) == 0x30, "ArgDesc_w287");

struct SigDesc_w287 {
    uint8_t      hasArgs;   // +0x00
    uint8_t      pad01[7];
    uint8_t      retUsed;   // +0x08
    uint8_t      pad09[7];
    const void*  retType;   // +0x10 (0x142FA0458 - 0x142FA0440 = 0x18!)
    uint64_t     retExtra;  // +0x18
    uint8_t      pad20[8];
    uint8_t      argFlag;   // +0x28
    uint8_t      pad29[7];
    ArgDesc_w287 args[8];   // +0x30
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w287, retUsed) == 0x08, "retUsed");
static_assert(offsetof(SigDesc_w287, args) == 0x30, "args");

// 0x1413B39F0 (561B) - ScriptSig_Init_1413B39F0
void* ScriptSig_Init_1413B39F0_w287() {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using InitVecFn  = void(__fastcall*)(void*, int);
    using AtexitFn   = void(__fastcall*)(void*);
    using GetNameFn  = void*(__fastcall*)(void*);
    using WrapTypeFn = const void*(__fastcall*)(void*);

    auto* guardA = reinterpret_cast<int32_t*>(g_data_142FA0608);
    auto* guardB = reinterpret_cast<int32_t*>(g_data_142FA060C);
    auto* dest   = reinterpret_cast<SigDesc_w287*>(g_data_142FA0440);

    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guardA);
    if (*guardA == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w287{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guardA);
    }

    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guardB);
    if (*guardB == -1) {
        reinterpret_cast<InitVecFn>(&sub_1405BB330)(reinterpret_cast<void*>(g_data_142BAB2A8), 0);
        *reinterpret_cast<uint64_t*>(g_data_142BAB2C0) = 0;
        *reinterpret_cast<uint32_t*>(g_data_142BAB2C8) = 0;
        reinterpret_cast<AtexitFn>(&sub_1404FE934)(reinterpret_cast<void*>(g_data_1425BCA80));
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guardB);
    }

    SigDesc_w287 tmp{};
    *dest = tmp;

    void* t = reinterpret_cast<GetNameFn>(&sub_141439860)(reinterpret_cast<void*>(g_data_142BAB2C0));
    *reinterpret_cast<const void**>(g_data_142FA0458) = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t);
    *reinterpret_cast<uint64_t*>(g_data_142FA0460)    = 0;
    *reinterpret_cast<uint8_t*>(g_data_142FA0448)     = 1;
    return dest;
}

} // namespace wow
