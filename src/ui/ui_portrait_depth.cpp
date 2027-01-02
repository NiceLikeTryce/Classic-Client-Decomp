#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1403E6370(int, uint32_t, uint32_t, uint32_t, uint8_t, uint8_t, uint64_t, const char*, void*); // 0x1403E6370
extern void* sub_1403E6590(void*); // 0x1403E6590
extern void sub_1410423D0(); // 0x1410423D0
extern void* w98b_tex_res_1414c3d20(void* t); // 0x1414C4920
extern void sub_1414C62F0(void*); // 0x1414C62F0
extern uint8_t g_data_142BC1188[]; // 0x142BC1188
extern uint8_t g_data_142BC1198[]; // 0x142BC1198
extern uint8_t g_data_142BC11D8[]; // 0x142BC11D8
extern uint8_t g_data_142BC11E8[]; // 0x142BC11E8
extern uint8_t g_data_142CB30C0[]; // 0x142CB30C0
extern uint8_t g_data_1431FBA48[]; // 0x1431FBA48
extern uint8_t g_data_1431FBA4C[]; // 0x1431FBA4C
extern uint8_t g_data_1431FBA50[]; // 0x1431FBA50
extern uint8_t g_data_1431FBA54[]; // 0x1431FBA54
extern uint8_t g_data_1431FBA58[]; // 0x1431FBA58
}

namespace wow {

struct PortraitCfg_w312 {
    uint64_t    flags;
    const char* name;
    void*       target;
    uint8_t     a;
    uint8_t     b;
};

struct ListNodeA_w312 {
    uint8_t pad00[0x40];
    void*   tex40;   // +0x40
    uint8_t dirty48; // +0x48
};

struct ListNodeB_w312 {
    uint8_t pad00[0x30];
    void*   tex30;   // +0x30
    uint8_t dirty38; // +0x38
};

// 0x1419E6B70 (539B) - PortraitDepth_InitAndFlush
void PortraitDepth_InitAndFlush_w312() {
    using RegTargetFn = void(__fastcall*)(int, uint32_t, uint32_t, uint32_t, uint8_t, uint8_t, uint64_t, const char*, void*);
    using VoidFn      = void(__fastcall*)(void*);
    using GetTexFn    = void*(__fastcall*)(void*);
    using GetKeyFn    = void*(__fastcall*)(void*);
    using SubmitFn    = void(__fastcall*)(void*, void*, void*);
    using FinalFn     = void(__fastcall*)();

    reinterpret_cast<RegTargetFn>(&sub_1403E6370)(
        0, 0x80u, 0x80u, 1u, 0x1Cu, 0x1Cu, 0xC2001ULL, "PortraitDepth",
        reinterpret_cast<void*>(g_data_1431FBA58));

    *reinterpret_cast<uint32_t*>(g_data_1431FBA48) = 0x20u;
    *reinterpret_cast<uint32_t*>(g_data_1431FBA4C) = 7u;
    *reinterpret_cast<uint32_t*>(g_data_1431FBA50) = 0x00080000u;
    *reinterpret_cast<uint32_t*>(g_data_1431FBA54) = 0u;

    const auto flushTex = reinterpret_cast<VoidFn>(&sub_1414C62F0);
    const auto getTex   = reinterpret_cast<GetTexFn>(&w98b_tex_res_1414c3d20);
    const auto getKey   = reinterpret_cast<GetKeyFn>(&sub_1403E6590);
    void* dev = *reinterpret_cast<void**>(g_data_142CB30C0);

    uintptr_t rawA = *reinterpret_cast<const uintptr_t*>(g_data_142BC1198);
    int32_t offA   = *reinterpret_cast<const int32_t*>(g_data_142BC1188);
    ListNodeA_w312* curA = ((rawA & 1u) == 0 && rawA != 0)
        ? reinterpret_cast<ListNodeA_w312*>(rawA)
        : nullptr;
    while (curA && (reinterpret_cast<uintptr_t>(curA) & 1u) == 0) {
        uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(
            reinterpret_cast<uintptr_t>(curA) + offA + 8);
        ListNodeA_w312* nextA = ((nextRaw & 1u) == 0 && nextRaw != 0)
            ? reinterpret_cast<ListNodeA_w312*>(nextRaw)
            : nullptr;
        if (curA->tex40) {
            flushTex(curA->tex40);
            void* t = getTex(curA->tex40);
            if (t) {
                uint8_t zero[16]{};
                auto* vt = *reinterpret_cast<uintptr_t**>(dev);
                reinterpret_cast<SubmitFn>(vt[0xB8 / 8])(dev, getKey(t), zero);
                curA->dirty48 = 1;
            }
        }
        curA = nextA;
    }

    uintptr_t rawB = *reinterpret_cast<const uintptr_t*>(g_data_142BC11E8);
    int32_t offB   = *reinterpret_cast<const int32_t*>(g_data_142BC11D8);
    ListNodeB_w312* curB = ((rawB & 1u) == 0 && rawB != 0)
        ? reinterpret_cast<ListNodeB_w312*>(rawB)
        : nullptr;
    while (curB && (reinterpret_cast<uintptr_t>(curB) & 1u) == 0) {
        uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(
            reinterpret_cast<uintptr_t>(curB) + offB + 8);
        ListNodeB_w312* nextB = ((nextRaw & 1u) == 0 && nextRaw != 0)
            ? reinterpret_cast<ListNodeB_w312*>(nextRaw)
            : nullptr;
        if (curB->tex30) {
            flushTex(curB->tex30);
            void* t = getTex(curB->tex30);
            if (t) {
                uint8_t zero[16]{};
                auto* vt = *reinterpret_cast<uintptr_t**>(dev);
                reinterpret_cast<SubmitFn>(vt[0xB8 / 8])(dev, getKey(t), zero);
                curB->dirty38 = 1;
            }
        }
        curB = nextB;
    }

    reinterpret_cast<FinalFn>(&sub_1410423D0)();
}

} // namespace wow
