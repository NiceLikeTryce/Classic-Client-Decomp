#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void* sub_1413B5860(); // 0x1413B5860
extern uint64_t sub_141437F50(void*); // 0x141437F50
extern uint64_t sub_141437F60(void*); // 0x141437F60
extern uint64_t sub_141437FB0(void*); // 0x141437FB0
extern void* sub_141439860(void*); // 0x141439860
extern uint8_t g_data_142FA1E00[]; // 0x142FA1E00
extern uint8_t g_data_142FA1FC8[]; // 0x142FA1FC8
}

namespace wow {

struct ArgDesc_w283 {
    uint8_t     used;       // +0x00
    uint8_t     pad01[7];
    const void* typeObj;    // +0x08
    uint64_t    q10;        // +0x10
    const char* name;       // +0x18
    uint32_t    optFlag;    // +0x20
    uint32_t    pad24;
    uint64_t    q28;        // +0x28
};
static_assert(sizeof(ArgDesc_w283) == 0x30, "ArgDesc_w283");

struct SigDesc_w283 {
    uint8_t      hasArgs;   // +0x00
    uint8_t      pad01[7];
    uint8_t      pad08[0x20];
    uint8_t      argFlag;   // +0x28
    uint8_t      pad29[7];
    ArgDesc_w283 args[8];   // +0x30
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w283, args) == 0x30, "args");

struct TempName_w283 {
    uint64_t q00;
    uint32_t d08;
};

// 0x1413AC800 (561B) - ScriptSig_Init_1413AC800
void* ScriptSig_Init_1413AC800_w283() {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using GetTypeFn  = void*(__fastcall*)();
    using GetNameFn  = void*(__fastcall*)(TempName_w283*);
    using WrapTypeFn = const void*(__fastcall*)(void*);
    using GetRetFn   = uint64_t(__fastcall*)(void*);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142FA1FC8);
    auto* dest  = reinterpret_cast<SigDesc_w283*>(g_data_142FA1E00);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w283{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }

    SigDesc_w283 tmp{};
    uint8_t dummy = 0;
    tmp.argFlag         = 1;
    tmp.args[0].q10     = reinterpret_cast<GetRetFn>(&sub_141437F50)(&dummy);
    tmp.args[1].name    = "self";
    tmp.hasArgs         = 1;
    tmp.args[0].used    = 1;

    void* t1 = reinterpret_cast<GetTypeFn>(&sub_1413B5860)();
    tmp.args[1].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t1);
    tmp.args[1].q10     = 0;
    tmp.args[2].used    = 1;
    tmp.args[2].optFlag = 1;

    TempName_w283 tn{};
    void* n2 = reinterpret_cast<GetNameFn>(&sub_141439860)(&tn);
    tmp.args[2].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(n2);
    tmp.args[2].q10     = 0;
    tmp.args[3].used    = 1;
    tmp.args[3].optFlag = 2;
    tmp.args[3].q10     = reinterpret_cast<GetRetFn>(&sub_141437F60)(&dummy);
    tmp.args[4].used    = 1;
    tmp.args[4].optFlag = 3;
    tmp.args[4].q10     = reinterpret_cast<GetRetFn>(&sub_141437FB0)(&dummy);

    *dest = tmp;
    return dest;
}

} // namespace wow
