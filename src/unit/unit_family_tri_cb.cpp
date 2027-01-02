#include "wow/unit.h"

extern "C" {
extern void sub_1403E7BE0(void (*cb)(), uint32_t flag); // 0x1403e7be0
extern void sub_1403E7C70(void (*cb)(), uint32_t flag); // 0x1403e7c70
extern void sub_1414ED6E0(void (*cb)(), uint32_t flag); // 0x1414ed6e0
extern void sub_1414E6190(); // 0x1414e6190
extern void sub_1414E63B0(); // 0x1414e63b0
extern void sub_1414E6420(); // 0x1414e6420
extern void sub_141A7FB70(); // 0x141a7fb70
extern void sub_141A80360(); // 0x141a80360
extern void sub_141A817C0(); // 0x141a817c0
extern void sub_141AC9FB0(); // 0x141ac9fb0
extern void sub_141ACA340(); // 0x141aca340
extern void sub_141ACB2E0(); // 0x141acb2e0
extern void sub_141AF4EC0(); // 0x141af4ec0
extern void sub_141AF50D0(); // 0x141af50d0
extern void sub_141AF5150(); // 0x141af5150
extern void sub_141B5BE10(); // 0x141b5be10
extern void sub_141B5BFB0(); // 0x141b5bfb0
extern void sub_141B5C030(); // 0x141b5c030
extern void sub_141B5CDC0(); // 0x141b5cdc0
extern void sub_141B5D190(); // 0x141b5d190
extern void sub_141B5D2B0(); // 0x141b5d2b0
}

// 0x1414e6e10 (50B) - unit_register_tri_cb_e6e10
extern "C" void sub_1414E6E10() {
    sub_1403E7BE0(&sub_1414E6190, 0u);
    sub_1403E7C70(&sub_1414E63B0, 0u);
    sub_1414ED6E0(&sub_1414E6420, 0u);
}

// 0x141a809f0 (50B) - unit_register_tri_cb_809f0
extern "C" void sub_141A809F0() {
    sub_1403E7BE0(&sub_141A7FB70, 0u);
    sub_1403E7C70(&sub_141A80360, 0u);
    sub_1414ED6E0(&sub_141A817C0, 0u);
}

// 0x141aca9b0 (50B) - unit_register_tri_cb_ca9b0
extern "C" void sub_141ACA9B0() {
    sub_1403E7BE0(&sub_141AC9FB0, 0u);
    sub_1403E7C70(&sub_141ACA340, 0u);
    sub_1414ED6E0(&sub_141ACB2E0, 0u);
}

// 0x141af5110 (50B) - unit_register_tri_cb_f5110
extern "C" void sub_141AF5110() {
    sub_1403E7BE0(&sub_141AF4EC0, 0u);
    sub_1403E7C70(&sub_141AF50D0, 0u);
    sub_1414ED6E0(&sub_141AF5150, 0u);
}

// 0x141b5bff0 (50B) - unit_register_tri_cb_5bff0
extern "C" void sub_141B5BFF0() {
    sub_1403E7BE0(&sub_141B5BE10, 0u);
    sub_1403E7C70(&sub_141B5BFB0, 0u);
    sub_1414ED6E0(&sub_141B5C030, 0u);
}

// 0x141b5d270 (50B) - unit_register_tri_cb_5d270
extern "C" void sub_141B5D270() {
    sub_1403E7BE0(&sub_141B5CDC0, 0u);
    sub_1403E7C70(&sub_141B5D190, 0u);
    sub_1414ED6E0(&sub_141B5D2B0, 0u);
}
