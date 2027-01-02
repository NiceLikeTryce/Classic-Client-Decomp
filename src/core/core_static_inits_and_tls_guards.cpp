#include "wow/core.h"
#include <cstdint>
#include <intrin.h>

extern int CoreCrt_AtExit_1404FDD34(void (*func)()); // 0x1404FDD34
extern void CoreTls_InitOnceHeader_1404FE03C(std::int32_t* guard); // 0x1404FE03C
extern void CoreTls_InitOnceFooter_1404FDFDC(std::int32_t* guard); // 0x1404FDFDC
extern void CoreVecPool_Init_1423628C0(void* mem, std::uint32_t elemSize, std::uint32_t count); // 0x1423628C0
extern void CorePassDesc_Init_140A194A0(void* desc, std::uint32_t mode); // 0x140A194A0
extern void* CorePassDesc_Register_1403E4910(void* desc, const char* name); // 0x1403E4910
extern void CoreEnumReg_Init_141436290(void* slot, const char* name, void* fnPtr); // 0x141436290
extern std::uint32_t g_coreTlsSlot_142CBA4E0; // 0x142CBA4E0
extern std::int32_t g_coreInitGuard_142D20984; // 0x142D20984
extern std::int32_t g_coreInitGuard_142D20A4C; // 0x142D20A4C
extern std::int32_t g_coreInitGuard_142D20A74; // 0x142D20A74
extern std::int32_t g_coreInitGuard_142FA9940; // 0x142FA9940
extern std::int32_t g_coreInitGuard_142FB1BC0; // 0x142FB1BC0
extern std::int32_t g_coreInitGuard_142FB7960; // 0x142FB7960
extern std::int32_t g_coreInitGuard_142FB95B0; // 0x142FB95B0
extern std::int32_t g_coreInitGuard_1431DEB40; // 0x1431DEB40
extern std::int32_t g_coreInitGuard_1431EE234; // 0x1431EE234
extern std::int32_t g_coreInitGuard_1431EFE30; // 0x1431EFE30
extern std::uint64_t g_coreInitVal_142D1E030; // 0x142D1E030
extern std::uint64_t g_coreInitVal_142D1E038; // 0x142D1E038
extern std::uint64_t g_coreInitVal_142D1E050; // 0x142D1E050
extern std::uint64_t g_coreInitVal_142D1E068; // 0x142D1E068
extern std::uint64_t g_coreInitVal_142D1E078; // 0x142D1E078
extern std::uint64_t g_coreInitVal_142D1E130; // 0x142D1E130
extern std::uint64_t g_coreInitVal_142D20980; // 0x142D20980
extern std::uint64_t g_coreInitVal_142D20A48; // 0x142D20A48
extern std::uint64_t g_coreInitVal_142D20A70; // 0x142D20A70
extern std::uint64_t g_coreInitVal_142FA98F0; // 0x142FA98F0
extern std::uint64_t g_coreInitVal_142FB1B70; // 0x142FB1B70
extern std::uint64_t g_coreInitVal_142FB7910; // 0x142FB7910
extern std::uint64_t g_coreInitVal_142FB9560; // 0x142FB9560
extern std::uint64_t g_coreInitVal_1431DEB3C; // 0x1431DEB3C
extern std::uint64_t g_coreInitVal_1431EE230; // 0x1431EE230
extern std::uint64_t g_coreInitVal_1431EFE2C; // 0x1431EFE2C
extern std::uint32_t g_coreInitCtr_142CA54B4; // 0x142CA54B4
extern std::uint32_t g_coreInitCtr_142D20D70; // 0x142D20D70
extern std::uint8_t g_corePoolBuf_142CBEAF8[16]; // 0x142CBEAF8
extern std::uint8_t g_corePoolBuf_142D1E800[16]; // 0x142D1E800
extern std::uint8_t g_corePoolBuf_142D20900[16]; // 0x142D20900
extern std::uint8_t g_corePoolBuf_142D20958[16]; // 0x142D20958
extern std::uint8_t g_corePoolBuf_142D20990[16]; // 0x142D20990
extern std::uint8_t g_corePoolBuf_142D209D0[16]; // 0x142D209D0
extern std::uint8_t g_corePoolBuf_142D20AB0[16]; // 0x142D20AB0
extern std::uint8_t g_corePoolBuf_142D20AE0[16]; // 0x142D20AE0
extern std::uint8_t g_corePoolBuf_142D20FA0[16]; // 0x142D20FA0
extern std::uint8_t g_corePoolBuf_142F8FD80[16]; // 0x142F8FD80
extern std::uint8_t g_corePoolBuf_142F8FDD0[16]; // 0x142F8FDD0
extern std::uint8_t g_corePoolBuf_142F8FE48[16]; // 0x142F8FE48
extern std::uint8_t g_corePoolBuf_142F8FEE8[16]; // 0x142F8FEE8
extern std::uint8_t g_corePoolBuf_142F91590[16]; // 0x142F91590
extern std::uint8_t g_corePoolBuf_142F915B8[16]; // 0x142F915B8
extern std::uint8_t g_corePoolBuf_142F915E0[16]; // 0x142F915E0
extern std::uint8_t g_corePoolBuf_14316FB60[16]; // 0x14316FB60
extern std::uint8_t g_corePoolBuf_14316FB88[16]; // 0x14316FB88
extern std::uint8_t g_corePoolBuf_14316FBB0[16]; // 0x14316FBB0
extern std::uint8_t g_corePoolBuf_1431B6240[16]; // 0x1431B6240
extern std::uint8_t g_corePoolBuf_14337DD80[16]; // 0x14337DD80
extern std::uint8_t g_corePoolBuf_14337DDA8[16]; // 0x14337DDA8
extern std::uint8_t g_corePoolBuf_14337E1F0[16]; // 0x14337E1F0
extern std::uint8_t g_corePoolBuf_14337E2B0[16]; // 0x14337E2B0
extern void CorePoolDtor_1425AA670(); // 0x1425AA670
extern void CorePoolDtor_1425AD480(); // 0x1425AD480
extern void CorePoolDtor_1425B46B0(); // 0x1425B46B0
extern void CorePoolDtor_1425B49C0(); // 0x1425B49C0
extern void CorePoolDtor_1425B4AE0(); // 0x1425B4AE0
extern void CorePoolDtor_1425B4AF0(); // 0x1425B4AF0
extern void CorePoolDtor_1425B4B00(); // 0x1425B4B00
extern void CorePoolDtor_1425B4BC0(); // 0x1425B4BC0
extern void CorePoolDtor_1425B4BD0(); // 0x1425B4BD0
extern void CorePoolDtor_1425B4F20(); // 0x1425B4F20
extern void CorePoolDtor_1425B75D0(); // 0x1425B75D0
extern void CorePoolDtor_1425B9840(); // 0x1425B9840
extern void CorePoolDtor_1425BA4E0(); // 0x1425BA4E0
extern void CorePoolDtor_1425BA520(); // 0x1425BA520
extern void CorePoolDtor_1425BA5D0(); // 0x1425BA5D0
extern void CorePoolDtor_1425BA9B0(); // 0x1425BA9B0
extern void CorePoolDtor_1425BB280(); // 0x1425BB280
extern void CorePoolDtor_1425BB300(); // 0x1425BB300
extern void CorePoolDtor_1425BB340(); // 0x1425BB340
extern void CorePoolDtor_1425BD350(); // 0x1425BD350
extern void CorePoolDtor_1425BE590(); // 0x1425BE590
extern void CorePoolDtor_1425BF210(); // 0x1425BF210
extern void CorePoolDtor_1425BF250(); // 0x1425BF250
extern void CorePoolDtor_1425BF290(); // 0x1425BF290
extern void CorePoolDtor_1425BFC80(); // 0x1425BFC80
extern void CorePoolDtor_1425C0CC0(); // 0x1425C0CC0
extern void CorePoolDtor_1425C3F70(); // 0x1425C3F70
extern void CorePoolDtor_1425C7850(); // 0x1425C7850
extern void CorePoolDtor_1425CCB00(); // 0x1425CCB00
extern void CorePoolDtor_1425CED70(); // 0x1425CED70
extern void CorePoolDtor_1425CF1F0(); // 0x1425CF1F0
extern void CorePoolDtor_1425CF230(); // 0x1425CF230
extern void CorePoolDtor_1425CF3B0(); // 0x1425CF3B0
extern void CorePoolDtor_1425CF690(); // 0x1425CF690
extern std::uint8_t g_coreEnumFn_14144F780; // 0x14144F780
extern std::uint8_t g_coreEnumFn_14144F920; // 0x14144F920
extern std::uint8_t g_coreEnumFn_14144FAC0; // 0x14144FAC0
extern std::uint8_t g_coreEnumFn_14144FC60; // 0x14144FC60

// 0x1408F5150 (105B)
std::uint32_t CoreStaticId_Get_1408F5150() {
    if (g_coreInitGuard_142D20984 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142D20984);
        if (g_coreInitGuard_142D20984 == -1) {
            g_coreInitVal_142D20980 = ++g_coreInitCtr_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142D20984);
        }
    }
    return static_cast<std::uint32_t>(g_coreInitVal_142D20980);
}

// 0x14093B070 (105B)
std::uint32_t CoreStaticId_Get_14093B070() {
    if (g_coreInitGuard_142D20A4C > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142D20A4C);
        if (g_coreInitGuard_142D20A4C == -1) {
            g_coreInitVal_142D20A48 = ++g_coreInitCtr_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142D20A4C);
        }
    }
    return static_cast<std::uint32_t>(g_coreInitVal_142D20A48);
}

// 0x140940970 (105B)
std::uint32_t CoreStaticId_Get_140940970() {
    if (g_coreInitGuard_142D20A74 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142D20A74);
        if (g_coreInitGuard_142D20A74 == -1) {
            g_coreInitVal_142D20A70 = ++g_coreInitCtr_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142D20A74);
        }
    }
    return static_cast<std::uint32_t>(g_coreInitVal_142D20A70);
}

// 0x141850940 (105B)
std::uint32_t CoreStaticId_Get_141850940() {
    if (g_coreInitGuard_1431DEB40 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_1431DEB40);
        if (g_coreInitGuard_1431DEB40 == -1) {
            g_coreInitVal_1431DEB3C = ++g_coreInitCtr_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_1431DEB40);
        }
    }
    return static_cast<std::uint32_t>(g_coreInitVal_1431DEB3C);
}

// 0x1418D3C30 (105B)
std::uint32_t CoreStaticId_Get_1418D3C30() {
    if (g_coreInitGuard_1431EFE30 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_1431EFE30);
        if (g_coreInitGuard_1431EFE30 == -1) {
            g_coreInitVal_1431EFE2C = ++g_coreInitCtr_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_1431EFE30);
        }
    }
    return static_cast<std::uint32_t>(g_coreInitVal_1431EFE2C);
}

// 0x14242F3E0 (105B)
std::uint32_t CoreStaticId_Get_14242F3E0() {
    if (g_coreInitGuard_1431EE234 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_1431EE234);
        if (g_coreInitGuard_1431EE234 == -1) {
            g_coreInitVal_1431EE230 = ++g_coreInitCtr_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_1431EE234);
        }
    }
    return static_cast<std::uint32_t>(g_coreInitVal_1431EE230);
}

// 0x140198F10 (43B)
int CorePoolInit_140198F10() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142CBEAF8, 0xA8u, 0x20u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425AD480);
}

// 0x1401ADE20 (43B)
int CorePoolInit_1401ADE20() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D20900, 0x18u, 0xAAAu);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B49C0);
}

// 0x1401ADEA0 (43B)
int CorePoolInit_1401ADEA0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D20958, 0x358u, 0x5u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B4AE0);
}

// 0x1401ADED0 (43B)
int CorePoolInit_1401ADED0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D209D0, 0x3A0u, 0x8D3u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B4AF0);
}

// 0x1401ADF00 (43B)
int CorePoolInit_1401ADF00() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D20990, 0x2F8u, 0x14u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B4B00);
}

// 0x1401ADF80 (43B)
int CorePoolInit_1401ADF80() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D20AB0, 0x3A0u, 0x64u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B4BC0);
}

// 0x1401ADFB0 (43B)
int CorePoolInit_1401ADFB0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D20AE0, 0x6F8u, 0x92u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B4BD0);
}

// 0x1401AE820 (43B)
int CorePoolInit_1401AE820() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D20FA0, 0x88u, 0x1E1u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B4F20);
}

// 0x1401CE9E0 (43B)
int CorePoolInit_1401CE9E0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F8FD80, 0x1D0u, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BA520);
}

// 0x1401E2DB0 (43B)
int CorePoolInit_1401E2DB0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_1431B6240, 0x378u, 0xAu);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425C3F70);
}

// 0x1401FDB50 (43B)
int CorePoolInit_1401FDB50() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14337DDA8, 0x98u, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425CF230);
}

// 0x1401FDE00 (43B)
int CorePoolInit_1401FDE00() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14337E2B0, 0x7E0u, 0x20u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425CF690);
}

// 0x1401AD5E0 (41B)
int CorePoolInit_1401AD5E0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142D1E800, 0x68u, 0x64u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425B46B0);
}

// 0x1401CE9B0 (41B)
int CorePoolInit_1401CE9B0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F8FE48, 0xCu, 0x40u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BA4E0);
}

// 0x1401CEA10 (41B)
int CorePoolInit_1401CEA10() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F8FDD0, 0x20u, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BA5D0);
}

// 0x1401CEBA0 (41B)
int CorePoolInit_1401CEBA0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F8FEE8, 0x60u, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BA9B0);
}

// 0x1401D0110 (41B)
int CorePoolInit_1401D0110() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F915E0, 0x8u, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BB280);
}

// 0x1401D0170 (41B)
int CorePoolInit_1401D0170() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F91590, 0xCu, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BB300);
}

// 0x1401D01A0 (41B)
int CorePoolInit_1401D01A0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_142F915B8, 0x58u, 0x10u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BB340);
}

// 0x1401DD3B0 (41B)
int CorePoolInit_1401DD3B0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14316FB88, 0x18u, 0x20u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BF210);
}

// 0x1401DD3E0 (41B)
int CorePoolInit_1401DD3E0() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14316FBB0, 0x18u, 0x20u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BF250);
}

// 0x1401DD410 (41B)
int CorePoolInit_1401DD410() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14316FB60, 0x30u, 0x20u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425BF290);
}

// 0x1401FDB20 (41B)
int CorePoolInit_1401FDB20() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14337DD80, 0x28u, 0x40u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425CF1F0);
}

// 0x1401FDC50 (41B)
int CorePoolInit_1401FDC50() {
    CoreVecPool_Init_1423628C0(g_corePoolBuf_14337E1F0, 0xC0u, 0x100u);
    return CoreCrt_AtExit_1404FDD34(&CorePoolDtor_1425CF3B0);
}

// 0x141471C60 (125B)
void* CoreEnumReg_Get_141471C60() {
    if (g_coreInitGuard_142FA9940 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142FA9940);
        if (g_coreInitGuard_142FA9940 == -1) {
            CoreEnumReg_Init_141436290(&g_coreInitVal_142FA98F0, "MissReasons", &g_coreEnumFn_14144F780);
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142FA9940);
        }
    }
    return &g_coreInitVal_142FA98F0;
}

// 0x141471CE0 (125B)
void* CoreEnumReg_Get_141471CE0() {
    if (g_coreInitGuard_142FB95B0 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142FB95B0);
        if (g_coreInitGuard_142FB95B0 == -1) {
            CoreEnumReg_Init_141436290(&g_coreInitVal_142FB9560, "PowerType", &g_coreEnumFn_14144F920);
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142FB95B0);
        }
    }
    return &g_coreInitVal_142FB9560;
}

// 0x141471D60 (125B)
void* CoreEnumReg_Get_141471D60() {
    if (g_coreInitGuard_142FB1BC0 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142FB1BC0);
        if (g_coreInitGuard_142FB1BC0 == -1) {
            CoreEnumReg_Init_141436290(&g_coreInitVal_142FB1B70, "MovePosControl", &g_coreEnumFn_14144FAC0);
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142FB1BC0);
        }
    }
    return &g_coreInitVal_142FB1B70;
}

// 0x141471DE0 (125B)
void* CoreEnumReg_Get_141471DE0() {
    if (g_coreInitGuard_142FB7960 > 0) {
        CoreTls_InitOnceHeader_1404FE03C(&g_coreInitGuard_142FB7960);
        if (g_coreInitGuard_142FB7960 == -1) {
            CoreEnumReg_Init_141436290(&g_coreInitVal_142FB7910, "SheatheState", &g_coreEnumFn_14144FC60);
            CoreTls_InitOnceFooter_1404FDFDC(&g_coreInitGuard_142FB7960);
        }
    }
    return &g_coreInitVal_142FB7910;
}

// 0x1408B3550 (102B)
void CorePassDesc_Setup_1408B3550() {
    struct PassDesc { std::uint32_t a, b; std::uint64_t p0, p1, p2, p3; std::uint32_t f; std::uint8_t pad[4]; };
    PassDesc d{0u, 0x30000u, 0, 0, 0, 0, 0, {0}};
    CorePassDesc_Init_140A194A0(&d, 1u);
    d.f = 0x62u;
    g_coreInitVal_142D1E030 = reinterpret_cast<std::uint64_t>(CorePassDesc_Register_1403E4910(&d, "PassDepthOfFieldDownSample"));
}

// 0x1408B3830 (102B)
void CorePassDesc_Setup_1408B3830() {
    struct PassDesc { std::uint32_t a, b; std::uint64_t p0, p1, p2, p3; std::uint32_t f; std::uint8_t pad[4]; };
    PassDesc d{0u, 0x30000u, 0, 0, 0, 0, 0, {0}};
    CorePassDesc_Init_140A194A0(&d, 1u);
    d.f = 0x60u;
    g_coreInitVal_142D1E038 = reinterpret_cast<std::uint64_t>(CorePassDesc_Register_1403E4910(&d, "PassDepthOfFieldBlur"));
}

// 0x1408B3DA0 (102B)
void CorePassDesc_Setup_1408B3DA0() {
    struct PassDesc { std::uint32_t a, b; std::uint64_t p0, p1, p2, p3; std::uint32_t f; std::uint8_t pad[4]; };
    PassDesc d{0u, 0x30000u, 0, 0, 0, 0, 0, {0}};
    CorePassDesc_Init_140A194A0(&d, 1u);
    d.f = 0x63u;
    g_coreInitVal_142D1E050 = reinterpret_cast<std::uint64_t>(CorePassDesc_Register_1403E4910(&d, "FFXFogCombine"));
}

// 0x1408B4520 (102B)
void CorePassDesc_Setup_1408B4520() {
    struct PassDesc { std::uint32_t a, b; std::uint64_t p0, p1, p2, p3; std::uint32_t f; std::uint8_t pad[4]; };
    PassDesc d{0u, 0x30000u, 0, 0, 0, 0, 0, {0}};
    CorePassDesc_Init_140A194A0(&d, 1u);
    d.f = 0x66u;
    g_coreInitVal_142D1E068 = reinterpret_cast<std::uint64_t>(CorePassDesc_Register_1403E4910(&d, "FFXGauss4"));
}

// 0x1408B4A60 (102B)
void CorePassDesc_Setup_1408B4A60() {
    struct PassDesc { std::uint32_t a, b; std::uint64_t p0, p1, p2, p3; std::uint32_t f; std::uint8_t pad[4]; };
    PassDesc d{0u, 0x30000u, 0, 0, 0, 0, 0, {0}};
    CorePassDesc_Init_140A194A0(&d, 1u);
    d.f = 0x67u;
    g_coreInitVal_142D1E078 = reinterpret_cast<std::uint64_t>(CorePassDesc_Register_1403E4910(&d, "FFXGlow"));
}

// 0x1408B6E10 (102B)
void CorePassDesc_Setup_1408B6E10() {
    struct PassDesc { std::uint32_t a, b; std::uint64_t p0, p1, p2, p3; std::uint32_t f; std::uint8_t pad[4]; };
    PassDesc d{0u, 0x30000u, 0, 0, 0, 0, 0, {0}};
    CorePassDesc_Init_140A194A0(&d, 1u);
    d.f = 0x6Cu;
    g_coreInitVal_142D1E130 = reinterpret_cast<std::uint64_t>(CorePassDesc_Register_1403E4910(&d, "FFXPropagateFog"));
}
