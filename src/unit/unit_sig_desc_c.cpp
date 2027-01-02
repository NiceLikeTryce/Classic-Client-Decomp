#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void* sub_1413B5860(); // 0x1413B5860
extern void* sub_141439870(void*); // 0x141439870
extern uint8_t g_data_1425E82E0[]; // 0x1425E82E0
extern uint8_t g_data_1425E8310[]; // 0x1425E8310
extern uint8_t g_data_142FA5800[]; // 0x142FA5800
extern uint8_t g_data_142FA59C8[]; // 0x142FA59C8
}

namespace wow {

struct ArgDesc_w284 {
    uint8_t     used;
    uint8_t     pad01[7];
    const void* typeObj;
    uint64_t    q10;
    const char* name;
    uint32_t    optFlag;
    uint32_t    pad24;
    uint64_t    q28;
};
static_assert(sizeof(ArgDesc_w284) == 0x30, "ArgDesc_w284");

struct SigDesc_w284 {
    uint8_t      hasArgs;
    uint8_t      pad01[7];
    uint8_t      pad08[0x20];
    uint8_t      argFlag;
    uint8_t      pad29[7];
    ArgDesc_w284 args[8];
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w284, args) == 0x30, "args");

struct Vec4x4_w284 {
    uint8_t bytes[0x40];
};

// 0x1413AD9B0 (561B) - ScriptSig_Init_1413AD9B0
void* ScriptSig_Init_1413AD9B0_w284() {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using GetNameFn  = void*(__fastcall*)(Vec4x4_w284*);
    using GetTypeFn  = void*(__fastcall*)();
    using WrapTypeFn = const void*(__fastcall*)(void*);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142FA59C8);
    auto* dest  = reinterpret_cast<SigDesc_w284*>(g_data_142FA5800);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w284{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }

    SigDesc_w284 tmp{};
    Vec4x4_w284 cfg{};
    const auto* src0 = reinterpret_cast<const uint8_t*>(g_data_1425E82E0);
    const auto* src1 = reinterpret_cast<const uint8_t*>(g_data_1425E8310);
    for (int i = 0; i < 0x20; ++i) {
        cfg.bytes[i]        = src0[i];
        cfg.bytes[i + 0x20] = src1[i];
    }

    tmp.argFlag = 1;
    void* n0 = reinterpret_cast<GetNameFn>(&sub_141439870)(&cfg);
    tmp.args[0].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(n0);
    tmp.args[0].q10     = 0;
    tmp.args[1].name    = "self";
    tmp.hasArgs         = 1;
    tmp.args[0].used    = 1;

    void* t1 = reinterpret_cast<GetTypeFn>(&sub_1413B5860)();
    tmp.args[1].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t1);
    tmp.args[1].q10     = 0;

    *dest = tmp;
    return dest;
}

} // namespace wow
