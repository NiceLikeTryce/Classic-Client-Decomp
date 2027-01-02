// 0x1416E9080 (343B) - UiToastPopExpired
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void* obj); // 0x1402BD910
extern uint32_t sub_1411CEFD0(); // 0x1411CEFD0
extern void sub_1416E8F50(); // 0x1416E8F50
extern void sub_1416E9D70(void* list, void* node); // 0x1416E9D70
extern uint8_t g_toastList_142BB89A8[]; // 0x142BB89A8
extern uint8_t* g_toastHead_142BB89B8; // 0x142BB89B8
extern uint32_t g_toastBaseMs_142BB89C0; // 0x142BB89C0
extern uint32_t g_toastMinStep_142BB89C4; // 0x142BB89C4
extern uint32_t g_toastMaxStep_142BB89C8; // 0x142BB89C8
extern uint32_t g_toastTotalMs_142BB89CC; // 0x142BB89CC
extern uint8_t* g_toastCfg_1431714F0; // 0x1431714F0
extern uint32_t g_toastPopCount_1431AEE50; // 0x1431AEE50
extern int32_t g_toastNextMs_1431AEE54; // 0x1431AEE54
}

// 0x1416E9080 (343B) - UiToastPopExpired
extern "C" void UiToastPopExpired() {
    uintptr_t headRaw = reinterpret_cast<uintptr_t>(g_toastHead_142BB89B8);
    if ((headRaw & 1) != 0 || headRaw == 0) {
        sub_1416E8F50();
        return;
    }
    int32_t now = static_cast<int32_t>(sub_1411CEFD0());
    int32_t nextMs = g_toastNextMs_1431AEE54;
    uint32_t popCount = g_toastPopCount_1431AEE50;
    if (nextMs != 0) {
        if (now < nextMs) {
            return;
        }
        uint8_t* node = ((reinterpret_cast<uintptr_t>(g_toastHead_142BB89B8) & 1) == 0) ? g_toastHead_142BB89B8 : nullptr;
        void* inner = *reinterpret_cast<void**>(node + 0x10);
        if (inner) {
            sub_1402BD910(inner);
        }
        sub_1416E9D70(g_toastList_142BB89A8, node);
        popCount = ++g_toastPopCount_1431AEE50;
    }
    uint32_t remain = 0;
    uint8_t* cur = g_toastHead_142BB89B8;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        ++remain;
        cur = *reinterpret_cast<uint8_t**>(cur + 8);
    }
    uint32_t total = popCount + remain;
    uint32_t delay = 0;
    if (total != 0) {
        uint32_t cfgStep = g_toastCfg_1431714F0 ? *reinterpret_cast<const uint32_t*>(g_toastCfg_1431714F0 + 0x5C) : 0x96u;
        uint32_t step = cfgStep < g_toastMaxStep_142BB89C8 ? cfgStep : g_toastMaxStep_142BB89C8;
        if (step < g_toastMinStep_142BB89C4) {
            step = g_toastMinStep_142BB89C4;
        }
        uint32_t base = g_toastBaseMs_142BB89C0;
        uint32_t totalMs = g_toastTotalMs_142BB89CC;
        if (base + total * step > totalMs) {
            uint32_t avg = (totalMs - base) / total;
            delay = (popCount != 0) ? avg : base;
        } else {
            delay = base;
        }
    }
    g_toastNextMs_1431AEE54 = now + static_cast<int32_t>(delay);
}
