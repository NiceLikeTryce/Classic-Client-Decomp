#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1404FE934(void*); // 0x1404FE934
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern uint64_t sub_141437FB0(void*); // 0x141437FB0
extern uint8_t g_data_1425BD540[]; // 0x1425BD540
extern uint8_t g_data_142FA9E00[]; // 0x142FA9E00
extern uint8_t g_data_142FA9E08[]; // 0x142FA9E08
extern uint8_t g_data_142FA9E18[]; // 0x142FA9E18
extern uint8_t g_data_142FA9E20[]; // 0x142FA9E20
extern uint8_t g_data_142FA9FC8[]; // 0x142FA9FC8
extern uint8_t g_data_142FA9FD0[]; // 0x142FA9FD0
extern uint8_t g_data_142FA9FF8[]; // 0x142FA9FF8
}

namespace wow {

struct ArgDesc_w349 {
    uint8_t     used;
    uint8_t     pad01[7];
    const void* typeObj;
    uint64_t    q10;
    const char* name;
    uint32_t    optFlag;
    uint32_t    pad24;
    uint64_t    q28;
};
static_assert(sizeof(ArgDesc_w349) == 0x30, "ArgDesc_w349");

struct SigDesc_w349 {
    uint8_t      hasArgs;
    uint8_t      pad01[7];
    uint8_t      retUsed;
    uint8_t      pad09[7];
    uint64_t     retType;
    uint64_t     retExtra;
    uint8_t      pad20[8];
    uint8_t      argFlag;
    uint8_t      pad29[7];
    ArgDesc_w349 args[8];
    uint8_t      tail[0x18];
};
static_assert(offsetof(SigDesc_w349, args) == 0x30, "args");

// 0x14143B2A0 (497B) - ScriptSig_Init_14143B2A0
void* ScriptSig_Init_14143B2A0_w349() {
    using InitHdrFn = void(__fastcall*)(int32_t*);
    using InitFtrFn = void(__fastcall*)(int32_t*);
    using AtexitFn  = void(__fastcall*)(void*);
    using GetRetFn  = uint64_t(__fastcall*)(void*);

    auto* guardA = reinterpret_cast<int32_t*>(g_data_142FA9FC8);
    auto* guardB = reinterpret_cast<int32_t*>(g_data_142FA9FF8);
    auto* dest   = reinterpret_cast<SigDesc_w349*>(g_data_142FA9E00);

    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guardA);
    if (*guardA == -1) {
        for (int i = 0; i < 8; ++i) {
            dest->args[i] = ArgDesc_w349{};
        }
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guardA);
    }

    reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guardB);
    if (*guardB == -1) {
        reinterpret_cast<AtexitFn>(&sub_1404FE934)(reinterpret_cast<void*>(g_data_1425BD540));
        reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guardB);
    }

    SigDesc_w349 tmp{};
    *dest = tmp;
    *reinterpret_cast<uint64_t*>(g_data_142FA9E18) =
        reinterpret_cast<GetRetFn>(&sub_141437FB0)(reinterpret_cast<void*>(g_data_142FA9FD0));
    *reinterpret_cast<uint64_t*>(g_data_142FA9E20) = 0;
    *reinterpret_cast<uint8_t*>(g_data_142FA9E08)  = 1;
    return dest;
}

} // namespace wow
