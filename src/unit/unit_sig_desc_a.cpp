#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void* sub_1413B5860(); // 0x1413B5860
extern uint64_t sub_141437F50(void*); // 0x141437F50
extern void* sub_141439890(void*); // 0x141439890
extern uint8_t g_data_142C2B0D8[]; // 0x142C2B0D8
extern uint8_t g_data_142FA5290[]; // 0x142FA5290
extern uint8_t g_data_142FA5458[]; // 0x142FA5458
}

namespace wow {

struct ArgDesc_w281 {
    uint8_t     used;       // +0x00
    uint8_t     pad01[7];
    const void* typeObj;    // +0x08
    uint64_t    q10;        // +0x10
    const char* name;       // +0x18
    uint32_t    optFlag;    // +0x20
    uint32_t    pad24;
    uint64_t    q28;        // +0x28
};
static_assert(sizeof(ArgDesc_w281) == 0x30, "ArgDesc_w281");

struct SigDesc_w281 {
    uint8_t      hasArgs;   // +0x00
    uint8_t      pad01[7];
    uint8_t      pad08[0x20];
    uint8_t      argFlag;   // +0x28
    uint8_t      pad29[7];
    ArgDesc_w281 args[8];   // +0x30
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w281, argFlag) == 0x28, "argFlag");
static_assert(offsetof(SigDesc_w281, args) == 0x30, "args");

struct TempName_w281 {
    uint8_t  b00;
    uint8_t  pad01[7];
    uint32_t d08;
    uint32_t pad0C;
    void*    ptr10;
    uint32_t d18;
    uint32_t pad1C;
    uint32_t d20;
};

// 0x1413ADBF0 (566B) - ScriptSig_Init_1413ADBF0
void* ScriptSig_Init_1413ADBF0_w281() {
    using InitHdrFn   = void(__fastcall*)(int32_t*);
    using InitFtrFn   = void(__fastcall*)(int32_t*);
    using GetNameFn   = void*(__fastcall*)(TempName_w281*);
    using GetTypeFn   = void*(__fastcall*)();
    using WrapTypeFn  = const void*(__fastcall*)(void*);
    using GetRetFn    = uint64_t(__fastcall*)(void*);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142FA5458);
    auto* dest  = reinterpret_cast<SigDesc_w281*>(g_data_142FA5290);
    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
    if (*guard == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w281{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
    }

    SigDesc_w281 tmp{};
    TempName_w281 tn{};
    tmp.argFlag = 1;
    void* n0 = reinterpret_cast<GetNameFn>(&sub_141439890)(&tn);
    tmp.args[0].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(n0);
    tmp.args[0].q10     = 0;
    tmp.args[1].name    = "self";
    tmp.hasArgs         = 1;
    tmp.args[0].used    = 1;

    void* t1 = reinterpret_cast<GetTypeFn>(&sub_1413B5860)();
    tmp.args[1].typeObj = reinterpret_cast<WrapTypeFn>(&sub_1402DB5C0)(t1);
    tmp.args[1].q10     = 0;
    tmp.args[2].used    = 1;
    tmp.args[2].optFlag = 1;
    uint8_t dummy = 0;
    tmp.args[2].q10 = reinterpret_cast<GetRetFn>(&sub_141437F50)(&dummy);

    if (tn.ptr10) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            tn.ptr10, reinterpret_cast<const char*>(g_data_142C2B0D8), -2, 0);
    }

    *dest = tmp;
    return dest;
}

} // namespace wow
