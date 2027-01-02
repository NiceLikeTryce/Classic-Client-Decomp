#include "wow/core.h"
#include <cstdint>

extern void sub_1404E1330(void* lockPtr); // 0x1404E1330
extern int CoreCrt_AtExit_1404FDD34(void (*func)()); // 0x1404FDD34

extern std::uint8_t g_coreSweepStatic_142C8F560; // 0x142C8F560
extern std::uint8_t g_coreSweepStatic_142C8F588; // 0x142C8F588
extern std::uint8_t g_coreSweepStatic_142C8F5B0; // 0x142C8F5B0
extern std::uint8_t g_coreSweepStatic_142C8F5D8; // 0x142C8F5D8
extern std::uint8_t g_coreSweepStatic_142CB7700; // 0x142CB7700
extern void CoreSweepStaticDtor_1425ABB00(); // 0x1425ABB00
extern void CoreSweepStaticDtor_1425BA9F0(); // 0x1425BA9F0
extern void CoreSweepStaticDtor_1425BC980(); // 0x1425BC980
extern void CoreSweepStaticDtor_1425BC990(); // 0x1425BC990
extern void CoreSweepStaticDtor_1425BC9A0(); // 0x1425BC9A0
extern void CoreSweepStaticDtor_1425BC9B0(); // 0x1425BC9B0
extern void CoreSweepStaticDtor_1425BF480(); // 0x1425BF480
extern void CoreSweepStaticDtor_1425BF490(); // 0x1425BF490
extern void CoreSweepStaticDtor_1425BF4A0(); // 0x1425BF4A0
extern void CoreSweepStaticDtor_1425BF5D0(); // 0x1425BF5D0
extern void CoreSweepStaticDtor_1425BF600(); // 0x1425BF600
extern void CoreSweepStaticDtor_1425C17E0(); // 0x1425C17E0
extern void CoreSweepStaticDtor_1425C17F0(); // 0x1425C17F0

// 0x140195F50 (32B)
int CoreSweepStaticInit_140195F50() {
    sub_1404E1330(&g_coreSweepStatic_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425ABB00);
}

// 0x1401CEBD0 (32B)
int CoreSweepStaticInit_1401CEBD0() {
    sub_1404E1330(&g_coreSweepStatic_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BA9F0);
}

// 0x1401D4320 (32B)
int CoreSweepStaticInit_1401D4320() {
    sub_1404E1330(&g_coreSweepStatic_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BC980);
}

// 0x1401D4340 (32B)
int CoreSweepStaticInit_1401D4340() {
    sub_1404E1330(&g_coreSweepStatic_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BC990);
}

// 0x1401D4360 (32B)
int CoreSweepStaticInit_1401D4360() {
    sub_1404E1330(&g_coreSweepStatic_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BC9A0);
}

// 0x1401D4380 (32B)
int CoreSweepStaticInit_1401D4380() {
    sub_1404E1330(&g_coreSweepStatic_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BC9B0);
}

// 0x1401DD540 (32B)
int CoreSweepStaticInit_1401DD540() {
    sub_1404E1330(&g_coreSweepStatic_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BF480);
}

// 0x1401DD560 (32B)
int CoreSweepStaticInit_1401DD560() {
    sub_1404E1330(&g_coreSweepStatic_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BF490);
}

// 0x1401DD580 (32B)
int CoreSweepStaticInit_1401DD580() {
    sub_1404E1330(&g_coreSweepStatic_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BF4A0);
}

// 0x1401DD650 (32B)
int CoreSweepStaticInit_1401DD650() {
    sub_1404E1330(&g_coreSweepStatic_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BF5D0);
}

// 0x1401DD6B0 (32B)
int CoreSweepStaticInit_1401DD6B0() {
    sub_1404E1330(&g_coreSweepStatic_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425BF600);
}

// 0x1401E1510 (32B)
int CoreSweepStaticInit_1401E1510() {
    sub_1404E1330(&g_coreSweepStatic_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425C17E0);
}

// 0x1401E1530 (32B)
int CoreSweepStaticInit_1401E1530() {
    sub_1404E1330(&g_coreSweepStatic_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreSweepStaticDtor_1425C17F0);
}
