#include "wow/core.h"
#include <cstdint>

extern void* g_coreLazySingleton_142CAF7B0; // 0x142CAF7B0
extern void CoreSingleton_Init_1403A8E10(); // 0x1403A8E10
extern void* g_coreLazySingleton_142CB01F8; // 0x142CB01F8
extern void CoreSingleton_Init_1403B5BC0(); // 0x1403B5BC0
extern void* g_coreLazySingleton_142CB01C8; // 0x142CB01C8
extern void CoreSingleton_Init_1403B5BC0(); // 0x1403B5BC0
extern void* g_coreLazySingleton_142CB01F0; // 0x142CB01F0
extern void CoreSingleton_Init_1403B5BC0(); // 0x1403B5BC0
extern void* g_coreLazySingleton_142CB01E0; // 0x142CB01E0
extern void CoreSingleton_Init_1403B5BC0(); // 0x1403B5BC0
extern void* g_coreLazySingleton_142CB01D0; // 0x142CB01D0
extern void CoreSingleton_Init_1403B5BC0(); // 0x1403B5BC0
extern void* g_coreLazySingleton_142CB02E0; // 0x142CB02E0
extern void CoreSingleton_Init_1403C1610(); // 0x1403C1610
extern void* g_coreLazySingleton_142CB02D8; // 0x142CB02D8
extern void CoreSingleton_Init_1403C1610(); // 0x1403C1610
extern void* g_coreLazySingleton_14329B460; // 0x14329B460
extern void CoreSingleton_Init_141E65C00(); // 0x141E65C00
extern void* g_coreLazySingleton_14329C718; // 0x14329C718
extern void CoreSingleton_Init_141F05270(); // 0x141F05270

// 0x1403A8DE0 (33B)
void* CoreSingleton_Get_1403A8DE0() {
    if (g_coreLazySingleton_142CAF7B0 == nullptr) {
        CoreSingleton_Init_1403A8E10();
    }
    return g_coreLazySingleton_142CAF7B0;
}

// 0x1403B5330 (33B)
void* CoreSingleton_Get_1403B5330() {
    if (g_coreLazySingleton_142CB01F8 == nullptr) {
        CoreSingleton_Init_1403B5BC0();
    }
    return g_coreLazySingleton_142CB01F8;
}

// 0x1403B5360 (33B)
void* CoreSingleton_Get_1403B5360() {
    if (g_coreLazySingleton_142CB01C8 == nullptr) {
        CoreSingleton_Init_1403B5BC0();
    }
    return g_coreLazySingleton_142CB01C8;
}

// 0x1403B5390 (33B)
void* CoreSingleton_Get_1403B5390() {
    if (g_coreLazySingleton_142CB01F0 == nullptr) {
        CoreSingleton_Init_1403B5BC0();
    }
    return g_coreLazySingleton_142CB01F0;
}

// 0x1403B53C0 (33B)
void* CoreSingleton_Get_1403B53C0() {
    if (g_coreLazySingleton_142CB01E0 == nullptr) {
        CoreSingleton_Init_1403B5BC0();
    }
    return g_coreLazySingleton_142CB01E0;
}

// 0x1403B53F0 (33B)
void* CoreSingleton_Get_1403B53F0() {
    if (g_coreLazySingleton_142CB01D0 == nullptr) {
        CoreSingleton_Init_1403B5BC0();
    }
    return g_coreLazySingleton_142CB01D0;
}

// 0x1403C15B0 (33B)
void* CoreSingleton_Get_1403C15B0() {
    if (g_coreLazySingleton_142CB02E0 == nullptr) {
        CoreSingleton_Init_1403C1610();
    }
    return g_coreLazySingleton_142CB02E0;
}

// 0x1403C15E0 (33B)
void* CoreSingleton_Get_1403C15E0() {
    if (g_coreLazySingleton_142CB02D8 == nullptr) {
        CoreSingleton_Init_1403C1610();
    }
    return g_coreLazySingleton_142CB02D8;
}

// 0x141E65B70 (33B)
void* CoreSingleton_Get_141E65B70() {
    if (g_coreLazySingleton_14329B460 == nullptr) {
        CoreSingleton_Init_141E65C00();
    }
    return g_coreLazySingleton_14329B460;
}

// 0x141F04FF0 (33B)
void* CoreSingleton_Get_141F04FF0() {
    if (g_coreLazySingleton_14329C718 == nullptr) {
        CoreSingleton_Init_141F05270();
    }
    return g_coreLazySingleton_14329C718;
}
