#include "wow/core.h"
#include <cstdint>

extern void sub_1404E1330(void* lockPtr); // 0x1404E1330
extern int CoreCrt_AtExit_1404FDD34(void (*func)()); // 0x1404FDD34

extern std::uint8_t g_coreStaticObj_140E875C0; // 0x140E875C0
extern std::uint8_t g_coreStaticObj_142BBBFC8; // 0x142BBBFC8
extern std::uint8_t g_coreStaticObj_142C8F560; // 0x142C8F560
extern std::uint8_t g_coreStaticObj_142C8F588; // 0x142C8F588
extern std::uint8_t g_coreStaticObj_142C8F5B0; // 0x142C8F5B0
extern std::uint8_t g_coreStaticObj_142C8F5D8; // 0x142C8F5D8
extern std::uint8_t g_coreStaticObj_142CA53C0; // 0x142CA53C0
extern std::uint8_t g_coreStaticObj_142CB7700; // 0x142CB7700
extern std::uint8_t g_coreStaticObj_142CB7870; // 0x142CB7870
extern std::uint8_t g_coreStaticObj_142CBD030; // 0x142CBD030
extern std::uint8_t g_coreStaticObj_142CBE348; // 0x142CBE348
extern std::uint8_t g_coreStaticObj_142CBE3C8; // 0x142CBE3C8
extern std::uint8_t g_coreStaticObj_142CBE730; // 0x142CBE730
extern std::uint8_t g_coreStaticObj_142CC8C30; // 0x142CC8C30
extern std::uint8_t g_coreStaticObj_142CC9578; // 0x142CC9578
extern std::uint8_t g_coreStaticObj_142CCA308; // 0x142CCA308
extern std::uint8_t g_coreStaticObj_142CCB098; // 0x142CCB098
extern std::uint8_t g_coreStaticObj_142CCB288; // 0x142CCB288
extern std::uint8_t g_coreStaticObj_142CCB478; // 0x142CCB478
extern std::uint8_t g_coreStaticObj_142CCB668; // 0x142CCB668
extern std::uint8_t g_coreStaticObj_142CCB858; // 0x142CCB858
extern std::uint8_t g_coreStaticObj_142D1DCD0; // 0x142D1DCD0
extern std::uint8_t g_coreStaticObj_142D21DE0; // 0x142D21DE0
extern std::uint8_t g_coreStaticObj_142F41C64; // 0x142F41C64
extern std::uint8_t g_coreStaticObj_142F44B98; // 0x142F44B98
extern std::uint8_t g_coreStaticObj_142F44F20; // 0x142F44F20
extern std::uint8_t g_coreStaticObj_142F45008; // 0x142F45008
extern std::uint8_t g_coreStaticObj_1431C0A40; // 0x1431C0A40
extern std::uint8_t g_coreStaticObj_143360DB8; // 0x143360DB8
extern void CoreStaticDtor_140E876A0(); // 0x140E876A0
extern void CoreStaticDtor_1425A9F60(); // 0x1425A9F60
extern void CoreStaticDtor_1425A9F70(); // 0x1425A9F70
extern void CoreStaticDtor_1425A9F80(); // 0x1425A9F80
extern void CoreStaticDtor_1425AC000(); // 0x1425AC000
extern void CoreStaticDtor_1425AC0B0(); // 0x1425AC0B0
extern void CoreStaticDtor_1425AC170(); // 0x1425AC170
extern void CoreStaticDtor_1425AC1D0(); // 0x1425AC1D0
extern void CoreStaticDtor_1425AC240(); // 0x1425AC240
extern void CoreStaticDtor_1425AC2A0(); // 0x1425AC2A0
extern void CoreStaticDtor_1425AC300(); // 0x1425AC300
extern void CoreStaticDtor_1425AC550(); // 0x1425AC550
extern void CoreStaticDtor_1425AC650(); // 0x1425AC650
extern void CoreStaticDtor_1425AC6B0(); // 0x1425AC6B0
extern void CoreStaticDtor_1425AC710(); // 0x1425AC710
extern void CoreStaticDtor_1425ACB90(); // 0x1425ACB90
extern void CoreStaticDtor_1425ACE80(); // 0x1425ACE80
extern void CoreStaticDtor_1425ACE90(); // 0x1425ACE90
extern void CoreStaticDtor_1425AD220(); // 0x1425AD220
extern void CoreStaticDtor_1425AD7E0(); // 0x1425AD7E0
extern void CoreStaticDtor_1425B53A0(); // 0x1425B53A0
extern void CoreStaticDtor_1425B9910(); // 0x1425B9910
extern void CoreStaticDtor_1425B9AD0(); // 0x1425B9AD0
extern void CoreStaticDtor_1425B9B20(); // 0x1425B9B20
extern void CoreStaticDtor_1425BA130(); // 0x1425BA130
extern void CoreStaticDtor_1425BA140(); // 0x1425BA140
extern void CoreStaticDtor_1425BA150(); // 0x1425BA150
extern void CoreStaticDtor_1425BA460(); // 0x1425BA460
extern void CoreStaticDtor_1425BA470(); // 0x1425BA470
extern void CoreStaticDtor_1425BA480(); // 0x1425BA480
extern void CoreStaticDtor_1425BA490(); // 0x1425BA490
extern void CoreStaticDtor_1425BAA20(); // 0x1425BAA20
extern void CoreStaticDtor_1425BAE80(); // 0x1425BAE80
extern void CoreStaticDtor_1425BAE90(); // 0x1425BAE90
extern void CoreStaticDtor_1425BAEA0(); // 0x1425BAEA0
extern void CoreStaticDtor_1425BAEB0(); // 0x1425BAEB0
extern void CoreStaticDtor_1425BB1B0(); // 0x1425BB1B0
extern void CoreStaticDtor_1425BB1C0(); // 0x1425BB1C0
extern void CoreStaticDtor_1425BB1D0(); // 0x1425BB1D0
extern void CoreStaticDtor_1425BB200(); // 0x1425BB200
extern void CoreStaticDtor_1425BB220(); // 0x1425BB220
extern void CoreStaticDtor_1425BB230(); // 0x1425BB230
extern void CoreStaticDtor_1425BB380(); // 0x1425BB380
extern void CoreStaticDtor_1425BB390(); // 0x1425BB390
extern void CoreStaticDtor_1425BB6B0(); // 0x1425BB6B0
extern void CoreStaticDtor_1425C3150(); // 0x1425C3150
extern void CoreStaticDtor_1425C4600(); // 0x1425C4600
extern void CoreStaticDtor_1425C4C50(); // 0x1425C4C50
extern void CoreStaticDtor_1425C5AC0(); // 0x1425C5AC0
extern void CoreStaticDtor_142CA53B8(); // 0x142CA53B8
extern void CoreStaticDtor_142CC93B0(); // 0x142CC93B0
extern void CoreStaticDtor_142CCA140(); // 0x142CCA140
extern void CoreStaticDtor_142CCAED0(); // 0x142CCAED0
extern void CoreStaticDtor_142CCB0C0(); // 0x142CCB0C0
extern void CoreStaticDtor_142CCB2B0(); // 0x142CCB2B0
extern void CoreStaticDtor_142CCB4A0(); // 0x142CCB4A0
extern void CoreStaticDtor_142CCB690(); // 0x142CCB690
extern void CoreStaticDtor_142D1DCD8(); // 0x142D1DCD8
extern void CoreStaticDtor_142F41C5C(); // 0x142F41C5C
extern void CoreStaticDtor_143360DC0(); // 0x143360DC0

// 0x14018F7F0 (32B)
int CoreStaticInit_14018F7F0() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425A9F60);
}

// 0x14018F810 (32B)
int CoreStaticInit_14018F810() {
    sub_1404E1330(&g_coreStaticObj_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425A9F70);
}

// 0x14018F830 (32B)
int CoreStaticInit_14018F830() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425A9F80);
}

// 0x1401960E0 (32B)
int CoreStaticInit_1401960E0() {
    sub_1404E1330(&g_coreStaticObj_142CB7870);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC000);
}

// 0x1401961C0 (32B)
int CoreStaticInit_1401961C0() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC0B0);
}

// 0x140196220 (32B)
int CoreStaticInit_140196220() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC170);
}

// 0x140196250 (32B)
int CoreStaticInit_140196250() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC1D0);
}

// 0x140196280 (32B)
int CoreStaticInit_140196280() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC240);
}

// 0x1401962B0 (32B)
int CoreStaticInit_1401962B0() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC2A0);
}

// 0x1401962E0 (32B)
int CoreStaticInit_1401962E0() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC300);
}

// 0x140196490 (32B)
int CoreStaticInit_140196490() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC550);
}

// 0x140196530 (32B)
int CoreStaticInit_140196530() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC650);
}

// 0x140196560 (32B)
int CoreStaticInit_140196560() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC6B0);
}

// 0x140196590 (32B)
int CoreStaticInit_140196590() {
    sub_1404E1330(&g_coreStaticObj_142CB7700);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AC710);
}

// 0x1401989A0 (32B)
int CoreStaticInit_1401989A0() {
    sub_1404E1330(&g_coreStaticObj_142CBD030);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425ACB90);
}

// 0x140198AC0 (32B)
int CoreStaticInit_140198AC0() {
    sub_1404E1330(&g_coreStaticObj_142CBE3C8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425ACE80);
}

// 0x140198AE0 (32B)
int CoreStaticInit_140198AE0() {
    sub_1404E1330(&g_coreStaticObj_142CBE348);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425ACE90);
}

// 0x140198DC0 (32B)
int CoreStaticInit_140198DC0() {
    sub_1404E1330(&g_coreStaticObj_142CBE730);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AD220);
}

// 0x140199DA0 (32B)
int CoreStaticInit_140199DA0() {
    sub_1404E1330(&g_coreStaticObj_142CC8C30);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425AD7E0);
}

// 0x1401AFB40 (32B)
int CoreStaticInit_1401AFB40() {
    sub_1404E1330(&g_coreStaticObj_142D21DE0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425B53A0);
}

// 0x1401CDF40 (32B)
int CoreStaticInit_1401CDF40() {
    sub_1404E1330(&g_coreStaticObj_142F44B98);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425B9910);
}

// 0x1401CE070 (32B)
int CoreStaticInit_1401CE070() {
    sub_1404E1330(&g_coreStaticObj_142F44F20);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425B9AD0);
}

// 0x1401CE0B0 (32B)
int CoreStaticInit_1401CE0B0() {
    sub_1404E1330(&g_coreStaticObj_142F45008);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425B9B20);
}

// 0x1401CE240 (32B)
int CoreStaticInit_1401CE240() {
    sub_1404E1330(&g_coreStaticObj_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA130);
}

// 0x1401CE260 (32B)
int CoreStaticInit_1401CE260() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA140);
}

// 0x1401CE280 (32B)
int CoreStaticInit_1401CE280() {
    sub_1404E1330(&g_coreStaticObj_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA150);
}

// 0x1401CE900 (32B)
int CoreStaticInit_1401CE900() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA460);
}

// 0x1401CE920 (32B)
int CoreStaticInit_1401CE920() {
    sub_1404E1330(&g_coreStaticObj_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA470);
}

// 0x1401CE940 (32B)
int CoreStaticInit_1401CE940() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA480);
}

// 0x1401CE960 (32B)
int CoreStaticInit_1401CE960() {
    sub_1404E1330(&g_coreStaticObj_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BA490);
}

// 0x1401CEC30 (32B)
int CoreStaticInit_1401CEC30() {
    sub_1404E1330(&g_coreStaticObj_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BAA20);
}

// 0x1401CFC70 (32B)
int CoreStaticInit_1401CFC70() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BAE80);
}

// 0x1401CFC90 (32B)
int CoreStaticInit_1401CFC90() {
    sub_1404E1330(&g_coreStaticObj_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BAE90);
}

// 0x1401CFCB0 (32B)
int CoreStaticInit_1401CFCB0() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BAEA0);
}

// 0x1401CFCD0 (32B)
int CoreStaticInit_1401CFCD0() {
    sub_1404E1330(&g_coreStaticObj_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BAEB0);
}

// 0x1401CFFC0 (32B)
int CoreStaticInit_1401CFFC0() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB1B0);
}

// 0x1401CFFE0 (32B)
int CoreStaticInit_1401CFFE0() {
    sub_1404E1330(&g_coreStaticObj_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB1C0);
}

// 0x1401D0000 (32B)
int CoreStaticInit_1401D0000() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB1D0);
}

// 0x1401D0060 (32B)
int CoreStaticInit_1401D0060() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB200);
}

// 0x1401D00A0 (32B)
int CoreStaticInit_1401D00A0() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB220);
}

// 0x1401D00C0 (32B)
int CoreStaticInit_1401D00C0() {
    sub_1404E1330(&g_coreStaticObj_142C8F5B0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB230);
}

// 0x1401D0200 (32B)
int CoreStaticInit_1401D0200() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB380);
}

// 0x1401D0220 (32B)
int CoreStaticInit_1401D0220() {
    sub_1404E1330(&g_coreStaticObj_142C8F588);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB390);
}

// 0x1401D06C0 (32B)
int CoreStaticInit_1401D06C0() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425BB6B0);
}

// 0x1401E2470 (32B)
int CoreStaticInit_1401E2470() {
    sub_1404E1330(&g_coreStaticObj_142C8F560);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425C3150);
}

// 0x1401E32A0 (32B)
int CoreStaticInit_1401E32A0() {
    sub_1404E1330(&g_coreStaticObj_142C8F5D8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425C4600);
}

// 0x1401E3690 (32B)
int CoreStaticInit_1401E3690() {
    sub_1404E1330(&g_coreStaticObj_1431C0A40);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425C4C50);
}

// 0x1401E50A0 (32B)
int CoreStaticInit_1401E50A0() {
    sub_1404E1330(&g_coreStaticObj_142BBBFC8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_1425C5AC0);
}

// 0x14024C7C0 (32B)
int CoreStaticInit_14024C7C0() {
    sub_1404E1330(&g_coreStaticObj_142CA53C0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CA53B8);
}

// 0x1408ACDE0 (32B)
int CoreStaticInit_1408ACDE0() {
    sub_1404E1330(&g_coreStaticObj_142D1DCD0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142D1DCD8);
}

// 0x140E878E0 (32B)
int CoreStaticInit_140E878E0() {
    sub_1404E1330(&g_coreStaticObj_140E875C0);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_140E876A0);
}

// 0x1423A4E00 (32B)
int CoreStaticInit_1423A4E00() {
    sub_1404E1330(&g_coreStaticObj_143360DB8);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_143360DC0);
}

// 0x1425AE360 (32B)
int CoreStaticInit_1425AE360() {
    sub_1404E1330(&g_coreStaticObj_142CC9578);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CC93B0);
}

// 0x1425AE440 (32B)
int CoreStaticInit_1425AE440() {
    sub_1404E1330(&g_coreStaticObj_142CCA308);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CCA140);
}

// 0x1425AE520 (32B)
int CoreStaticInit_1425AE520() {
    sub_1404E1330(&g_coreStaticObj_142CCB098);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CCAED0);
}

// 0x1425AE540 (32B)
int CoreStaticInit_1425AE540() {
    sub_1404E1330(&g_coreStaticObj_142CCB288);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CCB0C0);
}

// 0x1425AE560 (32B)
int CoreStaticInit_1425AE560() {
    sub_1404E1330(&g_coreStaticObj_142CCB478);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CCB2B0);
}

// 0x1425AE580 (32B)
int CoreStaticInit_1425AE580() {
    sub_1404E1330(&g_coreStaticObj_142CCB668);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CCB4A0);
}

// 0x1425AE5A0 (32B)
int CoreStaticInit_1425AE5A0() {
    sub_1404E1330(&g_coreStaticObj_142CCB858);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142CCB690);
}

// 0x1425B92D0 (32B)
int CoreStaticInit_1425B92D0() {
    sub_1404E1330(&g_coreStaticObj_142F41C64);
    return CoreCrt_AtExit_1404FDD34(&CoreStaticDtor_142F41C5C);
}
