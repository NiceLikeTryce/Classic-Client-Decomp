// 0x141471BE0 (640B) - UnitAnimNameSingletons  [real=0x1414727E0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_1404FEC3C(int32_t* guard); // 0x1404FEC3C
extern void sub_1404FEBDC(int32_t* guard); // 0x1404FEBDC
extern void sub_141436E90(void* dst, const char* name, const void* cb); // 0x141436E90

extern int32_t g_unitSingGuard0_142FB3890; // 0x142FB3890
extern uint8_t g_unitSingObj0_142FB3858[]; // 0x142FB3858
extern char g_unitSingName0_1427D5270[]; // 0x1427D5270
extern uint8_t g_unitSingCb0_1414501E0[]; // 0x1414501E0

extern int32_t g_unitSingGuard1_142FAA560; // 0x142FAA560
extern uint8_t g_unitSingObj1_142FAA528[]; // 0x142FAA528
extern char g_unitSingName1_1427D5220[]; // 0x1427D5220
extern uint8_t g_unitSingCb1_141450380[]; // 0x141450380

extern int32_t g_unitSingGuard2_142FBA1D0; // 0x142FBA1D0
extern uint8_t g_unitSingObj2_142FBA198[]; // 0x142FBA198
extern char g_unitSingName2_14273F550[]; // 0x14273F550
extern uint8_t g_unitSingCb2_141450520[]; // 0x141450520

extern int32_t g_unitSingGuard3_142FB27E0; // 0x142FB27E0
extern uint8_t g_unitSingObj3_142FB27A8[]; // 0x142FB27A8
extern char g_unitSingName3_1427D5260[]; // 0x1427D5260
extern uint8_t g_unitSingCb3_1414506C0[]; // 0x1414506C0

extern int32_t g_unitSingGuard4_142FB8580; // 0x142FB8580
extern uint8_t g_unitSingObj4_142FB8548[]; // 0x142FB8548
extern char g_unitSingName4_1427D52E0[]; // 0x1427D52E0
extern uint8_t g_unitSingCb4_141450860[]; // 0x141450860
}

namespace {

static void* InitSingleton(int32_t* guard, void* obj, const char* name, const void* cb) {
    if (*guard > 0) {
        sub_1404FEC3C(guard);
        if (*guard == -1) {
            sub_141436E90(obj, name, cb);
            sub_1404FEBDC(guard);
        }
    }
    return obj;
}

} // namespace

// 0x141471BE0 (640B) - UnitAnimNameSingletons
extern "C" void* UnitGetSingleton0() {
    return InitSingleton(&g_unitSingGuard0_142FB3890, g_unitSingObj0_142FB3858, g_unitSingName0_1427D5270, g_unitSingCb0_1414501E0);
}
extern "C" void* UnitGetSingleton1() {
    return InitSingleton(&g_unitSingGuard1_142FAA560, g_unitSingObj1_142FAA528, g_unitSingName1_1427D5220, g_unitSingCb1_141450380);
}
extern "C" void* UnitGetSingleton2() {
    return InitSingleton(&g_unitSingGuard2_142FBA1D0, g_unitSingObj2_142FBA198, g_unitSingName2_14273F550, g_unitSingCb2_141450520);
}
extern "C" void* UnitGetSingleton3() {
    return InitSingleton(&g_unitSingGuard3_142FB27E0, g_unitSingObj3_142FB27A8, g_unitSingName3_1427D5260, g_unitSingCb3_1414506C0);
}
extern "C" void* UnitGetSingleton4() {
    return InitSingleton(&g_unitSingGuard4_142FB8580, g_unitSingObj4_142FB8548, g_unitSingName4_1427D52E0, g_unitSingCb4_141450860);
}
