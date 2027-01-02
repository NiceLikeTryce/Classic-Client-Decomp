// 0x1415E90F0 (736B) - UiRegisterChatCVars  [real=0x1415E9CF0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* sub_1406CDE40(const char* name, const char* desc, uint32_t flags, const char* defVal, void* cb, uint32_t cat, uint8_t b0, void* p0, uint8_t b1); // 0x1406CDE40
extern int32_t sub_1408A5AE0(); // 0x1408A5AE0
extern uint8_t g_uiCvarCb_1415D61E0[]; // 0x1415D61E0
extern char g_uiCvarZero_1425E62D8[]; // 0x1425E62D8
extern char g_uiCvarOne_1425E61F8[]; // 0x1425E61F8
extern char g_uiCvarName0_1427EECE8[]; // 0x1427EECE8
extern char g_uiCvarDesc0_1427EECC8[]; // 0x1427EECC8
extern char g_uiCvarName1_1427EED20[]; // 0x1427EED20
extern char g_uiCvarDesc1_1427EED00[]; // 0x1427EED00
extern char g_uiCvarName2_1427EED50[]; // 0x1427EED50
extern char g_uiCvarDesc2_1427EED30[]; // 0x1427EED30
extern char g_uiCvarName3_1427EED80[]; // 0x1427EED80
extern char g_uiCvarDesc3_1427EED60[]; // 0x1427EED60
extern char g_uiCvarName4_1427EEDB8[]; // 0x1427EEDB8
extern char g_uiCvarDesc4_1427EED90[]; // 0x1427EED90
extern char g_uiCvarName5_1427EEDE8[]; // 0x1427EEDE8
extern char g_uiCvarDesc5_1427EEDC0[]; // 0x1427EEDC0
extern char g_uiCvarName6_1427EEE20[]; // 0x1427EEE20
extern char g_uiCvarDesc6_1427EEDF8[]; // 0x1427EEDF8
extern char g_uiCvarName7_1427EEE50[]; // 0x1427EEE50
extern char g_uiCvarDesc7_1427EEE28[]; // 0x1427EEE28
extern char g_uiCvarName8_1427EEE80[]; // 0x1427EEE80
extern char g_uiCvarDesc8_1427EEE58[]; // 0x1427EEE58
extern char g_uiCvarName9_1427EEEB0[]; // 0x1427EEEB0
extern char g_uiCvarDesc9_1427EEE88[]; // 0x1427EEE88
extern char g_uiCvarName10_1427EEEE0[]; // 0x1427EEEE0
extern char g_uiCvarDesc10_1427EEEB8[]; // 0x1427EEEB8
extern void* g_uiCvar0_143172378; // 0x143172378
extern void* g_uiCvar1_143172380; // 0x143172380
extern void* g_uiCvar2_143172388; // 0x143172388
extern void* g_uiCvar3_143172390; // 0x143172390
extern void* g_uiCvar4_143172398; // 0x143172398
extern void* g_uiCvar5_1431723A0; // 0x1431723A0
extern void* g_uiCvar6_1431723A8; // 0x1431723A8
extern void* g_uiCvar7_1431723B0; // 0x1431723B0
extern void* g_uiCvar8_1431723B8; // 0x1431723B8
extern void* g_uiCvar10_1431723C0; // 0x1431723C0
}

// 0x1415E90F0 (736B) - UiRegisterChatCVars
extern "C" void UiRegisterChatCVars() {
    using RegCVarFn = void* (*)(const char*, const char*, uint32_t, const char*, void*, uint8_t, uint64_t, uint8_t);
    auto regCVar = reinterpret_cast<RegCVarFn>(&sub_1406CDE40);
    g_uiCvar0_143172378 = regCVar(g_uiCvarName0_1427EECE8, g_uiCvarDesc0_1427EECC8, 0x10u, g_uiCvarZero_1425E62D8, nullptr, 0, 0, 0);
    const char* def1 = (sub_1408A5AE0() == 1) ? g_uiCvarOne_1425E61F8 : g_uiCvarZero_1425E62D8;
    g_uiCvar1_143172380 = regCVar(g_uiCvarName1_1427EED20, g_uiCvarDesc1_1427EED00, 0x10u, def1, g_uiCvarCb_1415D61E0, 0, 0, 0);
    g_uiCvar2_143172388 = regCVar(g_uiCvarName2_1427EED50, g_uiCvarDesc2_1427EED30, 0x10u, g_uiCvarOne_1425E61F8, nullptr, 0, 0, 0);
    g_uiCvar3_143172390 = regCVar(g_uiCvarName3_1427EED80, g_uiCvarDesc3_1427EED60, 0x10u, g_uiCvarOne_1425E61F8, nullptr, 0, 0, 0);
    g_uiCvar4_143172398 = regCVar(g_uiCvarName4_1427EEDB8, g_uiCvarDesc4_1427EED90, 0x10u, g_uiCvarZero_1425E62D8, nullptr, 0, 0, 0);
    g_uiCvar5_1431723A0 = regCVar(g_uiCvarName5_1427EEDE8, g_uiCvarDesc5_1427EEDC0, 0x10u, g_uiCvarOne_1425E61F8, nullptr, 0, 0, 0);
    g_uiCvar6_1431723A8 = regCVar(g_uiCvarName6_1427EEE20, g_uiCvarDesc6_1427EEDF8, 0x10u, g_uiCvarOne_1425E61F8, nullptr, 0, 0, 0);
    g_uiCvar7_1431723B0 = regCVar(g_uiCvarName7_1427EEE50, g_uiCvarDesc7_1427EEE28, 0x20u, g_uiCvarZero_1425E62D8, nullptr, 0, 0, 0);
    g_uiCvar8_1431723B8 = regCVar(g_uiCvarName8_1427EEE80, g_uiCvarDesc8_1427EEE58, 0x20u, g_uiCvarZero_1425E62D8, nullptr, 0, 0, 0);
    regCVar(g_uiCvarName9_1427EEEB0, g_uiCvarDesc9_1427EEE88, 0x10u, g_uiCvarZero_1425E62D8, nullptr, 0, 0, 0);
    g_uiCvar10_1431723C0 = regCVar(g_uiCvarName10_1427EEEE0, g_uiCvarDesc10_1427EEEB8, 0x20u, g_uiCvarZero_1425E62D8, nullptr, 0, 0, 0);
}
