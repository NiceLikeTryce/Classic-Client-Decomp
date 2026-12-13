#include "wow/types.h"

namespace wow {

extern void T_sub_1420DB7E0();
void sub_1420DB7E0() { T_sub_1420DB7E0(); }
extern void T_sub_1420DBBA0();
void sub_1420DBBA0() { T_sub_1420DBBA0(); }
extern void T_sub_1420F8550();
void sub_1420F8550() { T_sub_1420F8550(); }
extern void T_sub_1420F8560();
void sub_1420F8560() { T_sub_1420F8560(); }
extern void T_sub_1420F9350();
void sub_1420F9350() { T_sub_1420F9350(); }

extern void T_sub_1420F9860();
void sub_1420F9860() { T_sub_1420F9860(); }

extern void T_sub_1420F91C0(void*, void*, void*);
void sub_1420F91C0(void* a, void* b, void* c) { T_sub_1420F91C0(b, c, a); }

extern u8 g1_sub_1420F8070, g2_sub_1420F8070;
void sub_1420F8070(void (*fn)(u32, void*, void*), void* b) { fn(0, &g1_sub_1420F8070, b); fn(1, &g2_sub_1420F8070, b); }


extern void (*g_sub_1420D5340)(void*);
void sub_1420D5340(void* p) { if (p) g_sub_1420D5340(p); }


extern void T_sub_1420F98A0(void*, u32, void*);
void sub_1420F98A0(void* a, void* b, u32 c) { T_sub_1420F98A0(b, c, a); }

void sub_1420EB650(u8* p, void* b) { if (p) *reinterpret_cast<void**>(p + 0x448) = b; }

void sub_1420DCE90(u8* p, u32 d) { if (p) *reinterpret_cast<u32*>(p + 0x1e8) = d; }

u32 sub_1420EAA50(u8* p) { return p ? *reinterpret_cast<u32*>(p + 0x43c) : 0; }

u32 sub_1420F3A50(u8* p) { return (((((u32)p[0] << 8) + p[1]) << 8) + p[2] << 8) + p[3]; }




extern void T_sub_1420F93A0(void*, u32, void*, u32); void sub_1420F93A0(void* a, void* b, u32 c) { T_sub_1420F93A0(b, c, a, 0); }







extern void (*g_sub_1420F8260[])(i32*); void sub_1420F8260(i32* p) { g_sub_1420F8260[*p](p); }

u8* sub_1420F8570(u8* p) { *reinterpret_cast<u16*>(p + 0x4cd) = 0xffff; return p; }

u32 sub_1420F8DF0(u8* p) { if (!p[0x88]) return 6; u8* q = *reinterpret_cast<u8**>(p + 0x80); return (*reinterpret_cast<u32 (*const**)(u8*)>(q))[3](q); }

extern u8 g_sub_1420FE7F0[]; void sub_1420FE7F0(u8* p) { (*reinterpret_cast<void (**)(u8*)>(g_sub_1420FE7F0 + ((long long)*reinterpret_cast<i32*>(p + 0x160) << 5)))(p + 0xb0); }

extern u8 g_sub_1420FE810[]; void sub_1420FE810(u8* p) { (*reinterpret_cast<void (**)(u8*)>(g_sub_1420FE810 + ((long long)*reinterpret_cast<i32*>(p + 0x1a0) << 5)))(p + 0xd0); }

extern u8 g_sub_1420FF900[]; void sub_1420FF900(u8* p) { (*reinterpret_cast<void (**)(u8*)>(g_sub_1420FF900 + ((long long)*reinterpret_cast<i32*>(p + 0x160) << 5)))(p); }

void F1_sub_1420F9390(u64, u64, u64, u32);
void sub_1420F9390(u64 c, u64 d) {
    F1_sub_1420F9390(c, d, c, 0);
}

void F1_sub_1420F86D0(u8*, u64, u64, u32);
void sub_1420F86D0(u8* c, u64 d, u64 r8) { F1_sub_1420F86D0(c, d, r8, 0); }

u64 F_1420C2B4E_sub_1420C2C64(u64, u64, u64, u64);
u64 F_1420C2B50_sub_1420C2C64(u64, u64, u64, u64);
u64 F_1420DB530_sub_1420D7490(u64, u64, u64, u64);
extern u8 g_rip_142902DB0;
extern u8 g_rip_142902DD0;
u64 F_1420D8E40_sub_1420D9470(u64, u64, u64, u64);
u64 F_1420ED170_sub_1420D9470(u64, u64, u64, u64);
extern u8 g_rip_142902B3C;
u64 F_1420ED510_sub_1420D9EB0(u64, u64, u64, u64);
u64 F_1420EDAA0_sub_1420D9EB0(u64, u64, u64, u64);
extern u8 g_rip_1420DBB50;
extern u8 g_rip_1420DBBA0;
extern u8 g_rip_142783180;
extern u8 g_rip_142902AF8;
u64 F_1404FEE30_sub_1420DA0D0(u64, u64, u64, u64);
u64 F_1420E9A10_sub_1420DA0D0(u64, u64, u64, u64);
u64 F_1420EDAA0_sub_1420DA0D0(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420DA0D0(u64, u64, u64, u64);
u64 F_1420ED170_sub_1420DB260(u64, u64, u64, u64);
u64 F_1420EDAA0_sub_1420DB260(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
extern u8 g_rip_1420DBCA0;
u64 F_1420DC610_sub_1420DCA10(u64, u64, u64, u64);
u64 F_1420E9600_sub_1420DCA10(u64, u64, u64, u64);
extern u8 g_rip_1429037E0;
u64 F_1420ED310_sub_1420DD6C0(u64, u64, u64, u64);
extern u8 g_rip_142903530;
u64 F_1420DE410_sub_1420DDDB8(u64, u64, u64, u64);
u64 F_1420ED090_sub_1420DDDB8(u64, u64, u64, u64);
u64 F_1420EF6C0_sub_1420DDDB8(u64, u64, u64, u64);
u64 F_1420F0790_sub_1420DDDB8(u64, u64, u64, u64);
u64 F_1420F0920_sub_1420DDDB8(u64, u64, u64, u64);
u64 F_1420F1320_sub_1420DDDB8(u64, u64, u64, u64);
u64 F_1420F17D0_sub_1420DDDB8(u64, u64, u64, u64);
extern u8 g_rip_1420E1B30;
extern u8 g_rip_1425EE968;
extern u8 g_rip_142903D40;
extern u8 g_rip_142903D78;
u64 F_140536754_sub_1420DEFA0(u64, u64, u64, u64);
u64 F_14053952C_sub_1420DEFA0(u64, u64, u64, u64);
u64 F_14053AB10_sub_1420DEFA0(u64, u64, u64, u64);
u64 F_14053B108_sub_1420DEFA0(u64, u64, u64, u64);
u64 F_1420DB310_sub_1420DEFA0(u64, u64, u64, u64);
u64 F_1420E1C30_sub_1420DEFA0(u64, u64, u64, u64);
u64 F_1420ED9A0_sub_1420DEFA0(u64, u64, u64, u64);
extern u8 g_rip_142904120;
u64 F_1420ED310_sub_1420DF8D2(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420E15C5(u64, u64, u64, u64);
u64 F_1420E7940_sub_1420E1600(u64, u64, u64, u64);
u64 F_1420E74C0_sub_1420E16B0(u64, u64, u64, u64);
extern u8 g_rip_142903A90;
extern u8 g_rip_142903AD0;
extern u8 g_rip_142903BA0;
extern u8 g_rip_142903C48;
u64 F_1420DA480_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420E1EC0_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420E2870_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420E9460_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420E98E0_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420ED070_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420E26E2(u64, u64, u64, u64);
u64 F_1420F7B40_sub_1420E26E2(u64, u64, u64, u64);
extern u8 g_rip_142905288;
extern u8 g_rip_1429052A8;
extern u8 g_rip_1429052E8;
u64 F_1420ED310_sub_1420EB660(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420EB660(u64, u64, u64, u64);
u64 F_1420EE7C0_sub_1420EB660(u64, u64, u64, u64);
u64 F_1420D9A40_sub_1420EC922(u64, u64, u64, u64);
extern u8 g_rip_142905028;
u64 F_1420ECB20_sub_1420ECAF0(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420ECAF0(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420ED090(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420ED090(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420ED110(u64, u64, u64, u64);
u64 F_1420ED1D0_sub_1420ED110(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420ED375(u64, u64, u64, u64);
extern u8 g_rip_1425D02F0;
extern u8 g_rip_1429053B8;
u64 F_1420ED310_sub_1420EDC00(u64, u64, u64, u64);
u64 F_1420DBBB0_sub_1420EE1C0(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420EE1C0(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420EE1C0(u64, u64, u64, u64);
extern u8 g_rip_1425F5D0C;
extern u8 g_rip_142905478;
u64 F_1403D7310_sub_1420EE391(u64, u64, u64, u64);
u64 F_1403D74E0_sub_1420EE391(u64, u64, u64, u64);
u64 F_1403D7B10_sub_1420EE391(u64, u64, u64, u64);
u64 F_1420DBBB0_sub_1420EE391(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420EE391(u64, u64, u64, u64);
extern u8 g_rip_1429055B0;
u64 F_1420D8770_sub_1420EF1F9(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420EF1F9(u64, u64, u64, u64);
u64 F_1420EF960_sub_1420EF1F9(u64, u64, u64, u64);
u64 F_1420D8770_sub_1420EF400(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420EF400(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420EF400(u64, u64, u64, u64);
u64 F_1420EF960_sub_1420EF400(u64, u64, u64, u64);
extern u8 g_rip_142905438;
u64 F_1420E9660_sub_1420EFAC0(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420EFAC0(u64, u64, u64, u64);
extern u8 g_rip_142905940;
u64 F_1420D8770_sub_1420F0790(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420F0790(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420F0790(u64, u64, u64, u64);
u64 F_1420EF960_sub_1420F0790(u64, u64, u64, u64);
extern u8 g_rip_142905A90;
u64 F_1420ED310_sub_1420F11F4(u64, u64, u64, u64);
extern u8 g_rip_142906060;
u64 F_1420ED130_sub_1420F2AA0(u64, u64, u64, u64);
extern u8 g_rip_1427BD110;
extern u8 g_rip_142905C70;
u64 F_1420ED110_sub_1420F3A70(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F3A70(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F3A70(u64, u64, u64, u64);
u64 F_1420EB140_sub_1420F40B4(u64, u64, u64, u64);
extern u8 g_rip_142905C80;
u64 F_1420ED110_sub_1420F417C(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F417C(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F417C(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F48C0(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F48C0(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F48C0(u64, u64, u64, u64);
extern u8 g_rip_142837B58;
extern u8 g_rip_142905D08;
extern u8 g_rip_142905D20;
extern u8 g_rip_142905D38;
u64 F_1404FEE30_sub_1420F4DCD(u64, u64, u64, u64);
u64 F_1420D9980_sub_1420F4DCD(u64, u64, u64, u64);
u64 F_1420E99A0_sub_1420F4DCD(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F4DCD(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F4DCD(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F4DCD(u64, u64, u64, u64);
extern u8 g_rip_142905E70;
u64 F_1420E9880_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420E9A10_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420EBD30_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420F5622_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420F562A_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420F563C_sub_1420F5670(u64, u64, u64, u64);
u64 F_1420EC010_sub_1420F5872(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F5872(u64, u64, u64, u64);
u64 F_1420D8770_sub_1420F5B2C(u64, u64, u64, u64);
u64 F_1420E96E0_sub_1420F5B2C(u64, u64, u64, u64);
extern u8 g_rip_142905E80;
extern u8 g_rip_142905E90;
extern u8 g_rip_142905EA8;
extern u8 g_rip_142905EC0;
extern u8 g_rip_142905ED8;
u64 F_1420D8A30_sub_1420F5B60(u64, u64, u64, u64);
u64 F_1420EC540_sub_1420F5B60(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F5B60(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F5B60(u64, u64, u64, u64);
extern u8 g_rip_142905BF8;
u64 F_1404FF610_sub_1420F7210(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420F7210(u64, u64, u64, u64);
u64 F_1420E99A0_sub_1420F7210(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F7210(u64, u64, u64, u64);
u64 F_1420ED1D0_sub_1420F7210(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420F7E70(u64, u64, u64, u64);
u64 F_1420F8260_sub_1420F8305(u64, u64, u64, u64);
extern u8 g_rip_1426A3C30;
extern u8 g_rip_1427D9084;
extern u8 g_rip_1427D9094;
extern u8 g_rip_1429062D8;
u64 F_142108360_sub_1420F8760(u64, u64, u64, u64);
u64 F_1403648C0_sub_1420F8980(u64, u64, u64, u64);
extern u8 g_rip_1429062F0;
extern u8 g_rip_142906320;
extern u8 g_rip_142906326;
u64 F_142126030_sub_1420F9210(u64, u64, u64, u64);
u64 F_142126520_sub_1420F96D0(u64, u64, u64, u64);
u64 F_142125290_sub_1420F96F0(u64, u64, u64, u64);
u64 F_142125630_sub_1420F96F0(u64, u64, u64, u64);
u64 F_142125780_sub_1420F96F0(u64, u64, u64, u64);
u64 F_142126520_sub_1420F96F0(u64, u64, u64, u64);
u64 F_142125860_sub_1420F9890(u64, u64, u64, u64);
u64 F_142126180_sub_1420F98C0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142906708;
extern u8 g_rip_142906668;
extern u8 g_rip_1429066B8;
u64 F_1420FEA35_sub_1420FEA40(u64, u64, u64, u64);
extern u8 g_rip_142906700;
extern u8 g_rip_142906660;
extern u8 g_rip_1429066B0;
u64 F_1420FC790_sub_1420FFD40(u64, u64, u64, u64);
u64 F_1420FC960_sub_1420FFD70(u64, u64, u64, u64);
u64 F_1420FCC20_sub_1420FFDA0(u64, u64, u64, u64);

u64 sub_1420C2C64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x48));
    rcx = (u64)(u32)((((u32)(rcx)) + (6ULL)));
    zf = ((u32)((((u32)(rcx)) + (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(r14 + 0x48) = (u16)(rax);
    goto L_1420C2C88;
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 0x48) = (u16)(rax);
    goto L_1420C2C88;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    L_1420C2C88:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    rdx = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(r14 + 0x70) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x38));
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbp + 0x70));
    *(u16*)(rdx) = (u16)(rsi);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x6c));
    *(u16*)(rax) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rax) = (u16)((u32)(r13));
    rax = (u64)(*(u16*)(rbp + 0x80));
    *(u16*)(rax) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rbp + 0x88));
    *(u16*)(rax) = (u16)((u32)(r15));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420C2CED;
    rdx = (u64)(u32)(*(u16*)(r9));
    rax = (u64)(u32)(0x7fffffebULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420C2CE8;
    rcx = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rcx) = (u16)(0x14ULL);
    return F_1420C2B4E_sub_1420C2C64(rcx, rdx, r8, r9);
    L_1420C2CE8:;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rcx));
    L_1420C2CED:;
    rax = (u64)(u32)(1ULL);
    return F_1420C2B50_sub_1420C2C64(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420D7490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_1420D75CB;
    { u16 _a = (u16)(*(u16*)(rcx + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (u64)(rcx + 0x14);
    if ((sf != of)) goto L_1420D75CB;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(rcx + 0x20);
    if ((sf != of)) goto L_1420D75CB;
    r9 = (u64)(u32)(0x7fffffffULL);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420D75CB;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r9)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420D75CB;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x186a0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420D75C7;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(rdi));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(rdi);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(r15));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(r15);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(rsi));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(rsi);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(r13));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(r13);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(r12);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(r14));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(r14);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    rdx = (u64)(u32)(*(u16*)(rbp));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0x186a0ULL);
    rcx = (u64)(rbp);
    rax = F_1420DB530_sub_1420D7490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D75CB;
    L_1420D75C7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420D75D0;
    L_1420D75CB:;
    rax = (u64)(u32)(1ULL);
    L_1420D75D0:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420D7B2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rbp + 0x7f) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1420D9470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(r8 - 0x10);
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(0x8000ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2540be30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420D94D6;
    { u16 _r = (u16)(*(u16*)(rcx + 0x164)) & (u16)((u32)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D94AB;
    rax = (u64)(u32)(*(u16*)(rdx + 0x4a));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D94AB;
    rdx = (u64)((u64)(&g_rip_142902DD0));
    goto L_1420D94E1;
    L_1420D94AB:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x4a)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1420D94F4;
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1420D8E40_sub_1420D9470(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D94F4;
    *(u16*)(rbx + 0x4a) = (u16)(((*(u16*)(rbx + 0x4a)) | (9ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x4a)) | (9ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x4a)) | (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420D94D6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x4a));
    rdx = (u64)((u64)(&g_rip_142902DB0));
    L_1420D94E1:;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) | ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x4a) = (u16)((u16)(rax));
    rax = F_1420ED170_sub_1420D9470(rcx, rdx, r8, r9);
    L_1420D94F4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420D9EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2b841ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2b841ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2b841ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1420ED510_sub_1420D9EB0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0x1dULL);
    rcx = (u64)(rbx);
    rax = F_1420EDAA0_sub_1420D9EB0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_142902B3C));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x1dULL);
    rcx = (u64)(rbx);
    rax = F_1420EDAA0_sub_1420D9EB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420DA0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1420EDAA0_sub_1420DA0D0(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x80ULL);
    rax = F_1420EDAA0_sub_1420DA0D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_142902AF8));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420EDAA0_sub_1420DA0D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_142783180));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420EDAA0_sub_1420DA0D0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp - 0x60);
    rax = F_1420EDC20_sub_1420DA0D0(rcx, rdx, r8, r9);
    L_1420DA12F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420DA131:;
    r11 = (u64)(rsp + 0x6b0);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x510ULL);
    rcx = (u64)(rbp - 0x60);
    rax = F_1420E9A10_sub_1420DA0D0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DA12F;
    rax = (u64)((u64)(&g_rip_1420DBB50));
    *(u16*)(rbp + 0x158) = (u16)(rbx);
    *(u16*)(rbp + 0x148) = (u16)(rax);
    rdx = (u64)(rbp - 0x60);
    rax = (u64)((u64)(&g_rip_1420DBBA0));
    *(u16*)(rbp + 0xa8) = (u16)(rdi);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x150) = (u16)(rax);
    r8 = (u64)(u32)(0x510ULL);
    *(u16*)(rbp + 0xb0) = (u16)(rdi);
    *(u16*)(rbp + 0xa0) = (u16)(rdi);
    rax = F_1404FEE30_sub_1420DA0D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    goto L_1420DA131;
    return rax;
}

u64 sub_1420DB260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1420EDAA0_sub_1420DB260(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbp);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = F_1420ED170_sub_1420DB260(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x110);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420DCA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)((u64)(&g_rip_1401FE120));
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1420DBCA0));
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1420E9600_sub_1420DCA10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DC610_sub_1420DCA10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DD6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1429037E0));
    rcx = (u64)(r15);
    rax = F_1420ED310_sub_1420DD6C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DDDB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420DDDD1;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(rdi);
    rax = F_1420F0790_sub_1420DDDB8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x7e));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420DDE1E;
    L_1420DDDD1:;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx + 8)) & (u16)(0x1000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DDE0E;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DDDF6;
    rdx = (u64)((u64)(&g_rip_142903530));
    rcx = (u64)(rdi);
    rax = F_1420ED090_sub_1420DDDB8(rcx, rdx, r8, r9);
    L_1420DDDF6:;
    r8 = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rax = F_1420F0920_sub_1420DDDB8(rcx, rdx, r8, r9);
    goto L_1420DDE1E;
    L_1420DDE0E:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DDE1E;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x7c));
    rcx = (u64)(rdi);
    rax = F_1420F17D0_sub_1420DDDB8(rcx, rdx, r8, r9);
    L_1420DDE1E:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DDE38;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x25));
    rdx = (u64)(rbx + 0xb0);
    rcx = (u64)(rdi);
    rax = F_1420F1320_sub_1420DDDB8(rcx, rdx, r8, r9);
    L_1420DDE38:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x7e));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420DDE57;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DDE57;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DDE57;
    rdx = (u64)(rbx + 0x38);
    rcx = (u64)(rdi);
    rax = F_1420EF6C0_sub_1420DDDB8(rcx, rdx, r8, r9);
    L_1420DDE57:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1420DE410_sub_1420DDDB8(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x164) = (u16)(((*(u16*)(rdi + 0x164)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x164)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x164)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420DE800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1420DE810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x9024ac)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rsi = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0ULL);
    rdi = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    r14 = (u64)(u32)((u32)(rax));
    r14 = (u64)(u32)((((u32)(r14)) & (4ULL)));
    zf = ((u32)((((u32)(r14)) & (4ULL))) == 0); sf = ((u32)((((u32)(r14)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420DEFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DF023;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420DF067;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DF051;
    rdx = (u64)((u64)(&g_rip_1425EE968));
    rcx = (u64)(rax);
    rax = F_14053B108_sub_1420DEFA0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DF030;
    rcx = (u64)(rbx);
    rax = F_1420E1C30_sub_1420DEFA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DF01B;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(rbx);
    *(u16*)(rdx + 0x140) = (u16)(rdi);
    rdx = (u64)((u64)(&g_rip_1420E1B30));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(((*(u16*)(rax + 0x28)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x28)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x28)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420ED9A0_sub_1420DEFA0(rcx, rdx, r8, r9);
    L_1420DF01B:;
    rcx = (u64)(rdi);
    rax = F_14053952C_sub_1420DEFA0(rcx, rdx, r8, r9);
    L_1420DF023:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420DF030:;
    rax = F_140536754_sub_1420DEFA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = F_14053AB10_sub_1420DEFA0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420DEFA0(rcx, rdx, r8, r9);
    L_1420DF051:;
    rdx = (u64)((u64)(&g_rip_142903D40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420DEFA0(rcx, rdx, r8, r9);
    L_1420DF067:;
    rdx = (u64)((u64)(&g_rip_142903D78));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420DEFA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DF220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    rdi = (u64)(u32)(1ULL);
    r10 = (u64)(u32)((((u32)(r10)) & (8ULL)));
    zf = ((u32)((((u32)(r10)) & (8ULL))) == 0); sf = ((u32)((((u32)(r10)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420DF7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    r8 = (u64)(u32)(*(u8*)(rdi));
    return rax;
}

u64 sub_1420DF8D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142904120));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420DF8D2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E15C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142904120));
    rax = F_1420ED310_sub_1420E15C5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E1600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(*(u16*)(rcx));
    r14 = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13));
    rbp = (u64)(u32)(*(u16*)(r13 + 0x14));
    rsi = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)((u32)(rax));
    rax = F_1420E7940_sub_1420E1600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x287));
    return rax;
}

u64 sub_1420E16B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1420E16B2;
    L_1420E16B2:;
    *(u8*)(rbx + rcx*4 - 5) = (u8)(((*(u8*)(rbx + rcx*4 - 5)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 5)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 5)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) & (1ULL)));
    zf = ((u32)((((u32)(r15)) & (1ULL))) == 0); sf = ((u32)((((u32)(r15)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rdi));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E16DB;
    { u8 _r = (u8)(*(u8*)(r13 + 0x18)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0x186a0ULL);
    if (zf) goto L_1420E16DE;
    L_1420E16DB:;
    r8 = (u64)(u32)((u32)(rax));
    L_1420E16DE:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1420E74C0_sub_1420E16B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    r10 = (u64)(u32)(0x186a0ULL);
    return rax;
}

u64 sub_1420E22A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1420E26E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1420E26F0;
    rdx = (u64)((u64)(&g_rip_142903A90));
    rax = F_1420ED070_sub_1420E26E2(rcx, rdx, r8, r9);
    L_1420E26F0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 0x40);
    rax = F_1420DA480_sub_1420E26E2(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x160)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E2779;
    rdx = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1420E98E0_sub_1420E26E2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 4));
    *(u16*)(rbp + 0x160) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E2772;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    L_1420E2730:;
    *(u16*)(rcx + rax) = (u16)(rdi);
    rcx = (u64)(rcx + 8);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E2730;
    *(u16*)(rbp + 0x12c) = (u16)(((*(u16*)(rbp + 0x12c)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x12c)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x12c)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420E2750:;
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(rbx);
    rax = F_1420E98E0_sub_1420E26E2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x160));
    rdx = (u64)(u32)((u32)(rdi));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rcx + rdx*8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbp + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420E2750;
    goto L_1420E2779;
    L_1420E2772:;
    *(u16*)(rbp + 0x12c) = (u16)(((*(u16*)(rbp + 0x12c)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x12c)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x12c)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420E2779:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x168)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rbp + 0x160));
    if (!zf) goto L_1420E27B4;
    rcx = (u64)(rbx);
    rax = F_1420E9460_sub_1420E26E2(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x168)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    if (!zf) goto L_1420E27A6;
    rax = F_1420F7B40_sub_1420E26E2(rcx, rdx, r8, r9);
    goto L_1420E27EB;
    L_1420E27A6:;
    rdx = (u64)((u64)(&g_rip_142903AD0));
    rax = F_1420ED070_sub_1420E26E2(rcx, rdx, r8, r9);
    goto L_1420E27EB;
    L_1420E27B4:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x284)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E27E1;
    { u8 _r = (u8)(*(u8*)(rbx + 0x16c)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E27E1;
    rdx = (u64)((u64)(&g_rip_142903BA0));
    rcx = (u64)(rbx);
    rax = F_1420EDC20_sub_1420E26E2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x21c));
    *(u16*)(rbx + 0x220) = (u16)((u32)(rax));
    L_1420E27E1:;
    rcx = (u64)(rbx);
    rax = F_1420E9460_sub_1420E26E2(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_1420E27EB:;
    r15 = (u64)(u32)(*(u16*)(rbx + 0x21c));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420E2838;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdi));
    L_1420E2803:;
    rdi = (u64)(r12);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E2828;
    rsi = (u64)(r15);
    L_1420E2810:;
    rdx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1420E2870_sub_1420E26E2(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 8);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E2810;
    L_1420E2828:;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E2803;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_1420E2838:;
    *(u16*)(rbp + 8) = (u16)(((*(u16*)(rbp + 8)) | (0x8000ULL)));
    zf = ((u16)(((*(u16*)(rbp + 8)) | (0x8000ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 8)) | (0x8000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1420E1EC0_sub_1420E26E2(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142903C48));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420E26E2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E4B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (r8)));
    zf = ((u64)(((rcx) | (r8))) == 0); sf = ((u64)(((rcx) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E4F44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E4F65;
    r8 = (u64)(r11);
    L_1420E4F50:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u8*)(rax + r9));
    *(u8*)(rdx - 1) = (u8)((u8)(rcx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E4F50;
    L_1420E4F65:;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420E78C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420E9A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    r8 = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    r14 = (u64)(rdx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420EB660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EB6C1;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx - 1);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(0x7ffffffeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420EB706;
    { u16 _r = (u16)(*(u16*)(rcx + 0x164)) & (u16)(0x8000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EB6A2;
    *(u16*)(rcx + 0x488) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420EB6A2:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x170)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420EB6C2;
    rdx = (u64)((u64)(&g_rip_1429052A8));
    rax = F_1420EDC20_sub_1420EB660(rcx, rdx, r8, r9);
    L_1420EB6B7:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_1420EB6C1:;
    return rax;
    L_1420EB6C2:;
    { u64 _a = (u64)(rdi), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420EB6DE;
    rdx = (u64)((u64)(&g_rip_1429052E8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420EDC20_sub_1420EB660(rcx, rdx, r8, r9);
    L_1420EB6DE:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1d8));
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420EB6B7;
    rdx = (u64)(rcx + 0x1d0);
    rax = F_1420EE7C0_sub_1420EB660(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d8) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420EB706:;
    rdx = (u64)((u64)(&g_rip_142905288));
    rax = F_1420ED310_sub_1420EB660(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EC2FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0xe8ce8b48ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0xe8ce8b48ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0xe8ce8b48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rdx)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420EC912(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x660574c0) = (u16)((*(u16*)(rbp + 0x660574c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x660574c0)) == 0);
    *(u16*)(rbx + 0x7e) = (u16)(((*(u16*)(rbx + 0x7e)) | (0x18ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x7e)) | (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x7e)) | (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1420EC922(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1420D9A40_sub_1420EC922(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420ECAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1420ECB20_sub_1420ECAF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420ECB08;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420ECB08:;
    rdx = (u64)((u64)(&g_rip_142905028));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420ECAF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ED090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x168)) & (u16)(0x200000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED0A9;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1420EDC20_sub_1420ED090(rcx, rdx, r8, r9);
    L_1420ED0A9:;
    rax = F_1420ED310_sub_1420ED090(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ED110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x168)) & (u16)(0x100000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED129;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1420ED1D0_sub_1420ED110(rcx, rdx, r8, r9);
    L_1420ED129:;
    rax = F_1420ED130_sub_1420ED110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ED375(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x38);
    L_1420ED380:;
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED399;
    *(u8*)(rax) = (u8)((u8)(rcx));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xc3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420ED380;
    L_1420ED399:;
    rdx = (u64)(rsp + 0x20);
    *(u8*)(rsp + r8 + 0x38) = (u8)(0ULL);
    rcx = (u64)(r9);
    rax = F_1420ED310_sub_1420ED375(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ED8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420ED8B8;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1420ED8B8:;
    rax = (u64)(*(u16*)(rcx + 0x128));
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED8E3;
    rax = (u64)(*(u16*)(rcx + 0x100));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED8E3;
    rcx = (u64)(*(u16*)(rcx + 0x108));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED8E3;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1420ED8E3:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02F0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ED8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x128));
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_1420EDC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1429053B8));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420EDC00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EE1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x51ULL)));
    zf = ((u8)((((u8)(rax)) & (0x51ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x51ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x52) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420EE1C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x164) = (u16)(((*(u16*)(rbx + 0x164)) | (0xcULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x164)) | (0xcULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x164)) | (0xcULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x190) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x188) = (u16)(rax);
    *(u16*)(rbx + 0x170) = (u16)((u32)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1420DBBB0_sub_1420EE1C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x198));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420EE1C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EE230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x198));
    return rax;
}

u64 sub_1420EE391(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0x1f0ULL);
    r12 = (u64)(u32)(*(u16*)(rbx + 0x1f4));
    rdi = (u64)(u32)(*(u16*)(rbx + 0x1f8));
    r13 = (u64)(u32)(*(u16*)(rbx + 0x1fc));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x200));
    { u64 _a = (u64)(r14), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420EE3DC;
    rcx = (u64)(u32)(rdi - 1);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 0x106);
    rax = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420EE3DC;
    L_1420EE3D1:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420EE3D1;
    L_1420EE3DC:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x168));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EE43D;
    { u16 _a = (u16)(*(u16*)(rbx + 0x204)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420EE411;
    { u16 _a = (u16)(*(u16*)(rbx + 0x208)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420EE411;
    { u16 _a = (u16)(*(u16*)(rbx + 0x20c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420EE411;
    { u16 _a = (u16)(*(u16*)(rbx + 0x210)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420EE411;
    { u16 _a = (u16)(*(u16*)(rbx + 0x214)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420EE43D;
    L_1420EE411:;
    rcx = (u64)(rbx + 0x178);
    rax = F_1403D7310_sub_1420EE391(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EE430;
    rdx = (u64)((u64)(&g_rip_142905478));
    rcx = (u64)(rbx);
    rax = F_1420EDC20_sub_1420EE391(rcx, rdx, r8, r9);
    L_1420EE430:;
    *(u16*)(rbx + 0x168) = (u16)(((*(u16*)(rbx + 0x168)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x168)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x168)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x168));
    L_1420EE43D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x178);
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rbx + 0x180) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x188) = (u16)(rdx);
    *(u16*)(rbx + 0x190) = (u16)((u32)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EE4AB;
    rax = F_1403D7B10_sub_1420EE391(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EE4E3;
    L_1420EE46B:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1420DBBB0_sub_1420EE391(rcx, rdx, r8, r9);
    L_1420EE475:;
    r15 = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0xb8));
    r13 = (u64)(*(u16*)(rsp + 0x88));
    r12 = (u64)(*(u16*)(rsp + 0xc0));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420EE4AB:;
    *(u16*)(rsp + 0x38) = (u16)(0x58ULL);
    rax = (u64)((u64)(&g_rip_1425F5D0C));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    rax = F_1403D74E0_sub_1420EE391(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420EE46B;
    *(u16*)(rbx + 0x168) = (u16)(((*(u16*)(rbx + 0x168)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x168)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x168)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420EE4E3:;
    *(u16*)(rbx + 0x170) = (u16)((u32)(rbp));
    goto L_1420EE475;
    return rax;
}

u64 sub_1420EE640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(r9));
    rcx = (u64)(u32)(4ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + r14));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1420EEDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420EF1F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsp));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x25) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x2c) = (u8)((u8)(rdx));
    rdx = (u64)(u32)(0x49484452ULL);
    *(u8*)(rsp + 0x26) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x224) = (u16)((u32)(r15));
    *(u8*)(rbx + 0x289) = (u8)((u8)(rdi));
    *(u8*)(rsp + 0x23) = (u8)((u8)(r15));
    *(u8*)(rsp + 0x27) = (u8)((u8)(r12));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rbp));
    *(u8*)(rsp + 0x2a) = (u8)((u8)(r14));
    *(u8*)(rsp + 0x2b) = (u8)((u8)(rsi));
    rax = F_1420EF960_sub_1420EF1F9(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xdULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420E9660_sub_1420EF1F9(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xdULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420EF1F9(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x73) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x71) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x72) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420EF1F9(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x286)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    if (!zf) goto L_1420EF2E3;
    { u8 _a = (u8)(*(u8*)(rbx + 0x287)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420EF2DC;
    { u8 _a = (u8)(*(u8*)(rbx + 0x288)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1420EF2DC;
    *(u8*)(rbx + 0x286) = (u8)(0xf8ULL);
    goto L_1420EF2E3;
    L_1420EF2DC:;
    *(u8*)(rbx + 0x286) = (u8)(8ULL);
    L_1420EF2E3:;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rbx + 0x164) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1429055B0));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1420EF400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x504c5445ULL);
    rax = F_1420EF960_sub_1420EF400(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EF467;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420EF420:;
    rax = (u64)(u32)(*(u8*)(rdi - 2));
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    r8 = (u64)(u32)(3ULL);
    rax = (u64)(u32)(*(u8*)(rdi - 1));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rsp + 0x32) = (u8)((u8)(rax));
    rax = F_1420E9660_sub_1420EF400(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420EF400(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 3);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420EF420;
    L_1420EF467:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x48);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x4b) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x4a) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420EF400(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x164) = (u16)(((*(u16*)(rbx + 0x164)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x164)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x164)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1420ED310_sub_1420EF400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EFAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x31ULL)));
    zf = ((u8)((((u8)(rax)) & (0x31ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x31ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x32) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420EFAC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905438));
    rax = F_1420ED310_sub_1420EFAC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EFBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_1420F0790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    *(u8*)(rsp + 0x3b) = (u8)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x3a) = (u8)((u8)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F0835;
    rdx = (u64)(u32)(0x67414d41ULL);
    r8 = (u64)(u32)(4ULL);
    rax = F_1420EF960_sub_1420F0790(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_1420E9660_sub_1420F0790(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x33) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x32) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420F0790(rcx, rdx, r8, r9);
    L_1420F0835:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rdx + 4)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x278));
    rbp = (u64)(rdx);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420F0870;
    rdx = (u64)((u64)(&g_rip_142905940));
    rax = F_1420EDC20_sub_1420F0790(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F0870:;
    r8 = (u64)(u32)(rdi + rdi);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rdx = (u64)(u32)(0x68495354ULL);
    rax = F_1420EF960_sub_1420F0790(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420F08D0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420F0890:;
    rcx = (u64)(u32)(*(u16*)(rbp + rdi*2));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x51) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    rax = F_1420E9660_sub_1420F0790(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F0790(rcx, rdx, r8, r9);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420F0890;
    L_1420F08D0:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x43) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x41) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x42) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420F0790(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F11F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142905A90));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420F11F4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F1FAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0xffffffffULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1420F2500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x10));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F25AF;
    { u8 _a = (u8)(*(u8*)(rcx + 0x11)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rcx));
    if (!zf) goto L_1420F2550;
    r8 = (u64)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F262E;
    r9 = (u64)(u32)((u32)(rax));
    L_1420F2522:;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    rdx = (u64)(rdx + 4);
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 4);
    *(u8*)(rdx - 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 - 2));
    *(u8*)(rdx - 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    *(u8*)(rdx - 2) = (u8)((u8)(rax));
    *(u8*)(rdx - 1) = (u8)((u8)(rcx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F2522;
    return rax;
    L_1420F2550:;
    r9 = (u64)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F262E;
    r10 = (u64)(rax);
    L_1420F2560:;
    rax = (u64)(u32)(*(u8*)(r9 + 2));
    rdx = (u64)(rdx + 8);
    rcx = (u64)(u32)(*(u8*)(r9));
    r8 = (u64)(u32)(*(u8*)(r9 + 1));
    r9 = (u64)(r9 + 8);
    *(u8*)(rdx - 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 - 5));
    *(u8*)(rdx - 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 - 4));
    *(u8*)(rdx - 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 - 3));
    *(u8*)(rdx - 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 - 2));
    *(u8*)(rdx - 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 - 1));
    *(u8*)(rdx - 3) = (u8)((u8)(rax));
    *(u8*)(rdx - 2) = (u8)((u8)(rcx));
    *(u8*)(rdx - 1) = (u8)((u8)(r8));
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F2560;
    return rax;
    L_1420F25AF:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F262E;
    { u8 _a = (u8)(*(u8*)(rcx + 0x11)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rcx));
    if (!zf) goto L_1420F25EE;
    r8 = (u64)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F262E;
    r9 = (u64)(u32)((u32)(rax));
    L_1420F25D0:;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    rdx = (u64)(rdx + 2);
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 2);
    *(u8*)(rdx - 2) = (u8)((u8)(rax));
    *(u8*)(rdx - 1) = (u8)((u8)(rcx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F25D0;
    return rax;
    L_1420F25EE:;
    r9 = (u64)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F262E;
    r10 = (u64)(rax);
    L_1420F2600:;
    rax = (u64)(u32)(*(u8*)(r9 + 2));
    rdx = (u64)(rdx + 4);
    rcx = (u64)(u32)(*(u8*)(r9));
    r8 = (u64)(u32)(*(u8*)(r9 + 1));
    r9 = (u64)(r9 + 4);
    *(u8*)(rdx - 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 - 1));
    *(u8*)(rdx - 3) = (u8)((u8)(rax));
    *(u8*)(rdx - 2) = (u8)((u8)(rcx));
    *(u8*)(rdx - 1) = (u8)((u8)(r8));
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F2600;
    L_1420F262E:;
    return rax;
    return rax;
}

u64 sub_1420F2AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    L_1420F2AB0:;
    r9 = (u64)(u32)((u8)(rdx));
    r8 = (u64)(u32)(r9 - 0x41);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420F2AD7;
    r8 = (u64)(u32)(r9 - 0x5b);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420F2AD7;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420F2AB0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1420F2AD7:;
    rdx = (u64)((u64)(&g_rip_142906060));
    rax = F_1420ED130_sub_1420F2AA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F3A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x164));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (5ULL)));
    zf = ((u32)((((u32)(rax)) & (5ULL))) == 0); sf = ((u32)((((u32)(rax)) & (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F3AC1;
    rcx = (u64)(u32)((((u32)(rcx)) | (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(rbx + 0x164) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1420F3130_sub_1420F3A70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F3AB6;
    rdx = (u64)((u64)(&g_rip_1427BD110));
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F3A70(rcx, rdx, r8, r9);
    L_1420F3AB6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F3AC1:;
    rdx = (u64)((u64)(&g_rip_142905C70));
    rcx = (u64)(rbx);
    rax = F_1420ED130_sub_1420F3A70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F40B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp - 0x10);
    *(u16*)(rbp - 8) = (u16)((u16)(rdx));
    *(u16*)(rbp - 0xa) = (u16)((u16)(rdx));
    *(u16*)(rbp - 0xc) = (u16)((u16)(rdx));
    *(u16*)(rbp - 0xe) = (u16)((u16)(rdx));
    rdx = (u64)(rsi);
    rax = F_1420EB140_sub_1420F40B4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1420F417C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1420F3130_sub_1420F417C(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142905C70));
    rcx = (u64)(rdi);
    rax = F_1420ED110_sub_1420F417C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F417C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F48C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1427BD110));
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F48C0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x220));
    rsp = (u64)(((rsp) + (0x228ULL)));
    zf = ((u64)(((rsp) + (0x228ULL))) == 0); sf = ((u64)(((rsp) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(r8));
    rax = F_1420F3130_sub_1420F48C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142905C70));
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F48C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x228ULL)));
    zf = ((u64)(((rsp) + (0x228ULL))) == 0); sf = ((u64)(((rsp) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F48C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F4BE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x2f));
    r8 = (u64)(u32)(2ULL);
    rsi = (u64)(u32)(*(u8*)(rbp - 0x30));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u8*)(rbp - 0x2e));
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F4DCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    rax = F_1420E99A0_sub_1420F4DCD(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x80) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F4E2E;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_1420F4DCD(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x12c) = (u16)(((*(u16*)(r13 + 0x12c)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(r13 + 0x12c)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(r13 + 0x12c)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    *(u16*)(r13 + 8) = (u16)(((*(u16*)(r13 + 8)) | (0x1000ULL)));
    zf = ((u16)(((*(u16*)(r13 + 8)) | (0x1000ULL))) == 0); sf = ((u16)(((*(u16*)(r13 + 8)) | (0x1000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(r13 + 0x90) = (u16)((u32)(rdi));
    *(u16*)(r13 + 0x88) = (u16)(r12);
    *(u16*)(rbx + 0x478) = (u16)(r15);
    rax = F_1420D9980_sub_1420F4DCD(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x170) = (u16)((u32)(r15));
    goto L_1420F4EE4;
    L_1420F4E2E:;
    rdi = (u64)(u32)(0x8000ULL);
    r15 = (u64)((u64)(&g_rip_142837B58));
    *(u16*)(rbx + 0x502) = (u16)(((*(u16*)(rbx + 0x502)) | ((u16)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x502)) | ((u16)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x502)) | ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rcx = (u64)(rbx);
    rax = F_1420D9980_sub_1420F4DCD(rcx, rdx, r8, r9);
    goto L_1420F4E71;
    r15 = (u64)((u64)(&g_rip_142837B58));
    r14 = (u64)(u32)(*(u16*)(rbp + 0x490));
    goto L_1420F4E6C;
    r14 = (u64)(u32)(*(u16*)(rbp + 0x490));
    r15 = (u64)(*(u16*)(rbx + 0x198));
    L_1420F4E6C:;
    rdi = (u64)(u32)(0x8000ULL);
    L_1420F4E71:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x480)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x170) = (u16)(0ULL);
    if (!zf) goto L_1420F4EC2;
    goto L_1420F4EB7;
    r15 = (u64)(*(u16*)(rbx + 0x198));
    rdi = (u64)(u32)(0x8000ULL);
    goto L_1420F4EB7;
    r15 = (u64)((u64)(&g_rip_142905D20));
    rdi = (u64)(u32)(0x8000ULL);
    goto L_1420F4EB7;
    r15 = (u64)((u64)(&g_rip_142905D38));
    rdi = (u64)(u32)(0x8000ULL);
    goto L_1420F4EB7;
    r15 = (u64)((u64)(&g_rip_142905D08));
    L_1420F4EB7:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1420F3130_sub_1420F4DCD(rcx, rdx, r8, r9);
    L_1420F4EC2:;
    *(u16*)(rbx + 0x502) = (u16)(((*(u16*)(rbx + 0x502)) | ((u16)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x502)) | ((u16)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x502)) | ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rcx = (u64)(rbx);
    rax = F_1420D9980_sub_1420F4DCD(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F4EE4;
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F4DCD(rcx, rdx, r8, r9);
    L_1420F4EE4:;
    rsi = (u64)(*(u16*)(rsp + 0x588));
    rdi = (u64)(*(u16*)(rsp + 0x540));
    rsp = (u64)(((rsp) + (0x548ULL)));
    zf = ((u64)(((rsp) + (0x548ULL))) == 0); sf = ((u64)(((rsp) + (0x548ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F4DCD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F562D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1420F5670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x24ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420F567C;
    L_1420F5674:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F5674;
    L_1420F567C:;
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1420E9A10_sub_1420F5670(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F569C;
    rdx = (u64)((u64)(&g_rip_142837B58));
    return F_1420F5622_sub_1420F5670(rcx, rdx, r8, r9);
    L_1420F569C:;
    rcx = (u64)(rbp);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F56DC;
    L_1420F56A4:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u16*)(rax + r14*8) = (u16)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420F56BD;
    L_1420F56B0:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F56D4;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420F56B0;
    L_1420F56BD:;
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = F_1420E9880_sub_1420F5670(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142905E70));
    return F_1420F5622_sub_1420F5670(rcx, rdx, r8, r9);
    L_1420F56D4:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420F56A4;
    L_1420F56DC:;
    rax = (u64)(u32)(*(u8*)(rsp + 0xa0));
    r9 = (u64)(u32)((u32)(r13));
    rdx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1420EBD30_sub_1420F5670(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = F_1420E9880_sub_1420F5670(rcx, rdx, r8, r9);
    return F_1420F562A_sub_1420F5670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1420F3130_sub_1420F5670(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142837B58));
    rcx = (u64)(rdi);
    rax = F_1420ED110_sub_1420F5670(rcx, rdx, r8, r9);
    return F_1420F563C_sub_1420F5670(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F5670(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F5872(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x32));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x33));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1420EC010_sub_1420F5872(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F5872(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F5B2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x5d) = (u8)(((*(u8*)(rsi + 0x5d)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi + 0x5d)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x5d)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rax = F_1420E96E0_sub_1420F5B2C(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F5B2C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F5B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1420F5B85;
    rdx = (u64)((u64)(&g_rip_142905E80));
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F5B60(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F5B85:;
    r9 = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1420D8A30_sub_1420F5B60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F5C5C;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420F5C5C;
    rax = (u64)(u32)(*(u8*)(rcx + rdi));
    r14 = (u64)(rcx + 1);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F5C5C;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) & (0x188ULL)));
    zf = ((u32)((((u32)(rax)) & (0x188ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x188ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x108ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420F5BF4;
    rdx = (u64)((u64)(&g_rip_142905EA8));
    goto L_1420F5C63;
    L_1420F5BF4:;
    r9 = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1420D8A30_sub_1420F5B60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F5C53;
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420F5C53;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (0x188ULL)));
    zf = ((u32)((((u32)(rax)) & (0x188ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x188ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x108ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420F5C38;
    rdx = (u64)((u64)(&g_rip_142905ED8));
    goto L_1420F5C66;
    L_1420F5C38:;
    r8 = (u64)(u32)(*(u8*)(rdi));
    rax = (u64)(r14 + rdi);
    r9 = (u64)(rdi + 1);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbp);
    rax = F_1420EC540_sub_1420F5B60(rcx, rdx, r8, r9);
    goto L_1420F5C6B;
    L_1420F5C53:;
    rdx = (u64)((u64)(&g_rip_142905EC0));
    goto L_1420F5C63;
    L_1420F5C5C:;
    rdx = (u64)((u64)(&g_rip_142905E90));
    L_1420F5C63:;
    rcx = (u64)(rbx);
    L_1420F5C66:;
    rax = F_1420ED110_sub_1420F5B60(rcx, rdx, r8, r9);
    L_1420F5C6B:;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F5B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F5F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_1420F5F85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420F6366(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x36ULL)));
    zf = ((u8)((((u8)(rax)) & (0x36ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x36ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x48);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x30));
    return rax;
}

u64 sub_1420F7210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x478));
    rbp = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F725A;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx + 0x480)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420F7288;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    *(u16*)(rcx + 0x478) = (u16)(rax);
    *(u16*)(rcx + 0x480) = (u16)(rax);
    rax = F_1420E9880_sub_1420F7210(rcx, rdx, r8, r9);
    L_1420F725A:;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1420E99A0_sub_1420F7210(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F72A0;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1420F7210(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x478) = (u16)(rdi);
    *(u16*)(rbx + 0x480) = (u16)(rsi);
    L_1420F7288:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F72A0:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420F7288;
    rdx = (u64)((u64)(&g_rip_142905BF8));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F72BA;
    rax = F_1420ED1D0_sub_1420F7210(rcx, rdx, r8, r9);
    goto L_1420F7288;
    L_1420F72BA:;
    rax = F_1420ED130_sub_1420F7210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F7A52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420F7E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420F7E70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F7F06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420F8305(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rsp + 0x44) = (u16)(0x9b05688cULL);
    *(u16*)(rsp + 0x48) = (u16)(0x1f83d9abULL);
    *(u16*)(rsp + 0x4c) = (u16)(0x5be0cd19ULL);
    rax = F_1420F8260_sub_1420F8305(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(rsp + 0x90);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F8260_sub_1420F8305(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1420F8690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426A3C30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_1427D9084));
    rcx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_1427D9094));
    rcx = (u64)(u32)(2ULL);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F8760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx + 0x4ac);
    { u8 _a = (u8)(*(u8*)(rbx + 0x4cd)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(rbx);
    rcx = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rax = F_142108360_sub_1420F8760(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(u32)(1ULL);
    rax = F_142108360_sub_1420F8760(rcx, rdx, r8, r9);
    rax = (u64)((long long)(signed char)(*(u8*)(rbx + 0x4cd)));
    r10 = (u64)((u64)(&g_rip_1429062D8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(u32)(r9 + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + rax*8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F8980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403648C0_sub_1420F8980(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420F8D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F8E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rcx);
    if (zf) goto L_1420F8E7A;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F8E7A:;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x8c)));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)((u64)(&g_rip_1429062F0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420F8EB6;
    rax = (u64)(*(u16*)(rsi + rax*8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rdi + 0x80) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rdi + 0x88) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F8EB6:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)((u64)(&g_rip_142906320));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)((u64)(&g_rip_142906326));
    L_1420F8ED0:;
    rax = (u64)((long long)(signed char)(*(u8*)(rbx)));
    rdx = (u64)(*(u16*)(rsi + rax*8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F8EE7;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F8F0B;
    L_1420F8EE7:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1420F8ED0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x88));
    L_1420F8EF6:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F8F0B:;
    *(u16*)(rdi + 0x80) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi + 0x88) = (u8)(1ULL);
    goto L_1420F8EF6;
    return rax;
}

u64 sub_1420F9210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    return F_142126030_sub_1420F9210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F9346(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F93C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F93E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(0ULL);
    return rax;
}

u64 sub_1420F96D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_142126520_sub_1420F96D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F96F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_1420F9740;
    rcx = (u64)(rsp + 0x20);
    rax = F_142125630_sub_1420F96F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x20);
    rax = F_142125780_sub_1420F96F0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_142126520_sub_1420F96F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsp + 0x20);
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = F_142125290_sub_1420F96F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F9740:;
    r8 = (u64)(rbx);
    rax = F_142126520_sub_1420F96F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
}

u64 sub_1420F9890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    return F_142125860_sub_1420F9890(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F98C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    return F_142126180_sub_1420F98C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FB3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1420FC2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1420FD1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1420FD5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420FD5D0:;
    rcx = (u64)(u32)(*(u8*)(rax + rbx + 0x10));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u8*)(rax + rsi) = (u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420FD5D0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420FD600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1420FDD6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    return rax;
}

u64 sub_1420FDDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420FE830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x1e0)));
    rbx = (u64)((u64)(&g_rip_142906708));
    r10 = (u64)(r9);
    r11 = (u64)(r8);
    r9 = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0xf0ULL)));
    zf = ((u64)(((rcx) + (0xf0ULL))) == 0); sf = ((u64)(((rcx) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (u64)(*(u16*)(rbx + rax*8));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FE871(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x160)));
    rbx = (u64)((u64)(&g_rip_142906668));
    r10 = (u64)(r9);
    r11 = (u64)(r8);
    r9 = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0xb0ULL)));
    zf = ((u64)(((rcx) + (0xb0ULL))) == 0); sf = ((u64)(((rcx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (u64)(*(u16*)(rbx + rax*8));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FE8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x1a0)));
    rbx = (u64)((u64)(&g_rip_1429066B8));
    r10 = (u64)(r9);
    r11 = (u64)(r8);
    r9 = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0xd0ULL)));
    zf = ((u64)(((rcx) + (0xd0ULL))) == 0); sf = ((u64)(((rcx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (u64)(*(u16*)(rbx + rax*8));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FEA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((u32)(rbx));
    return F_1420FEA35_sub_1420FEA40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FEE62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1420FF260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r10 + 0x160)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + r9)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420FF730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r10 + 0x1a0)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + r9)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420FF940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x1e0)));
    rbx = (u64)((u64)(&g_rip_142906700));
    r10 = (u64)(r9);
    r11 = (u64)(r8);
    r9 = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (u64)(*(u16*)(rbx + rax*8));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FF970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x160)));
    rbx = (u64)((u64)(&g_rip_142906660));
    r10 = (u64)(r9);
    r11 = (u64)(r8);
    r9 = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (u64)(*(u16*)(rbx + rax*8));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FF9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x1a0)));
    rbx = (u64)((u64)(&g_rip_1429066B0));
    r10 = (u64)(r9);
    r11 = (u64)(r8);
    r9 = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (u64)(*(u16*)(rbx + rax*8));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420FFD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r10 = (u64)(r8);
    r9 = (u64)(rsp + 0x30);
    r11 = (u64)(rdx);
    r8 = (u64)(rax);
    rdx = (u64)(r10);
    rcx = (u64)(r11);
    rax = F_1420FC790_sub_1420FFD40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420FFD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r10 = (u64)(r8);
    r9 = (u64)(rsp + 0x30);
    r11 = (u64)(rdx);
    r8 = (u64)(rax);
    rdx = (u64)(r10);
    rcx = (u64)(r11);
    rax = F_1420FC960_sub_1420FFD70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420FFDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r10 = (u64)(r8);
    r9 = (u64)(rsp + 0x30);
    r11 = (u64)(rdx);
    r8 = (u64)(rax);
    rdx = (u64)(r10);
    rcx = (u64)(r11);
    rax = F_1420FCC20_sub_1420FFDA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420FFFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142100010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 F_1420D6590_sub_1420D5F10(u64, u64, u64, u64);
extern u8 g_rip_1420DF480;
extern u8 g_rip_142903A18;
extern u8 g_rip_142904138;
u64 F_1420E2870_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420E7100_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420E9460_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420E98E0_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420EA6C0_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420EBB20_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420ED070_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420ED9A0_sub_1420E1060(u64, u64, u64, u64);
u64 F_1420F7B40_sub_1420E1060(u64, u64, u64, u64);
extern u8 g_rip_1429045F8;
u64 F_1420DAA70_sub_1420E6C0E(u64, u64, u64, u64);
u64 F_1420DAAA0_sub_1420E6C0E(u64, u64, u64, u64);
u64 F_1420DB680_sub_1420E6C0E(u64, u64, u64, u64);
u64 F_1420DB700_sub_1420E6C0E(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420E6C0E(u64, u64, u64, u64);
extern u8 g_rip_142904B68;
u64 F_1404FEE30_sub_1420E9B10(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420E9B10(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420E9B10(u64, u64, u64, u64);
u64 F_1420D8810_sub_1420E9C00(u64, u64, u64, u64);
u64 F_1420D8770_sub_1420EF960(u64, u64, u64, u64);
u64 F_1420DB790_sub_1420EF960(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420EF960(u64, u64, u64, u64);
extern u8 g_rip_1429054B8;
u64 F_1420D8770_sub_1420EFB00(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420EFB00(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420EFB00(u64, u64, u64, u64);
extern u8 g_rip_1429057B8;
extern u8 g_rip_1429057F0;
extern u8 g_rip_142905830;
extern u8 g_rip_142905870;
u64 F_1420D8770_sub_1420F1CE0(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420F1CE0(u64, u64, u64, u64);
u64 F_1420ED090_sub_1420F1CE0(u64, u64, u64, u64);
u64 F_1420EF960_sub_1420F1CE0(u64, u64, u64, u64);
u64 F_1420EFA40_sub_1420F1CE0(u64, u64, u64, u64);
extern u8 g_rip_142905BE8;
u64 F_1420D8770_sub_1420F3060(u64, u64, u64, u64);
u64 F_1420E96E0_sub_1420F3060(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F3060(u64, u64, u64, u64);
u64 F_1420ED1D0_sub_1420F3060(u64, u64, u64, u64);
u64 F_1420DBBB0_sub_1420F3530(u64, u64, u64, u64);
extern u8 g_rip_142905E08;
u64 F_1420EB140_sub_1420F40E0(u64, u64, u64, u64);
u64 F_1420F3FBE_sub_1420F40E0(u64, u64, u64, u64);
extern u8 g_rip_1426AC720;
extern u8 g_rip_142902D18;
extern u8 g_rip_142905EF0;
extern u8 g_rip_142905F78;
u64 F_1404FF610_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420D8770_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420E96E0_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420E99A0_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420ECB20_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420ED1D0_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420F32E0_sub_1420F4F20(u64, u64, u64, u64);
u64 F_1420EC940_sub_1420F6380(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F6380(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1420F7FA0(u64, u64, u64, u64);
u64 F_1421075E0_sub_1420F7FA0(u64, u64, u64, u64);
u64 F_142125A20_sub_1420F9372(u64, u64, u64, u64);
u64 F_1421266B0_sub_1420F98D0(u64, u64, u64, u64);
u64 F_1403649A0_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420F90C0_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420F91B0_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420F9350_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420F9360_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420F93F0_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420F97E0_sub_1420FA6B0(u64, u64, u64, u64);
u64 F_1420FA480_sub_1420FA6B0(u64, u64, u64, u64);

u64 sub_1420D5F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(rdx));
    rsi = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    r11 = (u64)(((r11) >> (3ULL)));
    zf = ((u64)(((r11) >> (3ULL))) == 0); sf = ((u64)(((r11) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    r10 = (u64)(u32)(*(u8*)(r11 + rcx));
    cf = ((u32)((u32)(r10)) >> (((u32)(rax)) & 31)) & 1;
    r10 = (u64)(u32)((((u32)(r10)) | (1ULL << (((u32)(rax)) & 31))));
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(r11 + rcx) = (u8)((u8)(r10));
    if (zf) goto L_1420D609C;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420D609C;
    r8 = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xc0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420D602B;
    rdx = (u64)(u32)(*(u8*)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D5F90;
    r8 = (u64)(u32)((((u32)(r8)) & (0x1fULL)));
    zf = ((u32)((((u32)(r8)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (6ULL)));
    zf = ((u32)((((u32)(r8)) << (6ULL))) == 0); sf = ((u32)((((u32)(r8)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    goto L_1420D602B;
    L_1420D5F90:;
    rcx = (u64)(u32)(*(u8*)(rbx + 1));
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D5FBA;
    r8 = (u64)(u32)((((u32)(r8)) & (0xfULL)));
    zf = ((u32)((((u32)(r8)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) << (0xcULL)));
    zf = ((u32)((((u32)(rax)) << (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1420D602B;
    L_1420D5FBA:;
    rax = (u64)(u32)(*(u8*)(rbx + 2));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D5FE7;
    r8 = (u64)(u32)((((u32)(r8)) & (7ULL)));
    zf = ((u32)((((u32)(r8)) & (7ULL))) == 0); sf = ((u32)((((u32)(r8)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) << (0x12ULL)));
    zf = ((u32)((((u32)(rax)) << (0x12ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (3ULL)));
    zf = ((u64)(((rbx) + (3ULL))) == 0); sf = ((u64)(((rbx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1420D602B;
    L_1420D5FE7:;
    rax = (u64)(u32)(*(u8*)(rbx + 3));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D600A;
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (0x18ULL)));
    zf = ((u32)((((u32)(r8)) << (0x18ULL))) == 0); sf = ((u32)((((u32)(r8)) << (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1420D602B;
    L_1420D600A:;
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) << (0x1eULL)));
    zf = ((u32)((((u32)(rax)) << (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (5ULL)));
    zf = ((u64)(((rbx) + (5ULL))) == 0); sf = ((u64)(((rbx) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420D602B:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D6097;
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) & (0x7fULL)));
    zf = ((u32)((((u32)(rax)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(u32)(*(u8*)(rcx + r9 + 0x28f2020));
    rdx = (u64)(u32)((((u32)(rdx)) << (7ULL)));
    zf = ((u32)((((u32)(rdx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*2 + 0x28f4220));
    rcx = (u64)(u32)(*(u16*)(r9 + rcx*8 + 0x28f09a4));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1420D6590_sub_1420D5F10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + rbp));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rax)) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << (((u32)(rax)) & 31))));
    *(u8*)(r8 + rbp) = (u8)((u8)(rcx));
    L_1420D6097:;
    rax = (u64)(rbx);
    goto L_1420D60C9;
    L_1420D609C:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D60C5;
    rax = (u64)(*(u16*)(r9 + 0x18));
    { u8 _r = (u8)(*(u8*)(rdi + rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D60C5;
    rax = (u64)(*(u16*)(r9 + 8));
    rdx = (u64)(u32)(*(u8*)(rdi + rax));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rbp));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdx)) & 31))));
    *(u8*)(rcx + rbp) = (u8)((u8)(rax));
    L_1420D60C5:;
    rax = (u64)(rbx + 1);
    L_1420D60C9:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420D9017(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rcx + 0x2b) = (u8)(((*(u8*)(rcx + 0x2b)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbx + rdi - 0x30) = (u8)((((u8)(*(u8*)(rbx + rdi - 0x30)) << ((0x7cULL) & 7)) | ((u8)(*(u8*)(rbx + rdi - 0x30)) >> ((8 - ((0x7cULL) & 7)) & 7))));
    *(u8*)(rbx - 0x73) = (u8)(((*(u8*)(rbx - 0x73)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbx - 0x73)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbx - 0x73)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbx - 0x73)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420D9049;
    r9 = (u64)(u32)(*(u16*)(rdx + 0x14));
    rax = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420D9049;
    rax = (u64)(u32)(r9 + r8);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420D9049;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_1420D9049:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420D9A67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r9));
    cf = ((u32)((u32)(rax)) >> ((0xbULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0xbULL) & 31))));
    cf = ((u32)((u32)(r8)) >> ((0xbULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((0xbULL) & 31))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x80ULL)));
    zf = ((u8)((((u8)(rcx)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1420D9A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdi + rcx + 0x44))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdi + rcx + 0x44)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdi + rcx + 0x44)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0xa) = (u8)((((u8)(*(u8*)(rcx - 0xa)) << ((0xc1ULL) & 7)) | ((u8)(*(u8*)(rcx - 0xa)) >> ((8 - ((0xc1ULL) & 7)) & 7))));
    *(u16*)(rcx + rcx + 0x41) = (u16)(((*(u16*)(rcx + rcx + 0x41)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + rcx + 0x41)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + rcx + 0x41)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(r8));
    return rax;
    r8 = (u64)(u32)((((u32)(r8)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(r8)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_1420E1060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rcx));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)(r14 - 1);
    rdx = (u64)(u32)(r14 + 1);
    rsi = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(rsi);
    rax = F_1420EBB20_sub_1420E1060(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(r14 + 6);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142903A18));
    rcx = (u64)(rsi);
    rax = F_1420EBB20_sub_1420E1060(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 0x48)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E10C1;
    rcx = (u64)(rsi);
    rax = F_1420E9460_sub_1420E1060(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_1420E10C1:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E10F0;
    { u8 _r = (u8)(*(u8*)(rsi + 0x168)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi);
    if (!zf) goto L_1420E10E4;
    rax = F_1420F7B40_sub_1420E1060(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1420E7100_sub_1420E1060(rcx, rdx, r8, r9);
    goto L_1420E10F0;
    L_1420E10E4:;
    rdx = (u64)((u64)(&g_rip_142903A90));
    rax = F_1420ED070_sub_1420E1060(rcx, rdx, r8, r9);
    L_1420E10F0:;
    rcx = (u64)(u32)(*(u16*)(r15 + 0x48));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E11A7;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E1178;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E1178;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E1149;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420E1293;
    { u8 _a = (u8)(*(u8*)(rbx + 0x25)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    { u16 _a = (u16)(*(u16*)(rsi + 0x2c4)), _b = (u16)(0x35b60ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E1293;
    { u16 _a = (u16)(*(u16*)(r12 + 0x1c)), _b = (u16)(0xf4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_1420E1141:;
    if (!zf) goto L_1420E1293;
    goto L_1420E11C1;
    L_1420E1149:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x25)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    { u16 _a = (u16)(*(u16*)(rsi + 0x2c4)), _b = (u16)(0x35b60ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E1293;
    { u16 _a = (u16)(*(u16*)(r12 + 0x1c)), _b = (u16)(0xd8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_1420E1141;
    L_1420E1178:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x25)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    { u16 _a = (u16)(*(u16*)(rsi + 0x2c4)), _b = (u16)(0x35b60ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E1293;
    { u16 _a = (u16)(*(u16*)(r12 + 0x1c)), _b = (u16)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_1420E1141;
    L_1420E11A7:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x25));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E11B7;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E1293;
    L_1420E11B7:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E1293;
    L_1420E11C1:;
    rdx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)((long long)(short)(*(u16*)(r15 + 0x10)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1420E11E1;
    rcx = (u64)(u32)(*(u16*)(r12 + 0x10));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    L_1420E11E1:;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(r15 + 0x30) = (u16)(rdx);
    *(u16*)(r15 + 0x38) = (u16)(rbp);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E1258;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1420EA6C0_sub_1420E1060(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1420E98E0_sub_1420E1060(rcx, rdx, r8, r9);
    r8 = (u64)(r15);
    *(u16*)(r15 + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1420DF480));
    rcx = (u64)(r12);
    rdi = (u64)(rax);
    rax = F_1420ED9A0_sub_1420E1060(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    *(u16*)(r15 + 0x28) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1420E9880_sub_1420E1060(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    L_1420E1239:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E1258:;
    r14 = (u64)(u32)((((u32)(r14)) - (1ULL)));
    zf = ((u32)((u32)(r14)) == (u32)(1ULL)); cf = ((u32)((u32)(r14)) < (u32)(1ULL)); sf = ((u32)((((u32)(r14)) - (1ULL))) >> (31)) & 1; of = 0;
    if (sf) goto L_1420E128C;
    L_1420E1260:;
    rdi = (u64)(u32)(*(u16*)(r12 + 0x10));
    rbx = (u64)(*(u16*)(r15 + 0x30));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1286;
    L_1420E1270:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1420E2870_sub_1420E1060(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420E1270;
    L_1420E1286:;
    r14 = (u64)(u32)((((u32)(r14)) - (1ULL)));
    zf = ((u32)((u32)(r14)) == (u32)(1ULL)); cf = ((u32)((u32)(r14)) < (u32)(1ULL)); sf = ((u32)((((u32)(r14)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_1420E1260;
    L_1420E128C:;
    rax = (u64)(u32)(1ULL);
    goto L_1420E1239;
    L_1420E1293:;
    rdx = (u64)((u64)(&g_rip_142904138));
    rcx = (u64)(rsi);
    rax = F_1420ED310_sub_1420E1060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E31C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    r9 = (u64)(u32)((u32)(rsi));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) - ((u16)(rax))));
    zf = ((u16)((u16)(r9)) == (u16)((u16)(rax))); cf = ((u16)((u16)(r9)) < (u16)((u16)(rax))); sf = ((u16)((((u16)(r9)) - ((u16)(rax)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r10 + 0x29e));
    rcx = (u64)(u32)((u16)(r9));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rdi))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rdi)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rdx));
    rdx = (u64)(u32)(*(u8*)(r11));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r8))));
    rax = (u64)(u32)(*(u16*)(r10 + 0x2a0));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r11 - 1) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u16)(r9));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rdi))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rdi)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E60F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    *(u16*)(r12 + 8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbp));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) + (7ULL)));
    zf = ((u64)(((rax) + (7ULL))) == 0); sf = ((u64)(((rax) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbp));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420E6130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x10ULL)));
    zf = ((u64)(rsp) == (u64)(0x10ULL)); cf = ((u64)(rsp) < (u64)(0x10ULL)); sf = ((u64)(((rsp) - (0x10ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u8*)(rcx + 0x10));
    r10 = (u64)(r8);
    r11 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420E6316;
    r9 = (u64)(u32)(*(u8*)(rcx + 0x11));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(r9));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6188;
    rax = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    *(u16*)(rsp) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 2));
    *(u16*)(rsp + 4) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(3ULL);
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    goto L_1420E6198;
    L_1420E6188:;
    rax = (u64)(u32)(*(u8*)(r8 + 3));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp) = (u16)((u32)(rcx));
    L_1420E6198:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E61B0;
    rax = (u64)(u32)(*(u8*)(r10 + 4));
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rsp + rax*4) = (u16)((u32)(rcx));
    L_1420E61B0:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6311;
    rax = (u64)(u32)((u32)(rdi));
    L_1420E61C2:;
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420E61D5;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420E61D5;
    rbx = (u64)(u32)(1ULL);
    goto L_1420E61D8;
    L_1420E61D5:;
    *(u16*)(rsp + rax*4) = (u16)((u32)(rdi));
    L_1420E61D8:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420E61C2;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6311;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420E62ED;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420E62A7;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420E6264;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420E6311;
    rbx = (u64)(*(u16*)(r11 + 8));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420E6311;
    r11 = (u64)(rdi);
    L_1420E6220:;
    r9 = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    rcx = (u64)(u32)(*(u16*)(rsp + r11*4));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11 + 1);
    rax = (u64)(u32)((u32)(r9));
    r11 = (u64)(rdi);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(rdx + 1) = (u8)((u8)(r9));
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { r11 = (u64)(rcx); }
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420E6220;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E6264:;
    r8 = (u64)(*(u16*)(r11 + 8));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420E6311;
    rcx = (u64)(rdi);
    L_1420E6280:;
    rax = (u64)(rcx + 1);
    rcx = (u64)(u32)(*(u8*)(rsp + rcx*4));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rdi);
    if ((sf != of)) { rcx = (u64)(rax); }
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420E6280;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E62A7:;
    rcx = (u64)(u32)(*(u16*)(rsp));
    r8 = (u64)(u32)(0xfULL);
    r9 = (u64)(*(u16*)(r11 + 8));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rdx)));
    zf = ((u64)(((r9) + (rdx))) == 0); sf = ((u64)(((r9) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420E6311;
    L_1420E62D0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420E62D0;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E62ED:;
    rcx = (u64)(*(u16*)(r11 + 8));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420E6311;
    L_1420E6300:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x55ULL)));
    zf = ((u8)((((u8)(rax)) & (0x55ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x55ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420E6300;
    L_1420E6311:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_1420E6316:;
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420E6C0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1420E6D8A;
    rax = (u64)(u32)(*(u16*)(rbx + 0x280));
    rdi = (u64)(r12 + 2);
    r12 = (u64)(u32)(0x80ULL);
    rsi = (u64)(rbp);
    L_1420E6C30:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420E6D45;
    r14 = (u64)(*(u16*)(rbx + 0x308));
    rax = (u64)(u32)(*(u8*)(r14 + rsi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E6D45;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E6C64;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rdi - 2) = (u16)((u16)(rax));
    *(u8*)(rdi) = (u8)((u8)(r15));
    goto L_1420E6D6B;
    L_1420E6C64:;
    r10 = (u64)(*(u16*)(rbx + 0x2e0));
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 2));
    rdx = (u64)(u32)(0xffULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - ((u16)(r8))));
    zf = ((u16)((u16)(rdx)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rdx)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rdx)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rcx = (u64)(u32)((u8)(r11));
    r11 = (u64)(*(u16*)(rbx + 0x2d8));
    r9 = (u64)(u32)(*(u8*)(rax + r10));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(r8))));
    rax = (u64)(u32)((u16)(rdx));
    rdx = (u64)(u32)(0xffULL);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) + ((u16)(rax))));
    zf = ((u16)((((u16)(r9)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r9)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) + ((u16)(r12))));
    zf = ((u16)((((u16)(r9)) + ((u16)(r12)))) == 0); sf = ((u16)((((u16)(r9)) + ((u16)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r9));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + r11));
    rax = (u64)(u32)(*(u8*)(rdi - 1));
    *(u8*)(rdi - 2) = (u8)((u8)(rcx));
    r8 = (u64)(u32)(*(u8*)(r14 + rsi));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x78));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - ((u16)(r8))));
    zf = ((u16)((u16)(rdx)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rdx)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rdx)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    r9 = (u64)(u32)(*(u8*)(rax + r10));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(r8))));
    rax = (u64)(u32)((u16)(rdx));
    rdx = (u64)(u32)(0xffULL);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) + ((u16)(rax))));
    zf = ((u16)((((u16)(r9)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r9)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) + ((u16)(r12))));
    zf = ((u16)((((u16)(r9)) + ((u16)(r12)))) == 0); sf = ((u16)((((u16)(r9)) + ((u16)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r9));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + r11));
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rdi - 1) = (u8)((u8)(rcx));
    r8 = (u64)(u32)(*(u8*)(r14 + rsi));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x80));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - ((u16)(r8))));
    zf = ((u16)((u16)(rdx)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rdx)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rdx)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    r9 = (u64)(u32)(*(u8*)(rax + r10));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(r8))));
    rax = (u64)(u32)((u16)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) + ((u16)(rax))));
    zf = ((u16)((((u16)(r9)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r9)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) + ((u16)(r12))));
    zf = ((u16)((((u16)(r9)) + ((u16)(r12)))) == 0); sf = ((u16)((((u16)(r9)) + ((u16)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r9));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + r11));
    goto L_1420E6D69;
    L_1420E6D45:;
    rdx = (u64)(*(u16*)(rbx + 0x2c8));
    rax = (u64)(u32)(*(u8*)(rdi - 2));
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    rax = (u64)(u32)(*(u8*)(rdi - 1));
    *(u8*)(rdi - 2) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rdi - 1) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    L_1420E6D69:;
    *(u8*)(rdi) = (u8)((u8)(rcx));
    L_1420E6D6B:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x280));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r11 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdi = (u64)(((rdi) + (3ULL)));
    zf = ((u64)(((rdi) + (3ULL))) == 0); sf = ((u64)(((rdi) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420E6C30;
    L_1420E6D8A:;
    *(u16*)(rbx + 0x16c) = (u16)(((*(u16*)(rbx + 0x16c)) & (0xffffdf7fULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x16c)) & (0xffffdf7fULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x16c)) & (0xffffdf7fULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x16c));
    goto L_1420E6FDC;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E6DF8;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E6DD6;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420E70ED;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x298));
    rax = F_1420DB680_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2c4));
    rsi = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x298));
    rax = F_1420DB700_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    goto L_1420E6DFE;
    L_1420E6DD6:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x4b8));
    rax = F_1420DB680_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2c4));
    rsi = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x4b8));
    rax = F_1420DB700_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    goto L_1420E6DFE;
    L_1420E6DF8:;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x2c4));
    L_1420E6DFE:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1420DAAA0_sub_1420E6C0E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1420DAAA0_sub_1420E6C0E(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6E2F;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2a4));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2ae) = (u16)((u16)(rax));
    L_1420E6E2F:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6E4C;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2a4));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2a4) = (u16)((u16)(rax));
    L_1420E6E4C:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x29e));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rbx + 0x2a0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E6EB4;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rbx + 0x2a2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E6EB4;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x2a4));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E6EB4;
    rax = (u64)(u32)(*(u16*)(rbx + 0x2ae));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x16c));
    *(u16*)(rbx + 0x2ac) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x2aa) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x2a8) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x2a2) = (u16)((u16)(rcx));
    *(u16*)(rbx + 0x2a0) = (u16)((u16)(rcx));
    *(u16*)(rbx + 0x29e) = (u16)((u16)(rcx));
    *(u8*)(rbx + 0x294) = (u8)(1ULL);
    goto L_1420E6FDC;
    L_1420E6EB4:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6EFF;
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2a0));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2a8) = (u16)((u16)(rax));
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2a2));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2aa) = (u16)((u16)(rax));
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2ac) = (u16)((u16)(rax));
    L_1420E6EFF:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6F4E;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x29e));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2a0));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x29e) = (u16)((u16)(rax));
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2a2));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2a0) = (u16)((u16)(rax));
    rax = F_1420DAA70_sub_1420E6C0E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2a2) = (u16)((u16)(rax));
    L_1420E6F4E:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x16c));
    *(u8*)(rbx + 0x294) = (u8)(1ULL);
    goto L_1420E6FDC;
    { u8 _a = (u8)(*(u8*)(rbx + 0x287)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)((u32)(r10));
    if (!zf) goto L_1420E6FDC;
    { u32 _r = (u32)((u32)(r10)) & (u32)(0x600000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    cf = ((u32)((u32)(r10)) >> ((0xcULL) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E6FDC;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x278));
    rdx = (u64)(*(u16*)(rbx + 0x270));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E6FCF;
    r8 = (u64)(*(u16*)(rbx + 0x2c8));
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420E6FA1:;
    rax = (u64)(u32)(*(u8*)(rdx - 2));
    rdx = (u64)(rdx + 3);
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(u32)(*(u8*)(rdx - 4));
    *(u8*)(rdx - 5) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(u32)(*(u8*)(rdx - 3));
    *(u8*)(rdx - 4) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    *(u8*)(rdx - 3) = (u8)((u8)(rcx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E6FA1;
    L_1420E6FCF:;
    rdx = (u64)(u32)((u32)(r10));
    cf = ((u32)((u32)(rdx)) >> ((0xdULL) & 31)) & 1;
    rdx = (u64)(u32)((((u32)(rdx)) & ~(1ULL << ((0xdULL) & 31))));
    *(u16*)(rbx + 0x16c) = (u16)((u32)(rdx));
    L_1420E6FDC:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x1008ULL)));
    zf = ((u32)((((u32)(rax)) & (0x1008ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1008ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420E70D0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x287)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E70D0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x2f8));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(8ULL);
    *(u16*)(rbx + 0x16c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x278));
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420E7050;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420E7050;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7050;
    rax = (u64)(*(u16*)(rbx + 0x270));
    r9 = (u64)(u32)((u32)(rdx));
    L_1420E7040:;
    rcx = (u64)(u32)((u8)(r10));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 3);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E7040;
    L_1420E7050:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x2f9));
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420E7090;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420E7090;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7090;
    rax = (u64)(*(u16*)(rbx + 0x270));
    r10 = (u64)(rdx);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    L_1420E7080:;
    rcx = (u64)(u32)((u8)(r9));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 3);
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E7080;
    L_1420E7090:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x2fa));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420E70D0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420E70D0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E70D0;
    rax = (u64)(*(u16*)(rbx + 0x270));
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420E70C0:;
    rcx = (u64)(u32)((u8)(r8));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 3);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E70C0;
    L_1420E70D0:;
    r15 = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E70ED:;
    rdx = (u64)((u64)(&g_rip_1429045F8));
    rcx = (u64)(rbx);
    rax = F_1420ED310_sub_1420E6C0E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E9B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r14);
    r8 = (u64)(((long long)(r8) * (long long)(rdi)));
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_1420E9B10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp);
    rcx = (u64)(((long long)(rcx) * (long long)(rdi)));
    r8 = (u64)(((long long)(r8) * (long long)(rdi)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1420E9B10(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    L_1420E9B3A:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420E9B3A;
    rdx = (u64)((u64)(&g_rip_142904B68));
    rax = F_1420ED310_sub_1420E9B10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E9C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1420E9C09;
    rax = (u64)(u32)(*(u8*)(rdx + 0x27));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420E9C09:;
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    r8 = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E9C1F;
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420E9C1F:;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x26));
    rax = (u64)(u32)(*(u8*)(rdx + 0x27));
    rdx = (u64)(u32)(*(u8*)(rdx + 0x25));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(r11);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(r10 + 4));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(r10));
    rax = F_1420D8810_sub_1420E9C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420E9F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E9F9B;
    rax = (u64)(u32)(*(u16*)(rdx + 0x78));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420E9F9B:;
    rax = (u64)(u32)(4ULL);
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rdx) = (u16)((u32)(rax));
    *(u8*)(rsi - 0x7be85361) = (u8)((((u8)(*(u8*)(rsi - 0x7be85361)) >> ((0xfcULL) & 7)) | ((u8)(*(u8*)(rsi - 0x7be85361)) << ((8 - ((0xfcULL) & 7)) & 7))));
    *(u8*)(rbp + 0x13) = (u8)(((*(u8*)(rbp + 0x13)) | ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp + 0x13)) | ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x13)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA03A;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA03A;
    { u8 _r = (u8)(*(u8*)(rdx + 0x7e)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA03A;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E9FCF;
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    *(u16*)(r8) = (u16)((u32)(rax));
    L_1420E9FCF:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E9FDA;
    rax = (u64)(u32)(*(u16*)(rdx + 0x54));
    *(u16*)(r9) = (u16)((u32)(rax));
    L_1420E9FDA:;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E9FE9;
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420E9FE9:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E9FF8;
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420E9FF8:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA007;
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420EA007:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA016;
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420EA016:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA025;
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420EA025:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA034;
    rax = (u64)(u32)(*(u16*)(rdx + 0x4c));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420EA034:;
    rax = (u64)(u32)(4ULL);
    return rax;
    L_1420EA03A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420EF960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420EF960:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EFA0A;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x33) = (u8)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rcx + 0x48c) = (u16)(0x22ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(8ULL);
    *(u8*)(rsp + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x35) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x36) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x37) = (u8)((u8)(rdi));
    rax = F_1420E9660_sub_1420EF960(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x238) = (u16)((u32)(rdi));
    rax = F_1420DB790_sub_1420EF960(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(rsp + 0x34);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420EF960(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48c) = (u16)(0x42ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_1420EFA0A:;
    return rax;
    return rax;
    *(u16*)(rbp + 0x41) = (u16)(((*(u16*)(rbp + 0x41)) + ((u32)(rbp)) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(*(u8*)(r10 + 1));
    r9 = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    rdx = (u64)(u32)(*(u8*)(rdx + 3));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1420EF960;
    return rax;
}

u64 sub_1420EFB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rdx + 0x10));
    rbp = (u64)(rdx + 0x14);
    rbx = (u64)(*(u16*)(rcx + 0x1d0));
    rdx = (u64)(u32)(0x400ULL);
    r14 = (u64)(rcx);
    L_1420EFB30:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    rsi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EFB5E;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EFB5E;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_1420E9660_sub_1420EFB00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_1420D8770_sub_1420EFB00(rcx, rdx, r8, r9);
    L_1420EFB5E:;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420EFB7B;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EFB77;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x1d8));
    rbp = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rbx));
    goto L_1420EFB30;
    L_1420EFB77:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420EFB96;
    L_1420EFB7B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420EFB96:;
    rdx = (u64)((u64)(&g_rip_1429054B8));
    rcx = (u64)(r14);
    rax = F_1420ED310_sub_1420EFB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F1CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420F1D2B;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420F1D19;
    rax = (u64)(u32)(*(u16*)(rcx + 0x278));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420F1D19;
    r8 = (u64)(rdx);
    r9 = (u64)((long long)(i32)((u32)(r9)));
    rdx = (u64)(u32)(0x74524e53ULL);
    rax = F_1420EFA40_sub_1420F1CE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F1D19:;
    rdx = (u64)((u64)(&g_rip_1429057B8));
    rax = F_1420ED090_sub_1420F1CE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F1D2B:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F1D96;
    rcx = (u64)(u32)(*(u8*)(rcx + 0x288));
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(*(u16*)(r8 + 8));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420F1D5B;
    rdx = (u64)((u64)(&g_rip_1429057F0));
    rax = F_1420ED090_sub_1420F1CE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F1D5B:;
    rax = (u64)(u32)((u32)(rdx));
    *(u8*)(rsp + 0x21) = (u8)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x74524e53ULL);
    r8 = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_1420EF960_sub_1420F1CE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420E9660_sub_1420F1CE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    goto L_1420F1E29;
    L_1420F1D96:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420F1E7E;
    rax = (u64)(u32)(*(u16*)(r8 + 2));
    rcx = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x23) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 6));
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) >> (8ULL)));
    zf = ((u32)((((u32)(r8)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x288)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0x22) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x24) = (u8)((u8)(r8));
    *(u8*)(rsp + 0x25) = (u8)((u8)(rax));
    if (!zf) goto L_1420F1DFD;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420F1DFD;
    rdx = (u64)((u64)(&g_rip_142905830));
    rcx = (u64)(rbx);
    rax = F_1420ED090_sub_1420F1CE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F1DFD:;
    rdx = (u64)(u32)(0x74524e53ULL);
    r8 = (u64)(u32)(6ULL);
    rcx = (u64)(rbx);
    rax = F_1420EF960_sub_1420F1CE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420E9660_sub_1420F1CE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(6ULL);
    L_1420F1E29:;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F1CE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x63) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x61) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x62) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420F1CE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F1E7E:;
    rdx = (u64)((u64)(&g_rip_142905870));
    rax = F_1420ED090_sub_1420F1CE0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F3060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x168));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x238)) & (u16)(0x20000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(1ULL);
    if (zf) goto L_1420F30F8;
    rax = (u64)(u32)((((u32)(rax)) & (0x300ULL)));
    zf = ((u32)((((u32)(rax)) & (0x300ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x300ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x300ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1420F309B:;
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rcx + 0x48c) = (u16)(0x81ULL);
    rdx = (u64)(rsp + 0x30);
    rax = F_1420E96E0_sub_1420F3060(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F3118;
    rcx = (u64)(u32)(*(u8*)(rsp + 0x31));
    rdx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsp + 0x32));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsp + 0x33));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x26c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsi = (rsi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F30F8:;
    cf = ((u32)((u32)(rax)) >> ((0xbULL) & 31)) & 1;
    if (!cf) goto L_1420F309B;
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rcx + 0x48c) = (u16)(0x81ULL);
    rdx = (u64)(rsp + 0x30);
    rax = F_1420E96E0_sub_1420F3060(rcx, rdx, r8, r9);
    L_1420F3118:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(((rax) - (0x486329efULL)));
    zf = ((u64)(rax) == (u64)(0x486329efULL)); cf = ((u64)(rax) < (u64)(0x486329efULL)); sf = ((u64)(((rax) - (0x486329efULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x420ULL)));
    zf = ((u64)(rsp) == (u64)(0x420ULL)); cf = ((u64)(rsp) < (u64)(0x420ULL)); sf = ((u64)(((rsp) - (0x420ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F3187;
    L_1420F3150:;
    rax = (u64)(u32)(0x400ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rdi)); }
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F3183;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1420E96E0_sub_1420F3060(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1420D8770_sub_1420F3060(rcx, rdx, r8, r9);
    L_1420F3183:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F3150;
    L_1420F3187:;
    { u16 _r = (u16)(*(u16*)(rsi + 0x238)) & (u16)(0x20000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)(1ULL);
    rax = (u64)(u32)(*(u16*)(rsi + 0x168));
    if (zf) goto L_1420F3225;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x300ULL)));
    zf = ((u32)((((u32)(rax)) & (0x300ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x300ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x300ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1420F31B1:;
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rsi + 0x48c) = (u16)(0x81ULL);
    rdx = (u64)(rsp + 0x438);
    rcx = (u64)(rsi);
    rax = F_1420E96E0_sub_1420F3060(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F324B;
    rax = (u64)(u32)(*(u8*)(rsp + 0x439));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x438));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x43a));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x43b));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rsi + 0x26c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420F324B;
    { u16 _r = (u16)(*(u16*)(rsi + 0x238)) & (u16)(0x20000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rsi + 0x168));
    if (zf) goto L_1420F3262;
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    goto L_1420F3265;
    L_1420F3225:;
    cf = ((u32)((u32)(rax)) >> ((0xbULL) & 31)) & 1;
    if (!cf) goto L_1420F31B1;
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rsi + 0x48c) = (u16)(0x81ULL);
    rdx = (u64)(rsp + 0x438);
    rcx = (u64)(rsi);
    rax = F_1420E96E0_sub_1420F3060(rcx, rdx, r8, r9);
    L_1420F324B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420F324D:;
    r11 = (u64)(rsp + 0x420);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F3262:;
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1420F3265:;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142905BE8));
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F3282;
    rax = F_1420ED1D0_sub_1420F3060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_1420F324D;
    L_1420F3282:;
    rax = F_1420ED130_sub_1420F3060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F3530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0xfffffff9ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rax));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0xfffffffcULL);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1420DBBB0_sub_1420F3530(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F40E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x24));
    r9 = (u64)(u32)(*(u8*)(rbp + 0x22));
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1420F410D;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F4101;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F4101;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F410D;
    L_1420F4101:;
    rdx = (u64)((u64)(&g_rip_142905E08));
    return F_1420F3FBE_sub_1420F40E0(rcx, rdx, r8, r9);
    L_1420F410D:;
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    r10 = (u64)(u32)(0x100ULL);
    rax = (u64)(u32)((u16)(r10));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rbp + 0x21));
    rcx = (u64)(u32)((u16)(r10));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x23));
    *(u16*)(rbp - 0xe) = (u16)((u16)(rdx));
    rdx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)((u16)(r10));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x25));
    *(u16*)(rbp - 0xc) = (u16)((u16)(rdx));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0xa) = (u16)((u16)(rdx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)((u16)(r8));
    rdx = (u64)(rsi);
    r8 = (u64)(rbp - 0x10);
    rcx = (u64)(rdi);
    rax = F_1420EB140_sub_1420F40E0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1420F4F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x444));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F4F7F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420F4F53;
    rdx = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420F3130_sub_1420F4F20(rcx, rdx, r8, r9);
    L_1420F4F53:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x444) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420F4F7F;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1420F3130_sub_1420F4F20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142905EF0));
    rcx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420ED110_sub_1420F4F20(rcx, rdx, r8, r9);
    L_1420F4F7F:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x164));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F5257;
    *(u16*)(rsp + 0xc0) = (u16)(rbx);
    *(u16*)(rsp + 0x90) = (u16)(rbp);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F4FAF;
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x164) = (u16)((u32)(rax));
    L_1420F4FAF:;
    rbp = (u64)(*(u16*)(rcx + 0x478));
    rbx = (u64)(u32)(rsi + 1);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(r13);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F4FF1;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rcx + 0x480)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420F509D;
    rdx = (u64)(rbp);
    *(u16*)(rcx + 0x478) = (u16)(r15);
    *(u16*)(rcx + 0x480) = (u16)(r15);
    rax = F_1420E9880_sub_1420F4F20(rcx, rdx, r8, r9);
    L_1420F4FF1:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1420E99A0_sub_1420F4F20(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F522D;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1420F4F20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x478) = (u16)(r14);
    *(u16*)(rdi + 0x480) = (u16)(rbx);
    L_1420F5026:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    r13 = (u64)(rbp);
    rax = F_1420E96E0_sub_1420F4F20(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_1420D8770_sub_1420F4F20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1420F3130_sub_1420F4F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F5201;
    *(u16*)(rsp + 0x88) = (u16)(r12);
    rbx = (u64)(u32)((u32)(r15));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F51EA;
    rax = (u64)(rbp);
    L_1420F5070:;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F507E;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F5070;
    L_1420F507E:;
    rax = (u64)(u32)(rbx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x4eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420F51EA;
    rax = (u64)(u32)(rbx + 5);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420F50A2;
    L_1420F5091:;
    rdx = (u64)((u64)(&g_rip_142902D18));
    goto L_1420F51F1;
    L_1420F509D:;
    r14 = (u64)(rbp);
    goto L_1420F5026;
    L_1420F50A2:;
    rax = (u64)(u32)(rbx + 1);
    rdx = (u64)(u32)(*(u8*)(rax + rbp));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F50C7;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F50BB;
    rax = (u64)(u32)(rbx + 2);
    { u8 _a = (u8)(*(u8*)(rax + rbp)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F50C7;
    L_1420F50BB:;
    rdx = (u64)((u64)(&g_rip_142905F78));
    goto L_1420F51F1;
    L_1420F50C7:;
    rbx = (u64)(u32)((((u32)(rbx)) + (3ULL)));
    zf = ((u32)((((u32)(rbx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420F50E4;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_1420F50D6:;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F50E4;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F50D6;
    L_1420F50E4:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r15 = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420F5100;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_1420F50F2:;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F5100;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F50F2;
    L_1420F5100:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F511F;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420F5091;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)(rbx + r13);
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rax + rsi) = (u8)((u8)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    goto L_1420F5192;
    L_1420F511F:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420F5091;
    r9 = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0xb0) = (u16)(0xffffffffffffffffULL);
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1420F32E0_sub_1420F4F20(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420F516F;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    r14 = (u64)(*(u16*)(rdi + 0x478));
    rax = (u64)(rbx + rcx);
    *(u8*)(rax + r14) = (u8)(0ULL);
    goto L_1420F518A;
    L_1420F516F:;
    rdx = (u64)(*(u16*)(rdi + 0x198));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F51F1;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(r14 + rbx);
    *(u8*)(rax + rcx) = (u8)((u8)(rdx));
    L_1420F518A:;
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    L_1420F5192:;
    rax = (u64)(r14 + r12);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r8 = (u64)(rsp + 0x30);
    rax = (u64)(r14 + r15);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    r9 = (u64)(u32)(1ULL);
    rax = (u64)(rdx + r14);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rdx = (u64)(*(u16*)(rsp + 0xb8));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rax = F_1420ECB20_sub_1420F4F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F51F9;
    rdx = (u64)((u64)(&g_rip_1426AC720));
    goto L_1420F51F1;
    L_1420F51EA:;
    rdx = (u64)((u64)(&g_rip_142905D38));
    L_1420F51F1:;
    rcx = (u64)(rdi);
    rax = F_1420ED110_sub_1420F4F20(rcx, rdx, r8, r9);
    L_1420F51F9:;
    r12 = (u64)(*(u16*)(rsp + 0x88));
    L_1420F5201:;
    r13 = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F522D:;
    rdx = (u64)((u64)(&g_rip_142905BF8));
    rcx = (u64)(rdi);
    rax = F_1420ED1D0_sub_1420F4F20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1420F3130_sub_1420F4F20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142837B58));
    rcx = (u64)(rdi);
    rax = F_1420ED110_sub_1420F4F20(rcx, rdx, r8, r9);
    goto L_1420F5201;
    L_1420F5257:;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F4F20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F6380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x4d244488ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x4d244488ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x4d244488ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x33));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x32));
    *(u8*)(rsp + 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x31));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u16)(rdx));
    rdx = (u64)(rdi);
    rax = F_1420EC940_sub_1420F6380(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F6380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F6E5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x37d4b73e) = (u16)((((u16)(*(u16*)(rbx - 0x37d4b73e)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rbx - 0x37d4b73e)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rbx + 0x190) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_1420F7FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx);
    rdx = (u64)(rax);
    rsi = (u64)(r8);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx);
    rax = (u64)(rax + r8*8);
    *(u16*)(rcx + 8) = (u16)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((cf || zf)) goto L_1420F802A;
    rcx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(r8);
    rdx = (u64)(rdi);
    if ((!cf && !zf)) { r14 = (u64)(rcx); }
    rcx = (u64)(rbp + 0x30);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_1420F7FA0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + r14);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1420F801F;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(rax - 0x3f);
    rax = F_1421075E0_sub_1420F7FA0(rcx, rdx, r8, r9);
    L_1420F801F:;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (r14)));
    zf = ((u64)(rsi) == (u64)(r14)); cf = ((u64)(rsi) < (u64)(r14)); sf = ((u64)(((rsi) - (r14))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_1420F802A:;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1421075E0_sub_1420F7FA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rcx = (u64)(rbp + 0x30);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (r8)));
    zf = ((u64)(rdi) == (u64)(r8)); cf = ((u64)(rdi) < (u64)(r8)); sf = ((u64)(((rdi) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi + rdi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_1420F7FA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F9372(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x2e) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x2e)) >> ((0x4cULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x2e)) << ((8 - ((0x4cULL) & 7)) & 7))));
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(rax);
    rcx = (u64)(r10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142125A20_sub_1420F9372(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F98D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rdi = (u64)(r8);
    rcx = (u64)(rdx);
    rsi = (u64)(rdx);
    rax = F_1421266B0_sub_1420F98D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(u32)(0x92492493ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r9))); rdx = 0;
    rbx = (u64)(u32)(r9 + rdx);
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x1fULL)));
    zf = ((u32)((((u32)(r8)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1421266B0_sub_1420F98D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(0x92492493ULL);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420FA6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x50) = (u16)(rbx);
    r12 = (u64)(r8);
    r8 = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rcx);
    *(u16*)(rbp + 0x58) = (u16)(rsi);
    r15 = (u64)(r9);
    *(u16*)(rbp + 0x60) = (u16)(rdi);
    r13 = (u64)(rdx);
    rcx = (u64)(0xffffffffffffff0ULL);
    rax = (u64)(r8 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420FA6F5;
    rax = (u64)(rcx);
    L_1420FA6F5:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1420FA6B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(r8 + 0xf);
    rsi = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420FA712;
    rax = (u64)(rcx);
    L_1420FA712:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1420FA6B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x70));
    rcx = (u64)(rbp);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r14 = (u64)(rsp + 0x30);
    rax = F_1420F90C0_sub_1420FA6B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1420F9360_sub_1420FA6B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420FA7B4;
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rbp);
    rax = F_1420F9350_sub_1420FA6B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1420FA7B4;
    rdx = (u64)(rbx + 0x30);
    r8 = (u64)(rbx + 0x10);
    rcx = (u64)(rbp);
    rax = F_1420F97E0_sub_1420FA6B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp);
    rdx = (u64)(r14);
    rax = F_1420F93F0_sub_1420FA6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_1420F91B0_sub_1420FA6B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(r12);
    r9 = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(r13);
    r8 = (u64)(*(u16*)(r15));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_1420FA480_sub_1420FA6B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FA7BD;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_1403649A0_sub_1420FA6B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    goto L_1420FA7BF;
    L_1420FA7B4:;
    rcx = (u64)(rbp);
    rax = F_1420F91B0_sub_1420FA6B0(rcx, rdx, r8, r9);
    L_1420FA7BD:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420FA7BF:;
    rbx = (u64)(*(u16*)(rbp + 0x50));
    rsi = (u64)(*(u16*)(rbp + 0x58));
    rdi = (u64)(*(u16*)(rbp + 0x60));
    rsp = (u64)(rbp + 0x20);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx + 0x69ba211) = (u16)(((*(u16*)(rbx + 0x69ba211)) ^ ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0x69ba211)) ^ ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x69ba211)) ^ ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x4c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420FB430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) >> (0xeULL)));
    zf = ((u64)(((r12) >> (0xeULL))) == 0); sf = ((u64)(((r12) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r12) * (long long)((u64)(long long)(-0x4000LL))));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4000ULL);
    return rax;
}

u64 sub_1420FC320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) >> (0xeULL)));
    zf = ((u64)(((r12) >> (0xeULL))) == 0); sf = ((u64)(((r12) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r12) * (long long)((u64)(long long)(-0x4000LL))));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4000ULL);
    return rax;
}

u64 sub_1420FD210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) >> (0xeULL)));
    zf = ((u64)(((r12) >> (0xeULL))) == 0); sf = ((u64)(((r12) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r12) * (long long)((u64)(long long)(-0x4000LL))));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4000ULL);
    return rax;
}

extern u8 g_rip_1428EF3C0;
extern u8 g_rip_1428EF3F0;
extern u8 g_rip_1428EF418;
extern u8 g_rip_1428EF440;
extern u8 g_rip_1428EF468;
extern u8 g_rip_1428EF498;
extern u8 g_rip_142BDD530;
u64 F_1420D4820_sub_1420D5350(u64, u64, u64, u64);
u64 F_1420D4C00_sub_1420D5350(u64, u64, u64, u64);
u64 F_1420D5700_sub_1420D5350(u64, u64, u64, u64);
u64 F_1420D8F50_sub_1420D992B(u64, u64, u64, u64);
extern u8 g_rip_1420ED8F0;
extern u8 g_rip_1420EDA40;
extern u8 g_rip_142903C80;
extern u8 g_rip_142903CA0;
u64 F_1403D4B10_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420D9F10_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420D9F60_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420DA200_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420DA3A0_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420DB310_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420DBBA0_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420E22C0_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420E9710_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420E9800_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420E9A10_sub_1420E1B30(u64, u64, u64, u64);
u64 F_1420EB170_sub_1420E1B30(u64, u64, u64, u64);
u64 F_E6E1264D_sub_1420E1B30(u64, u64, u64, u64);
extern u8 g_rip_142904618;
u64 F_1420ED310_sub_1420E7100(u64, u64, u64, u64);
extern u8 g_rip_142904390;
extern u8 g_rip_1429043D0;
extern u8 g_rip_142904528;
extern u8 g_rip_142904550;
u64 F_1420ED070_sub_1420E8AE0(u64, u64, u64, u64);
u64 F_1420ED090_sub_1420E8AE0(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420E8AE0(u64, u64, u64, u64);
extern u8 g_rip_142904BB8;
extern u8 g_rip_142904BC8;
u64 F_1405294A0_sub_1420EA7A0(u64, u64, u64, u64);
u64 F_1420DA400_sub_1420EA7A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420F0610(u64, u64, u64, u64);
u64 F_1420EDEE0_sub_1420F0610(u64, u64, u64, u64);
extern u8 g_rip_142906078;
u64 F_1420ED130_sub_1420F2A30(u64, u64, u64, u64);
extern u8 g_rip_142905F08;
u64 F_1404FF610_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420D8770_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420E96E0_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420E99A0_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420ECB20_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420ED1D0_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F6179(u64, u64, u64, u64);
u64 F_1420ED130_sub_1420F67E0(u64, u64, u64, u64);
u64 F_1420ECB20_sub_1420F69B1(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F69B1(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F69B1(u64, u64, u64, u64);
u64 F_1421251F0_sub_1420F90D0(u64, u64, u64, u64);
u64 F_1421252F0_sub_1420F90D0(u64, u64, u64, u64);
u64 F_142125390_sub_1420F90D0(u64, u64, u64, u64);
u64 F_142125490_sub_1420F90D0(u64, u64, u64, u64);
u64 F_142125680_sub_1420F90D0(u64, u64, u64, u64);
u64 F_142126030_sub_1420F90D0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420FA9B0(u64, u64, u64, u64);
u64 F_1420FE060_sub_1420FA9B0(u64, u64, u64, u64);

u64 sub_1420D5350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r8);
    *(u16*)(r8) = (u16)(r12);
    r15 = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    r14 = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)((u32)(r12));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D557E;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x50435245ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420D557E;
    r9 = (u64)(u32)(*(u16*)(rcx + 0xc));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D53A9;
    rax = (u64)((u64)(&g_rip_1428EF3F0));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420D54F5;
    L_1420D53A9:;
    { u32 _r = (u32)((u32)(r15)) & (u32)(0xfffffff0ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D53C3;
    rax = (u64)((u64)(&g_rip_1428EF418));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420D54F5;
    L_1420D53C3:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x26));
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    *(u16*)(rsp + 0x148) = (u16)(rbp);
    rbp = (u64)(u32)(*(u16*)(rbx + 0x22));
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D5490;
    { u32 _r = (u32)((u32)(r9)) & (u32)(0x110ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D5490;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rsp + 0x140) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D5430;
    r8 = (u64)(u32)(rcx + 0xb);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r9 = (u64)(rsp + 0x140);
    rax = F_1420D4820_sub_1420D5350(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rsp + 0x140));
    L_1420D5430:;
    rax = (u64)(rcx + 0x100);
    r8 = (u64)(u32)((((u32)(r8)) >> (0xbULL)));
    zf = ((u32)((((u32)(r8)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r9 = (u64)(rsp + 0x50);
    rax = (u64)(rcx + 0x200);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(rcx + 0x340);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1420D5700_sub_1420D5350(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r14 = (r14 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420D5572;
    L_1420D5490:;
    r9 = (u64)(u32)(*(u16*)(rbx + 8));
    r8 = (u64)(rbp);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rcx = (u64)(rbx);
    rax = F_1420D4C00_sub_1420D5350(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420D5572;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420D5566;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D54CE;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420D54CE;
    { u8 _r = (u8)((u8)(r15)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D5561;
    L_1420D54CE:;
    rcx = (u64)(u32)(0x6cULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD530)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420D550D;
    rax = (u64)((u64)(&g_rip_1428EF498));
    L_1420D54E8:;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420D54ED:;
    rbp = (u64)(*(u16*)(rsp + 0x148));
    L_1420D54F5:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420D550D:;
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(1ULL);
    *(u16*)(rsi + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(0x2cULL);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420D5542;
    *(u16*)(rax + 4) = (u16)(1ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x18) = (u16)(xmm[1]);
    goto L_1420D554D;
    L_1420D5542:;
    xmm[0] = (u64)(0);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    L_1420D554D:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420D555D;
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = (u64)(rsi);
    goto L_1420D54ED;
    L_1420D555D:;
    *(u16*)(rax + 0x28) = (u16)((u32)(r12));
    L_1420D5561:;
    rax = (u64)(rsi);
    goto L_1420D54ED;
    L_1420D5566:;
    rax = (u64)((u64)(&g_rip_1428EF468));
    goto L_1420D54E8;
    L_1420D5572:;
    rax = (u64)((u64)(&g_rip_1428EF440));
    goto L_1420D54E8;
    L_1420D557E:;
    rax = (u64)((u64)(&g_rip_1428EF3C0));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420D54F5;
    return rax;
}

u64 sub_1420D992B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x14) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rbx + 0x24) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x34) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rax = F_1420D8F50_sub_1420D992B(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(r11));
    rdx = (u64)(u32)(0xffbfULL);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & ((u16)(rdx))));
    zf = ((u16)((((u16)(rcx)) & ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rcx)) & ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) | (0x40ULL)));
    zf = ((u16)((((u16)(r11)) | (0x40ULL))) == 0); sf = ((u16)((((u16)(r11)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(2ULL);
    if (zf) { r11 = (r11 & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbx + 0x4a) = (u16)((u16)(r11));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420E1B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(rsi);
    rax = F_1420EB170_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1420E22C0_sub_1420E1B30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x218));
    r8 = (u64)(u32)(*(u8*)(rsi + 0x287));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x21c));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E1B94;
    { u16 _a = (u16)(*(u16*)(rsi + 0x280)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1420E1B97;
    L_1420E1B94:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1420E1B97:;
    r9 = (u64)(u32)(*(u8*)(rsi + 0x288));
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) | (4ULL)));
    zf = ((u32)((((u32)(rdx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) | (8ULL)));
    zf = ((u32)((((u32)(rcx)) | (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rdi + 0x14) = (u16)((u32)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1BDA;
    rax = (u64)(u32)(*(u16*)(rsi + 0x502));
    rcx = (u64)(u32)(0x8042ULL);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(rcx))));
    zf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E1BDA;
    *(u16*)(rdi + 0x18) = (u16)(((*(u16*)(rdi + 0x18)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x18)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x18)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420E1BDA:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1BF8;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E1BEF;
    rcx = (u64)(u32)(0x100ULL);
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rcx));
    goto L_1420E1C10;
    L_1420E1BEF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x278));
    goto L_1420E1C03;
    L_1420E1BF8:;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_1420E1C03:;
    rcx = (u64)(u32)(0x100ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    L_1420E1C10:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_E6E1264D_sub_1420E1B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xe27e7d2eULL);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    if (!zf) goto L_1420E1EA7;
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)((u64)(&g_rip_1420EDA40));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1420ED8F0));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142783180));
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_1420D9F60_sub_1420E1B30(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1CAE;
    *(u16*)(rax + 0x168) = (u16)(((*(u16*)(rax + 0x168)) | (0x300000ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x168)) | (0x300000ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x168)) | (0x300000ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x164) = (u16)(0x8000ULL);
    rcx = (u64)(rax);
    *(u16*)(rax + 0x488) = (u16)(0x2000ULL);
    rax = F_1420E9710_sub_1420E1B30(rcx, rdx, r8, r9);
    L_1420E1CAE:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x40) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x50) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x60) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(1ULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1E89;
    rcx = (u64)(rbx);
    rax = F_1420D9F10_sub_1420E1B30(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1D4B;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_1420E9A10_sub_1420E1B30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E1D3E;
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    *(u16*)(rax + 0x28) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rax) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x28) = (u16)(((*(u16*)(rax + 0x28)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rax + 0x28)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x28)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E1D3E:;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    rax = F_1420DA3A0_sub_1420E1B30(rcx, rdx, r8, r9);
    L_1420E1D4B:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1420DA3A0_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1420DA3A0_sub_1420E1B30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1420DA200_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x418));
    rcx = (u64)(rbx);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x490));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x418) = (u16)(rsi);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x478));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x490) = (u16)(rsi);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x398));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x478) = (u16)(rsi);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x3a0));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x398) = (u16)(rsi);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3cc));
    *(u16*)(rbx + 0x3a0) = (u16)(rsi);
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    if (!cf) goto L_1420E1DFD;
    rdx = (u64)(*(u16*)(rbx + 0x270));
    rcx = (u64)(rbx);
    rax = F_1420DBBA0_sub_1420E1B30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3cc));
    *(u16*)(rbx + 0x270) = (u16)(rsi);
    L_1420E1DFD:;
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0xcULL) & 31))));
    *(u16*)(rbx + 0x3cc) = (u16)((u32)(rax));
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    if (!cf) goto L_1420E1E29;
    rdx = (u64)(*(u16*)(rbx + 0x308));
    rcx = (u64)(rbx);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3cc));
    *(u16*)(rbx + 0x308) = (u16)(rsi);
    L_1420E1E29:;
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0xdULL) & 31))));
    rcx = (u64)(rbx + 0x178);
    *(u16*)(rbx + 0x3cc) = (u16)((u32)(rax));
    rax = F_1403D4B10_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x350));
    rcx = (u64)(rbx);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x458));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x350) = (u16)(rsi);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x3e8));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x458) = (u16)(rsi);
    rax = F_1420E9880_sub_1420E1B30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x3e8) = (u16)(rsi);
    rax = F_1420E9800_sub_1420E1B30(rcx, rdx, r8, r9);
    L_1420E1E89:;
    rdx = (u64)((u64)(&g_rip_142903C80));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420E1B30(rcx, rdx, r8, r9);
    L_1420E1EA7:;
    rdx = (u64)((u64)(&g_rip_142903CA0));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420E1B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E487D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (u64)(u32)(*(u8*)(rdx - 5));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx - 6));
    rax = (u64)(*(u16*)(r14 + rax*8));
    r8 = (u64)(u32)(*(u16*)(rax + rcx*2));
    rcx = (u64)(r9);
    rax = (u64)(u32)((u16)(r8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (8ULL)));
    zf = ((u16)((((u16)(rax)) >> (8ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 6) = (u8)((u8)(rax));
    *(u8*)(rdx - 5) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u8*)(rdx - 3));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx - 4));
    rax = (u64)(*(u16*)(r14 + rax*8));
    r8 = (u64)(u32)(*(u16*)(rax + rcx*2));
    rax = (u64)(u32)((u16)(r8));
    *(u8*)(rdx - 3) = (u8)((u8)(r8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (8ULL)));
    zf = ((u16)((((u16)(rax)) >> (8ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E7100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x16c));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx);
    cf = ((u32)((u32)(r8)) >> ((0xcULL) & 31)) & 1;
    if (!cf) goto L_1420E7174;
    rax = (u64)(u32)(*(u8*)(rdx + 0x25));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x280));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E7154;
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rdx + 0x24) = (u8)(8ULL);
    rax = (u64)(u32)(6ULL);
    *(u16*)(rdx + 0x22) = (u16)((u16)(r11));
    r10 = (u64)(u32)(2ULL);
    if (zf) { rax = (u64)(u32)((u32)(r10)); }
    *(u8*)(rdx + 0x25) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(r9 + 0x270)), _b = (u16)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420E72F1;
    goto L_1420E7174;
    L_1420E7154:;
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7165;
    cf = ((u32)((u32)(r8)) >> ((0x19ULL) & 31)) & 1;
    if (!cf) goto L_1420E7165;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x25) = (u8)((u8)(rax));
    L_1420E7165:;
    { u8 _a = (u8)(*(u8*)(rdx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1420E716F;
    *(u8*)(rdx + 0x24) = (u8)(8ULL);
    L_1420E716F:;
    *(u16*)(rdx + 0x22) = (u16)((u16)(r11));
    L_1420E7174:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1420E7199;
    xmm[0] = (u64)(*(u16*)(r9 + 0x29c));
    rax = (u64)(u32)(*(u16*)(r9 + 0x2a4));
    *(u16*)(rdx + 0xca) = (u16)(xmm[0]);
    *(u16*)(rdx + 0xd2) = (u16)((u16)(rax));
    L_1420E7199:;
    { u8 _a = (u8)(*(u8*)(rdx + 0x24)), _b = (u8)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(r9 + 0x4b8));
    *(u16*)(rdx + 0x34) = (u16)((u32)(rax));
    if (!zf) goto L_1420E71BF;
    cf = ((u32)((u32)(r8)) >> ((0x1aULL) & 31)) & 1;
    if (!cf) goto L_1420E71B4;
    *(u8*)(rdx + 0x24) = (u8)(8ULL);
    L_1420E71B4:;
    cf = ((u32)((u32)(r8)) >> ((0xaULL) & 31)) & 1;
    if (!cf) goto L_1420E71BF;
    *(u8*)(rdx + 0x24) = (u8)(8ULL);
    L_1420E71BF:;
    cf = ((u32)((u32)(r8)) >> ((0xeULL) & 31)) & 1;
    if (!cf) goto L_1420E71CA;
    *(u8*)(rdx + 0x25) = (u8)(((*(u8*)(rdx + 0x25)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x25)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x25)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1420E71CA:;
    { u32 _r = (u32)((u32)(r8)) & (u32)(0x600000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E71D7;
    *(u8*)(rdx + 0x25) = (u8)(((*(u8*)(rdx + 0x25)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x25)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x25)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1420E71D7:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E71FA;
    rax = (u64)(u32)(*(u8*)(rdx + 0x25));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (2ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(2ULL)); cf = ((u8)((u8)(rax)) < (u8)(2ULL)); sf = ((u8)((((u8)(rax)) - (2ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfbULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E71FA;
    { u16 _a = (u16)(*(u16*)(r9 + 0x398)), _b = (u16)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420E71FA;
    { u8 _a = (u8)(*(u8*)(rdx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E71FA;
    *(u8*)(rdx + 0x25) = (u8)(3ULL);
    L_1420E71FA:;
    cf = ((u32)((u32)(r8)) >> ((9ULL) & 31)) & 1;
    if (!cf) goto L_1420E7211;
    { u8 _a = (u8)(*(u8*)(rdx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420E7211;
    { u8 _a = (u8)(*(u8*)(rdx + 0x25)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E7211;
    *(u8*)(rdx + 0x24) = (u8)(0x10ULL);
    L_1420E7211:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7221;
    { u8 _a = (u8)(*(u8*)(rdx + 0x24)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1420E7221;
    *(u8*)(rdx + 0x24) = (u8)(8ULL);
    L_1420E7221:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x25));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E7236;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7236;
    *(u8*)(rdx + 0x29) = (u8)(3ULL);
    r10 = (r10 & ~0xFFULL) | (u8)(3ULL);
    goto L_1420E723D;
    L_1420E7236:;
    r10 = (r10 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdx + 0x29) = (u8)((u8)(r10));
    L_1420E723D:;
    cf = ((u32)((u32)(r8)) >> ((0x12ULL) & 31)) & 1;
    if (!cf) goto L_1420E724E;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfbULL)));
    zf = ((u8)((((u8)(rax)) & (0xfbULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x22) = (u16)((u16)(r11));
    *(u8*)(rdx + 0x25) = (u8)((u8)(rax));
    L_1420E724E:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7259;
    r10 = (r10 & ~0xFFULL) | (u8)(((u8)(r10)) + 1); zf = ((u8)((u8)(r10)) == 0);
    *(u8*)(rdx + 0x29) = (u8)((u8)(r10));
    L_1420E7259:;
    rcx = (u64)(u32)((u8)(r10));
    cf = ((u32)((u32)(r8)) >> ((0xfULL) & 31)) & 1;
    if (!cf) goto L_1420E727F;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420E726C;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E727F;
    L_1420E726C:;
    rcx = (u64)(u32)(r10 + 1);
    *(u8*)(rdx + 0x29) = (u8)((u8)(rcx));
    cf = ((u32)((u32)(r8)) >> ((0x18ULL) & 31)) & 1;
    if (!cf) goto L_1420E727F;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x25) = (u8)((u8)(rax));
    L_1420E727F:;
    cf = ((u32)((u32)(r8)) >> ((0x14ULL) & 31)) & 1;
    if (!cf) goto L_1420E72A7;
    rax = (u64)(u32)(*(u8*)(r9 + 0x160));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E7295;
    *(u8*)(rdx + 0x24) = (u8)((u8)(rax));
    L_1420E7295:;
    rax = (u64)(u32)(*(u8*)(r9 + 0x161));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E72A7;
    *(u8*)(rdx + 0x29) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_1420E72A7:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x24));
    rcx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u8*)(rdx + 0x2a) = (u8)((u8)(rax));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1420E72D5;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(r9 + 0x260) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1420E72D5:;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) + (7ULL)));
    zf = ((u64)(((rax) + (7ULL))) == 0); sf = ((u64)(((rax) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(r9 + 0x260) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1420E72F1:;
    rdx = (u64)((u64)(&g_rip_142904618));
    rcx = (u64)(r9);
    rax = F_1420ED310_sub_1420E7100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E8AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E8C11;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x168));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E8B0C;
    rdx = (u64)((u64)(&g_rip_142904390));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420ED070_sub_1420E8AE0(rcx, rdx, r8, r9);
    L_1420E8B0C:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x164)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420E8B26;
    rdx = (u64)((u64)(&g_rip_1429043D0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420ED070_sub_1420E8AE0(rcx, rdx, r8, r9);
    L_1420E8B26:;
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xeULL) & 31))));
    *(u16*)(rcx + 0x168) = (u16)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E8B5B;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420E8B4F;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420E8C12;
    *(u16*)(rcx + 0x16c) = (u16)(((*(u16*)(rcx + 0x16c)) | (0x200000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x16c)) | (0x200000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x16c)) | (0x200000ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1420E8B65;
    L_1420E8B4F:;
    *(u16*)(rcx + 0x16c) = (u16)(((*(u16*)(rcx + 0x16c)) | (0x400000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x16c)) | (0x400000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x16c)) | (0x400000ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1420E8B65;
    L_1420E8B5B:;
    *(u16*)(rcx + 0x16c) = (u16)(((*(u16*)(rcx + 0x16c)) | (0x600000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x16c)) | (0x600000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x16c)) | (0x600000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420E8B65:;
    { u8 _a = (u8)(*(u8*)(rcx + 0x287)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rcx + 0x16c));
    if (!zf) goto L_1420E8B7E;
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xcULL) & 31))));
    *(u16*)(rcx + 0x16c) = (u16)((u32)(rax));
    L_1420E8B7E:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420E8BEE;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420E8BEE;
    rax = (u64)(u32)(r8 + r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x186a0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420E8BE2;
    r8 = (u64)(u32)((((u32)(r8)) << (0xfULL)));
    zf = ((u32)((((u32)(r8)) << (0xfULL))) == 0); sf = ((u32)((((u32)(r8)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x4f8b588fULL);
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (0xfULL)));
    zf = ((u32)((((u32)(r9)) << (0xfULL))) == 0); sf = ((u32)((((u32)(r9)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x4f8b588fULL);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u8*)(rcx + 0x3f1) = (u8)(1ULL);
    r8 = (u64)(u32)((((u32)(r8)) >> (1ULL)));
    zf = ((u32)((((u32)(r8)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r8)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x3f2) = (u16)((u16)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> (1ULL)));
    zf = ((u32)((((u32)(r9)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r9)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x3f4) = (u16)((u16)(r9));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420E8BE2:;
    rdx = (u64)((u64)(&g_rip_142904550));
    rax = F_1420ED090_sub_1420E8AE0(rcx, rdx, r8, r9);
    L_1420E8BEE:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3f2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E8C0C;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3f4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420E8C0C;
    *(u16*)(rbx + 0x3f2) = (u16)(0x5b8a1b38ULL);
    L_1420E8C0C:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    L_1420E8C11:;
    return rax;
    L_1420E8C12:;
    rdx = (u64)((u64)(&g_rip_142904528));
    rax = F_1420ED310_sub_1420E8AE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420E9DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(4ULL);
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420EA7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA82F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA82F;
    { u16 _r = (u16)(*(u16*)(rdx + 8)) & (u16)(0x4000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EA82F;
    rax = (u64)(u32)(*(u8*)(rdx + 0x14c));
    rcx = (u64)(*(u16*)(rdx + 0x150));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = F_1405294A0_sub_1420EA7A0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    r8 = (u64)((u64)(&g_rip_142904BB8));
    rcx = (u64)(rdi);
    rax = F_1420DA400_sub_1420EA7A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x158));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1405294A0_sub_1420EA7A0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    r8 = (u64)((u64)(&g_rip_142904BC8));
    rcx = (u64)(rdi);
    rax = F_1420DA400_sub_1420EA7A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x4000ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420EA82F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1420EC706(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rdi = (u64)(r8);
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420F0610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x234) = (u16)((*(u16*)(rcx + 0x234)) + 1); zf = ((u16)(*(u16*)(rcx + 0x234)) == 0);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 0x234));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x220)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F0788;
    { u8 _a = (u8)(*(u8*)(rcx + 0x284)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F0770;
    { u8 _r = (u8)(*(u8*)(rcx + 0x16c)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rcx + 0x234) = (u16)(0ULL);
    if (zf) goto L_1420F0663;
    *(u8*)(rcx + 0x285) = (u8)((*(u8*)(rcx + 0x285)) + 1); zf = ((u8)(*(u8*)(rcx + 0x285)) == 0);
    rcx = (u64)(u32)(*(u8*)(rcx + 0x285));
    goto L_1420F0704;
    L_1420F0663:;
    rax = (u64)(u32)(*(u8*)(rcx + 0x285));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_13FFFFC00));
    L_1420F0680:;
    rcx = (u64)(u32)(rax + 1);
    *(u8*)(rbx + 0x285) = (u8)((u8)(rcx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1420F06FF;
    r11 = (u64)(u32)((u8)(rcx));
    r8 = (u64)(u32)(*(u8*)(r11 + rdi + 0x2905f28));
    rax = (u64)(u32)(*(u8*)(r11 + rdi + 0x2905f20));
    rdx = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)(*(u8*)(r11 + rdi + 0x2905f38));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x218));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(*(u8*)(r11 + rdi + 0x2905f30));
    r8 = (u64)(u32)((u32)(r9));
    r10 = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x224) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x21c));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r9)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx + 0x220) = (u16)((u32)(rax));
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u8)(rcx));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F0680;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F0680;
    L_1420F06FF:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1420F0704:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1420F0770;
    r9 = (u64)(*(u16*)(rbx + 0x240));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F0788;
    rax = (u64)(u32)(*(u8*)(rbx + 0x289));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x28c));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x218));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    r8 = (u64)(((long long)(r8) * (long long)(rcx)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F0752;
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r9);
    r8 = (u64)(((long long)(r8) * (long long)(rdx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_1420F0610(rcx, rdx, r8, r9);
    L_1420F0752:;
    r8 = (u64)(((long long)(r8) * (long long)(rdx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    r8 = (u64)(((r8) + (7ULL)));
    zf = ((u64)(((r8) + (7ULL))) == 0); sf = ((u64)(((r8) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_1420F0610(rcx, rdx, r8, r9);
    L_1420F0770:;
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420EDEE0_sub_1420F0610(rcx, rdx, r8, r9);
    L_1420F0788:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F2290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rdx);
    r11 = (u64)(rcx);
    rdx = (u64)(u32)(*(u8*)(rcx + 0x10));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F24ED;
    r10 = (u64)(u32)(*(u8*)(rcx + 0x11));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(u32)((u32)(r10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F22F6;
    rcx = (u64)(u32)(*(u8*)(r8 + 1));
    rax = (u64)(u32)((u32)(r10));
    rdi = (u64)(u32)(*(u8*)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(rax));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r14)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)(*(u8*)(r8 + 2));
    r12 = (u64)(u32)(3ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    goto L_1420F2304;
    L_1420F22F6:;
    rdi = (u64)(u32)(*(u8*)(r8 + 3));
    r12 = (u64)(u32)(1ULL);
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r14)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    L_1420F2304:;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rsp) = (u16)((u32)(r14));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2338;
    rdx = (u64)(u32)(*(u8*)(r8 + 4));
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(rax*4);
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + rcx + 0x10) = (u16)((u32)(rdx));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x10));
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    *(u16*)(rsp + rcx) = (u16)((u32)(rax));
    r14 = (u64)(u32)(*(u16*)(rsp));
    L_1420F2338:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1420F23D7;
    rax = (u64)(u32)(*(u8*)(r8 + 3));
    rbp = (u64)(*(u16*)(r11 + 8));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F236B;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F236B;
    rsi = (u64)(u32)(0x55ULL);
    goto L_1420F237F;
    L_1420F236B:;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F237A;
    rsi = (u64)(u32)(0x11ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420F237F;
    L_1420F237A:;
    rsi = (u64)(u32)(0xffULL);
    L_1420F237F:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F24CF;
    r11 = (u64)(u32)((u32)(rdi));
    r11 = (u64)(u32)((0 - ((u32)(r11))));
    L_1420F2390:;
    r10 = (u64)(u32)(*(u8*)(r9));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420F23C6;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    L_1420F23A4:;
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(r10));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420F23B3;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1420F23BA;
    L_1420F23B3:;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1420F23BA:;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r11))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r11))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(r8)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420F23A4;
    L_1420F23C6:;
    *(u8*)(r9) = (u8)((u8)(rax));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F2390;
    goto L_1420F24CF;
    L_1420F23D7:;
    r14 = (u64)(u32)((u32)(r12));
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)(*(u16*)(r11))));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F2451;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F24CF;
    L_1420F23F0:;
    rsi = (u64)(u32)(*(u8*)(r9));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r12)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rbp = (u64)(u32)(*(u16*)(rsp + rdx*4 + 0x10));
    rbx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(*(u16*)(rsp + rdx*4));
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420F2442;
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((0 - ((u32)(r10))));
    L_1420F2420:;
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rdx)); }
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbp))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(r8)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r10)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420F2420;
    L_1420F2442:;
    *(u8*)(r9) = (u8)((u8)(r11));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F23F0;
    goto L_1420F24CF;
    L_1420F2451:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F24CF;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    L_1420F2460:;
    rax = (u64)(u32)(*(u8*)(r9 + 1));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u8*)(r9));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r12)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rbp = (u64)(u32)(*(u16*)(rsp + rdx*4 + 0x10));
    rdi = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(*(u16*)(rsp + rdx*4));
    rdi = (u64)(u32)((0 - ((u32)(rdi))));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420F24B2;
    r11 = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((0 - ((u32)(r11))));
    L_1420F2490:;
    rcx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rdx)); }
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbp))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(r8)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r11)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420F2490;
    L_1420F24B2:;
    rax = (u64)(u32)((u32)(r10));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r9) = (u8)((u8)(rax));
    *(u8*)(r9 + 1) = (u8)((u8)(r10));
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420F2460;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    L_1420F24CF:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    L_1420F24ED:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420F2A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _d = (u64)(r8); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    { u64 _a = (u64)(r11), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420F2A45;
    r11 = (u64)(u32)((u32)(rbx));
    goto L_1420F2A49;
    L_1420F2A45:;
    r11 = (u64)(((long long)(r11) * (long long)(r8)));
    L_1420F2A49:;
    rax = (u64)(u32)(0x7f36ULL);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { r8 = (u64)(rax); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r11);
    { u64 _d = (u64)(r8); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(r11 + rax);
    rdx = (u64)(rax*4 + 0xb);
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rbx = (u64)(rdx); }
    { u64 _a = (u64)(r10), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r10 = (u64)(rbx); }
    { u64 _a = (u64)(rdi), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420F2A8A;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F2A8A:;
    rdx = (u64)((u64)(&g_rip_142906078));
    rcx = (u64)(r9);
    rax = F_1420ED130_sub_1420F2A30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F6179(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1420E99A0_sub_1420F6179(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F6259;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1420F6179(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x478) = (u16)(rdi);
    *(u16*)(rbx + 0x480) = (u16)(rsi);
    r8 = (u64)(rbp);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1420E96E0_sub_1420F6179(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F6179(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1420F3130_sub_1420F6179(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F6277;
    *(u8*)(rdi + rbp) = (u8)((u8)(rax));
    rdx = (u64)(rdi + rbp);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rdi);
    if (zf) goto L_1420F61EA;
    L_1420F61E2:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F61E2;
    L_1420F61EA:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rcx = (u64)(rax + 1);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    if (zf) { rcx = (u64)(rax); }
    xmm[0] = (u64)(0);
    rax = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    L_1420F6220:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F6220;
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_1420ECB20_sub_1420F6179(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F6277;
    rdx = (u64)((u64)(&g_rip_142905F08));
    rcx = (u64)(rbx);
    rax = F_1420EDC20_sub_1420F6179(rcx, rdx, r8, r9);
    goto L_1420F6277;
    L_1420F6259:;
    rdx = (u64)((u64)(&g_rip_142905BF8));
    rcx = (u64)(rbx);
    rax = F_1420ED1D0_sub_1420F6179(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142837B58));
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F6179(rcx, rdx, r8, r9);
    L_1420F6277:;
    rsi = (u64)(*(u16*)(rsp + 0x70));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142905C80));
    rax = F_1420ED130_sub_1420F6179(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F67E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    cf = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0x48ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1420ED130_sub_1420F67E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F69B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(1ULL);
    *(u8*)(rax + rcx) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    rax = F_1420ECB20_sub_1420F69B1(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F6A3A;
    rdx = (u64)((u64)(&g_rip_1426AC720));
    goto L_1420F6A32;
    rdx = (u64)(*(u16*)(rbx + 0x198));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F6A3A;
    goto L_1420F6A32;
    rdx = (u64)((u64)(&g_rip_142905D38));
    goto L_1420F6A32;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1420F3130_sub_1420F69B1(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142837B58));
    L_1420F6A32:;
    rcx = (u64)(rbx);
    rax = F_1420ED110_sub_1420F69B1(rcx, rdx, r8, r9);
    L_1420F6A3A:;
    rdi = (u64)(*(u16*)(rsp + 0xa0));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    r15 = (u64)(*(u16*)(rsp + 0xa8));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420F90D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8*8 + 0x1b);
    xmm[0] = (u64)(0);
    rbp = (u64)(rdx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rdi = (u64)(r8);
    rax = (u64)(0x2492492492492493ULL);
    rbx = (u64)(rcx);
    rax = (u64)((u64)rax * (u64)(rsi)); rdx = 0;
    rsi = (u64)(((rsi) - (rdx)));
    zf = ((u64)(rsi) == (u64)(rdx)); cf = ((u64)(rsi) < (u64)(rdx)); sf = ((u64)(((rsi) - (rdx))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) >> (1ULL)));
    zf = ((u64)(((rsi) >> (1ULL))) == 0); sf = ((u64)(((rsi) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rdx)));
    zf = ((u64)(((rsi) + (rdx))) == 0); sf = ((u64)(((rsi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) >> (4ULL)));
    zf = ((u64)(((rsi) >> (4ULL))) == 0); sf = ((u64)(((rsi) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420F911B;
    rax = F_1421251F0_sub_1420F90D0(rcx, rdx, r8, r9);
    goto L_1420F912C;
    L_1420F911B:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_142125390_sub_1420F90D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1421252F0_sub_1420F90D0(rcx, rdx, r8, r9);
    L_1420F912C:;
    rcx = (u64)(rbx);
    rax = F_142125490_sub_1420F90D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F9166;
    L_1420F9140:;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rbx);
    rax = F_142125680_sub_1420F90D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + rbp - 1));
    r8 = (u64)(rbx);
    rcx = (u64)(rbx);
    rax = F_142126030_sub_1420F90D0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F9140;
    L_1420F9166:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420FA9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    r13 = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420FAB49;
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(r8);
    r15 = (u64)(((r15) >> (0xeULL)));
    zf = ((u64)(((r15) >> (0xeULL))) == 0); sf = ((u64)(((r15) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r15) * (long long)((u64)(long long)(-0x4000LL))));
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    L_1420FAA10:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4000ULL);
    rcx = (u64)(r14);
    rax = F_1404FF610_sub_1420FA9B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x20));
    rbp = (u64)(u32)(0x4000ULL);
    r12 = (u64)(*(u16*)(rsi));
    rdi = (u64)(r14);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FAAB1;
    rax = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420FAA54;
    r10 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)(r9 + 0x4000);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    r11 = (u64)(u32)((u32)(r10));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420FAA6E;
    L_1420FAA54:;
    r10 = (u64)(u32)((u32)(rax));
    rbp = (u64)(((rbp) - (r10)));
    zf = ((u64)(rbp) == (u64)(r10)); cf = ((u64)(rbp) < (u64)(r10)); sf = ((u64)(((rbp) - (r10))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)(0x10ULL);
    rax = (u64)(u32)(0x10ULL);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FAA9A;
    L_1420FAA6E:;
    rdx = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420FAA80:;
    rax = (u64)(u32)(r8 + r9);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)(*(u8*)(rax + rbx + 0x10));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420FAA80;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    L_1420FAA9A:;
    rdi = (u64)(r11 + r14);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420FAB26;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    L_1420FAAB1:;
    rax = (u64)((long long)(short)(*(u16*)(r12 + 0x1e0)));
    r8 = (u64)(rbp);
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + rax*8 + 0x2906eb8)))(rcx, rdx, r8, r9);
    rsi = (u64)(rbp);
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (rsi)));
    zf = ((u64)(rbp) == (u64)(rsi)); cf = ((u64)(rbp) < (u64)(rsi)); sf = ((u64)(((rbp) - (rsi))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (rbp)));
    zf = ((u64)(((rdi) + (rbp))) == 0); sf = ((u64)(((rdi) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FAB21;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(r12);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)((long long)(short)(*(u16*)(r12 + 0x1e0)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + r13 + 0x29069d0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420FAB10:;
    rax = (u64)(u32)(*(u8*)(rcx + rbx + 0x10));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u8*)(rcx + rdi) = (u8)(((*(u8*)(rcx + rdi)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rdi)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rdi)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420FAB10;
    L_1420FAB21:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    L_1420FAB26:;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420FAA10;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    L_1420FAB49:;
    r8 = (u64)(r13);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_1404FF610_sub_1420FA9B0(rcx, rdx, r8, r9);
    r9 = (u64)(r13);
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420FE060_sub_1420FA9B0(rcx, rdx, r8, r9);
    return rax;
}

u64 F_1404FEE30_sub_1420C2BF0(u64, u64, u64, u64);
u64 F_1420BBFE0_sub_1420C2BF0(u64, u64, u64, u64);
u64 F_1420DA480_sub_1420D9A61(u64, u64, u64, u64);
u64 F_1420E9A10_sub_1420DA120(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420DA120(u64, u64, u64, u64);
u64 F_1420DA80F_sub_1420DA7B2(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420DA7B2(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420DA7FA(u64, u64, u64, u64);
extern u8 g_rip_142902970;
extern u8 g_rip_142902978;
extern u8 g_rip_142902F70;
extern u8 g_rip_142902F90;
extern u8 g_rip_142902FB0;
extern u8 g_rip_142902FC8;
extern u8 g_rip_142902FE8;
extern u8 g_rip_142903018;
extern u8 g_rip_142903048;
u64 F_1420DAE2F_sub_1420DAC23(u64, u64, u64, u64);
u64 F_1420DB040_sub_1420DAC23(u64, u64, u64, u64);
extern u8 g_rip_142902E58;
extern u8 g_rip_142902E64;
extern u8 g_rip_142902E68;
u64 F_1420ED510_sub_1420DB040(u64, u64, u64, u64);
u64 F_1420EDAA0_sub_1420DB040(u64, u64, u64, u64);
extern u8 g_rip_142902C80;
extern u8 g_rip_142902D48;
extern u8 g_rip_14FCE0582;
extern u8 g_rip_142903948;
u64 F_1420DB310_sub_1420DCE10(u64, u64, u64, u64);
u64 F_1420DB3E0_sub_1420DCE10(u64, u64, u64, u64);
u64 F_1420DCE5B_sub_1420DCE10(u64, u64, u64, u64);
u64 F_1420ED9A0_sub_1420DCE10(u64, u64, u64, u64);
u64 F_1420EFBB0_sub_1420DDAC5(u64, u64, u64, u64);
u64 F_1420DA950_sub_1420DE8C9(u64, u64, u64, u64);
u64 F_1420DE999_sub_1420DEA70(u64, u64, u64, u64);
u64 F_149F6AB8B_sub_1420DEA70(u64, u64, u64, u64);
u64 F_1420DED08_sub_1420DEC00(u64, u64, u64, u64);
extern u8 g_rip_142903E20;
u64 F_1420DB310_sub_1420DF123(u64, u64, u64, u64);
u64 F_1420DB310_sub_1420DF136(u64, u64, u64, u64);
u64 F_1420E98E0_sub_1420E7CB6(u64, u64, u64, u64);
u64 F_1420D8810_sub_1420EAF60(u64, u64, u64, u64);
u64 F_1420EAFC3_sub_1420EAF60(u64, u64, u64, u64);
extern u8 g_rip_142904D00;
extern u8 g_rip_142904F60;
u64 F_1420D7740_sub_1420EC130(u64, u64, u64, u64);
u64 F_1420EC2BA_sub_1420EC130(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420EC130(u64, u64, u64, u64);
extern u8 g_rip_142904EE0;
u64 F_1420ECE41_sub_1420ECCA0(u64, u64, u64, u64);
u64 F_1420ED170_sub_1420ECCA0(u64, u64, u64, u64);
u64 F_1420ED2B0_sub_1420ED310(u64, u64, u64, u64);
extern u8 g_rip_142905388;
u64 F_1420ED435_sub_1420ED3B0(u64, u64, u64, u64);
extern u8 g_rip_142905410;
u64 F_140204510_sub_1420EDC20(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1420EDC20(u64, u64, u64, u64);
u64 F_1420EE906_sub_1420EE8F0(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420EEF98(u64, u64, u64, u64);
u64 F_1420EDEE0_sub_1420EFC70(u64, u64, u64, u64);
u64 F_146C74FEB_sub_1420F0ECE(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420F0EE8(u64, u64, u64, u64);
extern u8 g_rip_142905AD0;
u64 F_1420D8770_sub_1420F1230(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420F1230(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420F1230(u64, u64, u64, u64);
u64 F_1420EF960_sub_1420F1230(u64, u64, u64, u64);
extern u8 g_rip_1429056D0;
u64 F_1420D8770_sub_1420F17D0(u64, u64, u64, u64);
u64 F_1420E9660_sub_1420F17D0(u64, u64, u64, u64);
u64 F_1420EDC20_sub_1420F17D0(u64, u64, u64, u64);
u64 F_1420EF960_sub_1420F17D0(u64, u64, u64, u64);
u64 F_1050E6EA2_sub_1420F2690(u64, u64, u64, u64);
u64 F_1420E90E0_sub_1420F2690(u64, u64, u64, u64);
u64 F_1420E8CB0_sub_1420F26AC(u64, u64, u64, u64);
u64 F_1420E8F80_sub_1420F26AC(u64, u64, u64, u64);
u64 F_1420E9070_sub_1420F26AC(u64, u64, u64, u64);
u64 F_1420E9290_sub_1420F26AC(u64, u64, u64, u64);
u64 F_1420F2100_sub_1420F26AC(u64, u64, u64, u64);
u64 F_1420F2290_sub_1420F26AC(u64, u64, u64, u64);
u64 F_1420F2500_sub_1420F26AC(u64, u64, u64, u64);
extern u8 g_rip_142905C58;
u64 F_1404FEE30_sub_1420F3460(u64, u64, u64, u64);
u64 F_1420DBBB0_sub_1420F3460(u64, u64, u64, u64);
u64 F_1420E9880_sub_1420F3460(u64, u64, u64, u64);
u64 F_1420ED110_sub_1420F3460(u64, u64, u64, u64);
u64 F_1420F3DA8_sub_1420F3D7A(u64, u64, u64, u64);
u64 F_1420D8770_sub_1420F4579(u64, u64, u64, u64);
u64 F_1420E96E0_sub_1420F4579(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F48A6(u64, u64, u64, u64);
u64 F_1420F3130_sub_1420F5B4A(u64, u64, u64, u64);
u64 F_1420EC6F0_sub_1420F5EF3(u64, u64, u64, u64);
u64 F_1420F5E50_sub_1420F5EF3(u64, u64, u64, u64);
u64 F_1420E64C0_sub_1420F7B40(u64, u64, u64, u64);
u64 F_1420ED310_sub_1420F7E61(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1420F7F11(u64, u64, u64, u64);
u64 F_1420F80B0_sub_1420F833E(u64, u64, u64, u64);
u64 F_1420F81D0_sub_1420F835A(u64, u64, u64, u64);
u64 F_1420F81D0_sub_1420F842A(u64, u64, u64, u64);
extern u8 g_rip_142906328;
extern u8 g_rip_142906338;
extern u8 g_rip_142906348;
u64 F_1421266B0_sub_1420F9220(u64, u64, u64, u64);
u64 F_142125290_sub_1420F9281(u64, u64, u64, u64);
u64 F_142125390_sub_1420F9281(u64, u64, u64, u64);
u64 F_1421257E0_sub_1420F9281(u64, u64, u64, u64);
u64 F_1421258E0_sub_1420F9281(u64, u64, u64, u64);
u64 F_142125390_sub_1420F930B(u64, u64, u64, u64);
u64 F_142126380_sub_1420F93C0(u64, u64, u64, u64);
u64 F_142125A20_sub_1420F93D2(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420F9460(u64, u64, u64, u64);
u64 F_142125290_sub_1420F9460(u64, u64, u64, u64);
u64 F_142125630_sub_1420F9490(u64, u64, u64, u64);
u64 F_142125860_sub_1420F9870(u64, u64, u64, u64);
extern u8 g_rip_142779998;
u64 F_1420F90C0_sub_1420F9DC0(u64, u64, u64, u64);
u64 F_1420F91B0_sub_1420FA1C0(u64, u64, u64, u64);
u64 F_1420F93F0_sub_1420FA1C0(u64, u64, u64, u64);
u64 F_1420F9600_sub_1420FA1C0(u64, u64, u64, u64);
u64 F_1420F9760_sub_1420FA1C0(u64, u64, u64, u64);
extern u8 g_rip_142906490;
extern u8 g_rip_142906530;
u64 F_1403648C0_sub_1420FFED0(u64, u64, u64, u64);
extern u8 g_rip_1429065C0;

u64 sub_1420C2BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x4dULL);
    rcx = (u64)(u32)((u32)(rsi));
    r10 = (u64)(u32)((((u32)(r10)) >> (0xbULL)));
    zf = ((u32)((((u32)(r10)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(r10)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(3ULL);
    r10 = (u64)(u32)((((u32)(r10)) & (1ULL)));
    zf = ((u32)((((u32)(r10)) & (1ULL))) == 0); sf = ((u32)((((u32)(r10)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r14 + 0x40));
    r8 = (u64)(u32)((u32)(r10));
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1420BBFE0_sub_1420C2BF0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(r12 + 3);
    r8 = (u64)(((r8) - (r12)));
    zf = ((u64)(r8) == (u64)(r12)); cf = ((u64)(r8) < (u64)(r12)); sf = ((u64)(((r8) - (r12))) >> (63)) & 1; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_1420C2BF0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0xa0));
    rdx = (u64)(rbx + 3);
    *(u8*)(r12) = (u8)(0x81ULL);
    rbx = (u64)(rdx + 3);
    rax = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rax)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    *(u8*)(r12 + 2) = (u8)((u8)(rax));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r12 + 1) = (u8)((u8)(rcx));
    *(u8*)(rdx) = (u8)(0x78ULL);
    *(u8*)(rdx + 1) = (u8)((u8)(rcx));
    *(u8*)(rdx + 2) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(r14 + 0x48));
    return rax;
}

u64 sub_1420D4C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420D86F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x6bc4195fab8adeaf));
    { u8 _r = (u8)(*(u8*)(rax + 0x4c8e6a62)) & (u8)(0x8bULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420D9330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1420D9A61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x11);
    return F_1420DA480_sub_1420D9A61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DA120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x60);
    rax = F_1420EDC20_sub_1420DA120(rcx, rdx, r8, r9);
    L_1420DA12F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x6b0);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x510ULL);
    rcx = (u64)(rbp - 0x60);
    rax = F_1420E9A10_sub_1420DA120(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DA12F;
    rax = (u64)((u64)(&g_rip_1420DBB50));
    *(u16*)(rbp + 0x158) = (u16)(rbx);
    *(u16*)(rbp + 0x148) = (u16)(rax);
    rdx = (u64)(rbp - 0x60);
    rax = (u64)((u64)(&g_rip_1420DBBA0));
    *(u16*)(rbp + 0xa8) = (u16)(rdi);
    return rax;
}

u64 sub_1420DA7B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x130));
    *(u16*)(rax + rdi + 8) = (u16)(r12);
    return F_1420DA80F_sub_1420DA7B2(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rbx + 0x138)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420DA7F9;
    rdi = (u64)(r12);
    L_1420DA7D0:;
    rdx = (u64)(*(u16*)(rbx + 0x130));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdx + rdi + 8));
    rax = F_1420E9880_sub_1420DA7B2(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdi = (u64)(rdi + 0x20);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x138)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420DA7D0;
    rdx = (u64)(*(u16*)(rbx + 0x130));
    L_1420DA7F9:;
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1420DA7FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1420E9880_sub_1420DA7FA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DAC23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142902F70));
    return F_1420DAE2F_sub_1420DAC23(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420DAC4C;
    r9 = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142902F90));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1420DB040_sub_1420DAC23(rcx, rdx, r8, r9);
    L_1420DAC4C:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x25));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x24));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x26));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x27));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x61637370ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420DAC85;
    r9 = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142902FB0));
    r8 = (u64)(rdi);
    return F_1420DAE2F_sub_1420DAC23(rcx, rdx, r8, r9);
    L_1420DAC85:;
    rax = (u64)(*(u16*)(rbx + 0x44));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_142902970)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1420DAC9D;
    rax = (u64)(u32)(*(u16*)(rbx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_142902978)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420DACB9;
    L_1420DAC9D:;
    rax = (u64)((u64)(&g_rip_142902FC8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1420DB040_sub_1420DAC23(rcx, rdx, r8, r9);
    L_1420DACB9:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x11));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x13));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x47524159ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420DAD16;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x52474220ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420DACFA;
    r9 = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142903048));
    r8 = (u64)(rdi);
    return F_1420DAE2F_sub_1420DAC23(rcx, rdx, r8, r9);
    L_1420DACFA:;
    { u8 _r = (u8)(*(u8*)(rsp + 0x68)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420DAD32;
    rax = (u64)((u64)(&g_rip_142902FE8));
    r9 = (u64)(u32)(0x52474220ULL);
    r8 = (u64)(rdi);
    return F_1420DAE2F_sub_1420DAC23(rcx, rdx, r8, r9);
    L_1420DAD16:;
    { u8 _r = (u8)(*(u8*)(rsp + 0x68)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DAD32;
    rax = (u64)((u64)(&g_rip_142903018));
    r9 = (u64)(u32)(0x47524159ULL);
    r8 = (u64)(rdi);
    return F_1420DAE2F_sub_1420DAC23(rcx, rdx, r8, r9);
    L_1420DAD32:;
    rax = (u64)(u32)(*(u8*)(rbx + 0xd));
    rcx = (u64)(u32)(*(u8*)(rbx + 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420DB040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420DB071;
    rax = (u64)(u32)(0x8000ULL);
    *(u16*)(rdx + 0x4a) = (u16)(((*(u16*)(rdx + 0x4a)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rdx + 0x4a)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x4a)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1420DB071:;
    r9 = (u64)((u64)(&g_rip_142902E58));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xc4ULL);
    rcx = (u64)(rsp + 0x40);
    rax = F_1420EDAA0_sub_1420DB040(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rax);
    rdx = (u64)(rax + 0x4f);
    rax = F_1420EDAA0_sub_1420DB040(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_142902E64));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xc4ULL);
    rcx = (u64)(rsp + 0x40);
    rax = F_1420EDAA0_sub_1420DB040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsi = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x18ULL)));
    zf = ((u64)(((rcx) >> (0x18ULL))) == 0); sf = ((u64)(((rcx) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(0x7fffffe03ff0001ULL);
    rax = (u64)(rcx - 0x20);
    { u64 _a = (u64)(rax), _b = (u64)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420DB0DB;
    cf = ((u64)(rdx) >> ((rax) & 63)) & 1;
    if (cf) goto L_1420DB0E9;
    L_1420DB0DB:;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x61LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x61LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x61LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420DB204;
    L_1420DB0E9:;
    rcx = (u64)(rbx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0xff0000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xff0000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0x200000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420DB12C;
    rax = (u64)(rcx - 0x300000);
    { u64 _a = (u64)(rax), _b = (u64)(0x90000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420DB12C;
    rax = (u64)(rcx - 0x410000);
    { u64 _a = (u64)(rax), _b = (u64)(0x190000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420DB12C;
    rax = (u64)(rcx - 0x610000);
    { u64 _a = (u64)(rax), _b = (u64)(0x190000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420DB204;
    L_1420DB12C:;
    rcx = (u64)(rbx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0xff00ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xff00ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0x2000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420DB16F;
    rax = (u64)(rcx - 0x3000);
    { u64 _a = (u64)(rax), _b = (u64)(0x900ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420DB16F;
    rax = (u64)(rcx - 0x4100);
    { u64 _a = (u64)(rax), _b = (u64)(0x1900ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420DB16F;
    rax = (u64)(rcx - 0x6100);
    { u64 _a = (u64)(rax), _b = (u64)(0x1900ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420DB204;
    L_1420DB16F:;
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rax - 0x20);
    { u64 _a = (u64)(rcx), _b = (u64)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420DB182;
    cf = ((u64)(rdx) >> ((rcx) & 63)) & 1;
    if (cf) goto L_1420DB18C;
    L_1420DB182:;
    rax = (u64)(((rax) + ((u64)(long long)(-0x61LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x61LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x61LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420DB204;
    L_1420DB18C:;
    r9 = (u64)(u32)(0x3fULL);
    *(u8*)(rsp + rsi + 0x40) = (u8)(0x27ULL);
    rdx = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + rsi + 0x45) = (u16)(0x3a27ULL);
    r8 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax - 0x20);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + rsi + 0x41) = (u8)((u8)(rdx));
    rdx = (u64)(u32)(rcx - 0x20);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { r8 = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    *(u8*)(rsp + rsi + 0x42) = (u8)((u8)(r8));
    r8 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)(rcx - 0x20);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { r8 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(rax - 0x20);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rsp + rsi + 0x43) = (u8)((u8)(r8));
    if ((cf || zf)) { r9 = (u64)(u32)((u32)(rax)); }
    *(u8*)(rsp + rsi + 0x44) = (u8)((u8)(r9));
    *(u8*)(rsp + rsi + 0x47) = (u8)(0x20ULL);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1420DB24D;
    L_1420DB204:;
    r9 = (u64)(rbx);
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420ED510_sub_1420DB040(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0xc4ULL);
    rax = F_1420EDAA0_sub_1420DB040(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_142902E68));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xc4ULL);
    rcx = (u64)(rsp + 0x40);
    rax = F_1420EDAA0_sub_1420DB040(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_1420DB24D:;
    r9 = (u64)(*(u16*)(rsp + 0x140));
    return rax;
}

u64 sub_1420DB880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x40) = (u16)(0x474e5089ULL);
    *(u16*)(rsp + 0x44) = (u16)(0xa1a0a0dULL);
    return rax;
}

u64 sub_1420DBC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x198) = (u16)(rax);
    return rax;
    rax = (u64)((u64)(&g_rip_142902D48));
    *(u16*)(rcx + 0x198) = (u16)(rax);
    return rax;
    rax = (u64)((u64)(&g_rip_142902C80));
    *(u16*)(rcx + 0x198) = (u16)(rax);
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(&g_rip_14FCE0582) = (u8)((((u8)(*(u8*)(&g_rip_14FCE0582)) >> ((2ULL) & 7)) | ((u8)(*(u8*)(&g_rip_14FCE0582)) << ((8 - ((2ULL) & 7)) & 7))));
    return rax;
}

u64 sub_1420DC0C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0xe) = (u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x4a8) = (u16)((u32)(rdi));
    r8 = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)((u32)(r11));
    rbp = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rbp - 1);
    r9 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1420DCE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1420ED9A0_sub_1420DCE10(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1420DB3E0_sub_1420DCE10(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_1420DCE5B_sub_1420DCE10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142903948));
    rax = F_1420DB310_sub_1420DCE10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DD6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    rsi = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(*(u16*)(rcx + 0x38));
    r8 = (u64)(u32)(*(u16*)(rdx + 0x14));
    r14 = (u64)(u32)((u32)(r8));
    rax = (u64)(*(u16*)(rdx));
    r14 = (u64)(u32)((((u32)(r14)) & (2ULL)));
    zf = ((u32)((((u32)(r14)) & (2ULL))) == 0); sf = ((u32)((((u32)(r14)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rdx + 0x10));
    r14 = (u64)(u32)((((u32)(r14)) | (1ULL)));
    zf = ((u32)((((u32)(r14)) | (1ULL))) == 0); sf = ((u32)((((u32)(r14)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x68) = (u16)(r10);
    return rax;
}

u64 sub_1420DD8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7fffULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7fffULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xfULL)));
    zf = ((u64)(((rax) >> (0xfULL))) == 0); sf = ((u64)(((rax) >> (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + rbp + 0x2902b20));
    rax = (u64)(u32)(*(u16*)(rbp + rax*2 + 0x2902720));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rdx));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return rax;
}

u64 sub_1420DDAC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0ULL)); sf = ((u32)((((u32)(rsp)) - (0ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0xf0));
    rax = F_1420EFBB0_sub_1420DDAC5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DE3FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420DE7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xfULL)));
    zf = ((u64)(((rax) >> (0xfULL))) == 0); sf = ((u64)(((rax) >> (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r8 + 0x2902b20));
    return rax;
}

u64 sub_1420DE8C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(rcx - 0x33)))(rcx, rdx, r8, r9);
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((u16)(rax));
    rax = F_1420DA950_sub_1420DE8C9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420DEA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_149F6AB8B_sub_1420DEA70(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0x7fffULL)));
    zf = ((u32)((((u32)(rax)) & (0x7fffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + r15 + 0x2902b20));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u16*)(r15 + rcx*2 + 0x2902720));
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + 0x81);
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u8)(rdx));
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xffULL)));
    rsi = (u64)(u32)((u32)(rdi));
    rbp = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r8)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1420DE999_sub_1420DEA70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420DEC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (0x7fffULL)));
    zf = ((u32)((((u32)(rbp)) + (0x7fffULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rbp))); rdx = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x7fffULL)));
    zf = ((u32)((((u32)(rdi)) + (0x7fffULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x7fffULL)));
    zf = ((u32)((((u32)(rsi)) + (0x7fffULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0x80008001ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdi))); rdx = 0;
    rax = (u64)(u32)(0x80008001ULL);
    rbp = (u64)(u32)((((u32)(rbp)) >> (0xfULL)));
    zf = ((u32)((((u32)(rbp)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)((u32)rax * (u32)((u32)(rsi))); rdx = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (0xfULL)));
    zf = ((u32)((((u32)(rdi)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)((((u32)(rsi)) >> (0xfULL)));
    zf = ((u32)((((u32)(rsi)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1420DEC3C;
    rbp = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)((u32)(r15));
    L_1420DEC3C:;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) ^ (2ULL)));
    zf = ((u32)((((u32)(rax)) ^ (2ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + rax*2) = (u16)((u16)(rbp));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + rax*2 + 2) = (u16)((u16)(rdi));
    *(u16*)(r10 + rcx*2) = (u16)((u16)(rsi));
    return F_1420DED08_sub_1420DEC00(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) ^ (1ULL)));
    zf = ((u64)(((rax) ^ (1ULL))) == 0); sf = ((u64)(((rax) ^ (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420DF123(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420DF123(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142903E20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420DF136(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420DB310_sub_1420DF136(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420DF871(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0xa824ULL);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1420E03EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rax - 0x50f0befe))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rax - 0x50f0befe))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rax - 0x50f0befe))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rax - 0x50f0befe)))) >> (31)) & 1; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + rbx*2 + 0x2902720));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_1420E2980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2348b) = (u8)(((*(u8*)(rbx + 0x2348b)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + 0x2348b)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + 0x2348b)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + 0x2348b)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbx + 0x3c0324c1) = (u8)(((*(u8*)(rbx + 0x3c0324c1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3c0324c1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3c0324c1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E2C54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x234));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E3070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x41ff408841000002) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2a0));
    return rax;
}

u64 sub_1420E3108(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r11));
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    *(u8*)(r8) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u16)(r9));
    rdx = (u64)(u32)(*(u8*)(rax + r15));
    rax = (u64)(u32)(*(u16*)(r10 + 0x2ac));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r14))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rdi))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rdi)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rdx));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420E4A9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x85ULL)));
    zf = ((u8)((((u8)(rax)) | (0x85ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x85ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) >> (2ULL)));
    zf = ((u64)(((r11) >> (2ULL))) == 0); sf = ((u64)(((r11) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) >> (2ULL)));
    zf = ((u64)(((r10) >> (2ULL))) == 0); sf = ((u64)(((r10) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) | (rdi)));
    zf = ((u64)(((r11) | (rdi))) == 0); sf = ((u64)(((r11) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) | (rbx)));
    zf = ((u64)(((r10) | (rbx))) == 0); sf = ((u64)(((r10) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) >> (2ULL)));
    zf = ((u64)(((r11) >> (2ULL))) == 0); sf = ((u64)(((r11) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (r8)));
    zf = ((u64)(((rcx) | (r8))) == 0); sf = ((u64)(((rcx) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) >> (2ULL)));
    zf = ((u64)(((r10) >> (2ULL))) == 0); sf = ((u64)(((r10) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) | (rdi)));
    zf = ((u64)(((r11) | (rdi))) == 0); sf = ((u64)(((r11) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9*4);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) >> (2ULL)));
    zf = ((u64)(((r11) >> (2ULL))) == 0); sf = ((u64)(((r11) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) | (rdi)));
    zf = ((u64)(((r11) | (rdi))) == 0); sf = ((u64)(((r11) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rcx + rsi));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (0xcfULL)));
    zf = ((u8)((((u8)(r8)) & (0xcfULL))) == 0); sf = ((u8)((((u8)(r8)) & (0xcfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r9)));
    zf = ((u64)(((rax) | (r9))) == 0); sf = ((u64)(((rax) | (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + rsi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (2ULL)));
    zf = ((u8)((((u8)(rcx)) >> (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E4AF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx*4);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (2ULL)));
    zf = ((u8)((((u8)(r8)) >> (2ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (r10)));
    zf = ((u64)(((rcx) | (r10))) == 0); sf = ((u64)(((rcx) | (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rbx)));
    zf = ((u64)(((rcx) | (rbx))) == 0); sf = ((u64)(((rcx) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rsi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc3ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + rsi));
    return rax;
}

u64 sub_1420E4FB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x20) = (u16)(((*(u16*)(rsi + 0x20)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsi + 0x20)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x20)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r11 - 1);
    L_1420E4FC0:;
    *(u8*)(rdx - 1) = (u8)((u8)(r8));
    rcx = (u64)(rcx - 1);
    rax = (u64)(u32)(*(u8*)(rcx));
    rdx = (u64)(((rdx) - (2ULL)));
    zf = ((u64)(rdx) == (u64)(2ULL)); cf = ((u64)(rdx) < (u64)(2ULL)); sf = ((u64)(((rdx) - (2ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E4FC0;
    *(u8*)(rdx - 1) = (u8)((u8)(r8));
    rcx = (u64)(u32)(r11 + r11);
    *(u16*)(r10 + 0x12) = (u16)(0x1002ULL);
    return rax;
}

u64 sub_1420E4FE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx)) + (cf ? 1 : 0)));
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420E5018;
    L_1420E5000:;
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    rcx = (u64)(rcx - 1);
    *(u8*)(rdx - 1) = (u8)((u8)(rax));
    rdx = (u64)(rdx - 2);
    *(u8*)(rdx) = (u8)((u8)(r8));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420E5000;
    L_1420E5018:;
    rcx = (u64)(u32)(r11 + r11);
    *(u16*)(r10 + 0x12) = (u16)(0x1002ULL);
    *(u16*)(r10 + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1420E5026(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
}

u64 sub_1420E536A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x248));
    return rax;
}

u64 sub_1420E60B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x12) = (u8)(((*(u8*)(rsp + 0x12)) + (0xfeULL)));
    zf = ((u8)(((*(u8*)(rsp + 0x12)) + (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rsp + 0x12)) + (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r12 + 0x12));
    rcx = (u64)(u32)(*(u8*)(r12 + 0x11));
    return rax;
}

u64 sub_1420E7C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x16c));
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xeULL) & 31))));
    *(u16*)(rbx + 0x16c) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420E7CB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x16881) = (u8)(((*(u8*)(rcx + 0x16881)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x16881)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x16881)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x412d75ed) = (u8)(((*(u8*)(rbp + 0x412d75ed)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x412d75ed)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x412d75ed)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1420E98E0_sub_1420E7CB6(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x3a0) = (u16)(rax);
    return rax;
}

u64 sub_1420E7CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420E7CEE;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420E7CE0:;
    *(u8*)(rdx + rax) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420E7CE0;
    L_1420E7CEE:;
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    return rax;
}

u64 sub_1420E9F59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8968428bULL)));
    zf = ((u32)((((u32)(rax)) + (0x8968428bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8968428bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420EAF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x24) = (u8)((u8)(r9));
    *(u16*)(rdx) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u8*)(rsp + 0x88));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)((u32)(r11));
    *(u8*)(rbx + 0x26) = (u8)((u8)(rdx));
    rdx = (u64)(u32)((u32)(rdi));
    *(u8*)(rbx + 0x28) = (u8)((u8)(rcx));
    rcx = (u64)(r10);
    *(u8*)(rbx + 0x27) = (u8)((u8)(rax));
    rax = F_1420D8810_sub_1420EAF60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbx + 0x25));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420EAFA4;
    *(u8*)(rbx + 0x29) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1420EAFC3_sub_1420EAF60(rcx, rdx, r8, r9);
    L_1420EAFA4:;
    r8 = (u64)(rbx + 0x29);
    rax = (rax & ~0xFFULL) | (u8)(3ULL);
    { u8 _r = (u8)((u8)(r9)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420EAFB2;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1420EAFB2:;
    *(u8*)(r8) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_1420EB720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142904D00));
    return rax;
}

u64 sub_1420EBC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EBC5A;
    L_1420EBC20:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + r9*4);
    rcx = (u64)(rbp);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EBC42;
    L_1420EBC30:;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r8 + r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420EBC4E;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(((rcx) + (5ULL)));
    zf = ((u64)(((rcx) + (5ULL))) == 0); sf = ((u64)(((rcx) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420EBC30;
    L_1420EBC42:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EBC52;
    rax = (u64)(u32)(*(u16*)(r8 + r15));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1420EBC4E:;
    *(u8*)(rcx + 4) = (u8)((u8)(rdi));
    L_1420EBC52:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420EBC20;
    L_1420EBC5A:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp);
    return rax;
}

u64 sub_1420EBEEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1420EC130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _ua = (u64)(xmm[6]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1420EC155;
    rdx = (u64)((u64)(&g_rip_142904F60));
    rax = F_1420EDC20_sub_1420EC130(rcx, rdx, r8, r9);
    return F_1420EC2BA_sub_1420EC130(rcx, rdx, r8, r9);
    L_1420EC155:;
    r8 = (u64)(u32)(0x12ULL);
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rdx = (u64)(rsp + 0x30);
    rax = F_1420D7740_sub_1420EC130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EC2EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(1ULL)); cf = ((u8)((u8)(rax)) < (u8)(1ULL)); sf = ((u8)((((u8)(rax)) - (1ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420EC2F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142904EE0));
    return rax;
}

u64 sub_1420ECABF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x12c) = (u16)(((*(u16*)(rbx + 0x12c)) | (0x2000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x12c)) | (0x2000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x12c)) | (0x2000ULL))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1420ECACF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1420ECB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420ECCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    rax = F_1420ED170_sub_1420ECCA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_1420ECE41_sub_1420ECCA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ECECE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + rcx + 0x18) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1420ED310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED333;
    rax = (u64)(*(u16*)(rcx + 0x118));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED333;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1420ED333:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1420ED2B0_sub_1420ED310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420ED3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(rcx + 0x238));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    r9 = (u64)(u32)((u32)(rbx));
    r11 = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142905388));
    r10 = (u64)(u32)(0x18ULL);
    rcx = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - (8ULL)));
    zf = ((u32)((u32)(r10)) == (u32)(8ULL)); cf = ((u32)((u32)(r10)) < (u32)(8ULL)); sf = ((u32)((((u32)(r10)) - (8ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420ED406;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x5aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420ED400;
    rax = (u64)(u32)(rcx - 0x61);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420ED406;
    L_1420ED400:;
    *(u8*)(r9 + r11) = (u8)((u8)(rcx));
    return F_1420ED435_sub_1420ED3B0(rcx, rdx, r8, r9);
    L_1420ED406:;
    *(u8*)(r9 + r11) = (u8)(0x5bULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + r8));
    *(u8*)(r9 + r11 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + r8));
    *(u8*)(r9 + r11 + 2) = (u8)((u8)(rax));
    r9 = (u64)(((r9) + (3ULL)));
    zf = ((u64)(((r9) + (3ULL))) == 0); sf = ((u64)(((r9) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (3ULL)));
    zf = ((u32)((((u32)(rbx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420ED42E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx - 0x3a))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx - 0x3a)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx - 0x3a)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x19ULL)));
    zf = ((u8)((((u8)(rax)) + (0x19ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x19ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420ED510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rdx - 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u8*)(r10) = (u8)((u8)(rdi));
    rbx = (u64)(u32)(r11 + 1);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420ED710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_1420ED73D;
    L_1420ED712:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ED73D;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420ED73D;
    *(u8*)(rsp + rax + 0x20) = (u8)((u8)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(0xbfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420ED712;
    goto L_1420ED73D;
    rcx = (u64)(u32)(*(u8*)(r10));
    *(u8*)(rsp + rax + 0x20) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    L_1420ED73D:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    return rax;
}

u64 sub_1420EDC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rdx);
    r10 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EDC81;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420EDC65;
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(rdx + 1);
    L_1420EDC41:;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420EDC65;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420EDC62;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (2ULL)));
    zf = ((u32)((((u32)(r8)) + (2ULL))) == 0); sf = ((u32)((((u32)(r8)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) - (r9)));
    zf = ((u64)(rcx) == (u64)(r9)); cf = ((u64)(rcx) < (u64)(r9)); sf = ((u64)(((rcx) - (r9))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420EDC41;
    goto L_1420EDC65;
    L_1420EDC62:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    L_1420EDC65:;
    rax = (u64)(*(u16*)(r10 + 0x120));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EDC81;
    rdx = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(r10);
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1420EDC81:;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(u32)(2ULL);
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rbx = (u64)(((rbx) + (r9)));
    zf = ((u64)(((rbx) + (r9))) == 0); sf = ((u64)(((rbx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14050EF1C_sub_1420EDC20(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_142905410));
    r8 = (u64)(rbx);
    rax = F_140204510_sub_1420EDC20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1420EE8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return F_1420EE906_sub_1420EE8F0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(3ULL);
    return rax;
}

u64 sub_1420EEBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(r10 + rax - 1));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    *(u8*)(r9 + rax - 1) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u32)(r11));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420EEBF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x57) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x57)) >> ((0x40ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x57)) << ((8 - ((0x40ULL) & 7)) & 7))));
    return rax;
}

u64 sub_1420EED61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(rcx + r8);
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420EEF98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x26c93) = (u8)(((*(u8*)(rbx + 0x26c93)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x26c93)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x26c93)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    *(u8*)(rsp + 0x33) = (u8)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x32) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420EEF98(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420EF1B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x228) = (u16)(rax);
    return rax;
}

u64 sub_1420EF1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)((u32)(r15));
    *(u8*)(rbx + 0x28c) = (u8)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xdULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_1420EF1EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsp));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_1420EF370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_1420EFC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1420EDEE0_sub_1420EFC70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x240));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420EFCA2;
    rax = (u64)(*(u16*)(rbx + 0x248));
    *(u16*)(rbx + 0x240) = (u16)(rax);
    *(u16*)(rbx + 0x248) = (u16)(rcx);
    L_1420EFCA2:;
    *(u16*)(rbx + 0x234) = (u16)((*(u16*)(rbx + 0x234)) + 1); zf = ((u16)(*(u16*)(rbx + 0x234)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x234));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x220)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420F0EC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x5b) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F0ECE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_146C74FEB_sub_1420F0ECE(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x74a7dbbc) = (u8)(((*(u8*)(rax - 0x74a7dbbc)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x74a7dbbc)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x74a7dbbc)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xe8ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xe8ULL) & 31)) & 31))));
    *(u8*)(rax - 0x74a6dbbc) = (u8)(((*(u8*)(rax - 0x74a6dbbc)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xe8ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xe8ULL) & 31)) & 31))));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F0EE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x5a) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420F0EE8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1420F1230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420F1241;
    rdx = (u64)((u64)(&g_rip_142905AD0));
    rax = F_1420EDC20_sub_1420F1230(rcx, rdx, r8, r9);
    L_1420F1241:;
    rax = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + 0x23) = (u8)((u8)(rsi));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x25) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x26) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x27) = (u8)((u8)(rdi));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbp));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F1306;
    rdx = (u64)(u32)(0x70485973ULL);
    r8 = (u64)(u32)(9ULL);
    rcx = (u64)(rbx);
    rax = F_1420EF960_sub_1420F1230(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(9ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420E9660_sub_1420F1230(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(9ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F1230(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x48);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x4b) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x4a) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420F1230(rcx, rdx, r8, r9);
    L_1420F1306:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1420F17D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420F17F0;
    rdx = (u64)((u64)(&g_rip_1429056D0));
    rax = F_1420EDC20_sub_1420F17D0(rcx, rdx, r8, r9);
    L_1420F17F0:;
    *(u8*)(rsp + 0x38) = (u8)((u8)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F1875;
    rdx = (u64)(u32)(0x73524742ULL);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1420EF960_sub_1420F17D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_1420E9660_sub_1420F17D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F17D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x26c));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x33) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x32) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x48c) = (u16)(0x82ULL);
    rax = F_1420E9660_sub_1420F17D0(rcx, rdx, r8, r9);
    L_1420F1875:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1420F1BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u8*)(rdx + 2));
    return rax;
}

u64 sub_1420F2690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x3f) = (u8)(((*(u8*)(rcx - 0x3f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x3f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x3f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1050E6EA2_sub_1420F2690(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((~((u32)(r8))));
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1420E90E0_sub_1420F2690(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    return rax;
}

u64 sub_1420F26AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    cf = ((u32)((u32)(rax)) >> ((0x10ULL) & 31)) & 1;
    if (!cf) goto L_1420F26D3;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(rdi);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_1420E9070_sub_1420F26AC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    rax = (u64)(u32)((u32)(r8));
    L_1420F26D3:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F26FB;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(*(u8*)(rbx + 0x288));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_1420F2100_sub_1420F26AC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    rax = (u64)(u32)((u32)(r8));
    L_1420F26FB:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F271B;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(rdi);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_1420E9290_sub_1420F26AC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    rax = (u64)(u32)((u32)(r8));
    L_1420F271B:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2742;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    r8 = (u64)(rbx + 0x2fd);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_1420F2290_sub_1420F26AC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    rax = (u64)(u32)((u32)(r8));
    L_1420F2742:;
    cf = ((u32)((u32)(rax)) >> ((0x11ULL) & 31)) & 1;
    if (!cf) goto L_1420F2764;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(rdi);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_1420F2500_sub_1420F26AC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    rax = (u64)(u32)((u32)(r8));
    L_1420F2764:;
    cf = ((u32)((u32)(rax)) >> ((0x13ULL) & 31)) & 1;
    if (!cf) goto L_1420F2820;
    rax = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x10));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F27C2;
    { u8 _a = (u8)(*(u8*)(rdi + 0x11)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(*(u16*)(rdi));
    if (!zf) goto L_1420F27A5;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2820;
    rdx = (u64)(u32)((u32)(rcx));
    L_1420F2793:;
    *(u8*)(rax + 3) = (u8)((~(*(u8*)(rax + 3))));
    rax = (u64)(rax + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F2793;
    goto L_1420F2820;
    L_1420F27A5:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2820;
    rdx = (u64)(rcx);
    L_1420F27B0:;
    *(u8*)(rax + 6) = (u8)((~(*(u8*)(rax + 6))));
    *(u8*)(rax + 7) = (u8)((~(*(u8*)(rax + 7))));
    rax = (u64)(rax + 8);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F27B0;
    goto L_1420F2820;
    L_1420F27C2:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F2820;
    { u8 _a = (u8)(*(u8*)(rdi + 0x11)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(*(u16*)(rdi));
    if (!zf) goto L_1420F27FE;
    rdx = (u64)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2820;
    r9 = (u64)(u32)((u32)(rcx));
    L_1420F27E0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 2);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    *(u8*)(rax - 1) = (u8)((u8)(rcx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F27E0;
    goto L_1420F2820;
    L_1420F27FE:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2820;
    rdx = (u64)(rcx);
    L_1420F2810:;
    *(u8*)(rax + 2) = (u8)((~(*(u8*)(rax + 2))));
    *(u8*)(rax + 3) = (u8)((~(*(u8*)(rax + 3))));
    rax = (u64)(rax + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420F2810;
    L_1420F2820:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F283F;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(rdi);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_1420E8CB0_sub_1420F26AC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x16c));
    L_1420F283F:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F2857;
    rdx = (u64)(*(u16*)(rbx + 0x248));
    rcx = (u64)(rdi);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_1420E8F80_sub_1420F26AC(rcx, rdx, r8, r9);
    L_1420F2857:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420F28CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x23b));
    *(u8*)(rbx + 0x450) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x23a));
    *(u8*)(rbx + 0x451) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x239));
    return rax;
}

u64 sub_1420F28ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x45283) = (u8)(((*(u8*)(rax + 0x45283)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x45283)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x45283)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F3460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rdi + 0x478));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F347C;
    r8 = (u64)(r12);
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_1420F3460(rcx, rdx, r8, r9);
    L_1420F347C:;
    rdx = (u64)(r14);
    *(u16*)(rdi + 0x478) = (u16)(rsi);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x480) = (u16)(rbp);
    rax = F_1420E9880_sub_1420F3460(rcx, rdx, r8, r9);
    goto L_1420F34AC;
    rbx = (u64)(u32)(0xfffffff9ULL);
    L_1420F349C:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1420E9880_sub_1420F3460(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420F3509;
    L_1420F34AC:;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(*(u16*)(rsp + 0x90)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420F3509;
    rdx = (u64)((u64)(&g_rip_142905C58));
    rcx = (u64)(rdi);
    rax = F_1420ED110_sub_1420F3460(rcx, rdx, r8, r9);
    goto L_1420F3509;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420F349C;
    rdx = (u64)(rsi);
    rbx = (u64)(u32)(rax - 7);
    rcx = (u64)(rdi);
    rax = F_1420E9880_sub_1420F3460(rcx, rdx, r8, r9);
    goto L_1420F3509;
    rbx = (u64)(u32)(0xfffffffcULL);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1420DBBB0_sub_1420F3460(rcx, rdx, r8, r9);
    goto L_1420F3509;
    rdx = (u64)(u32)(1ULL);
    rax = F_1420DBBB0_sub_1420F3460(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0xfffffff9ULL);
    goto L_1420F3509;
    rbx = (u64)(u32)(0xfffffff9ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rax));
    L_1420F3509:;
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rbx));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rdi + 0x170) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F3690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(r8*4);
    rdi = (u64)(u32)((u32)(rbp));
    r14 = (u64)(u32)(rbp + 4);
    r15 = (u64)(u32)(rbp - 4);
    return rax;
}

u64 sub_1420F3970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)((u32)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1420F398E;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    *(u16*)(r12 + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420F398E:;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) + (7ULL)));
    zf = ((u64)(((rax) + (7ULL))) == 0); sf = ((u64)(((rax) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F3D7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rsp + 0x348) = (u16)(rdi);
    rax = (u64)((i32)rax * (i32)((u32)(rbp))); rdx = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420F3DA3;
    rcx = (u64)(u32)(*(u8*)(rbx + 0x288));
    rdi = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1420F3DA8_sub_1420F3D7A(rcx, rdx, r8, r9);
    L_1420F3DA3:;
    rdi = (u64)(u32)(0x100ULL);
    return rax;
}

u64 sub_1420F41B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    return rax;
}

u64 sub_1420F426E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rbp - 0x3e));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(r14);
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rbp - 0x3d));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(r15);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rbp - 0x3b));
    r15 = (u64)(u32)((u32)(r8));
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(*(u8*)(rbp - 0x3c));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u8*)(rbp - 0x3a));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x39));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x37));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { r11 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(*(u8*)(rbp - 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 4) = (u16)((u32)(r11));
    rax = (u64)(u32)(*(u8*)(rbp - 0x36));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x35));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x33));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { r14 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(*(u8*)(rbp - 0x34));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)((u32)(r14));
    rax = (u64)(u32)(*(u8*)(rbp - 0x32));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x31));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x2f));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420F4579(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1420E96E0_sub_1420F4579(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1420D8770_sub_1420F4579(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0xf8));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rdi + rdx) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420F48A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x228ULL)));
    zf = ((u64)(((rsp) + (0x228ULL))) == 0); sf = ((u64)(((rsp) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(rbx);
    rax = F_1420F3130_sub_1420F48A6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F5306(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(9ULL);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1420F5B4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + rdi) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1420F3130_sub_1420F5B4A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F5C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x444));
    r14 = (u64)(rdx);
    rsi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1420F5E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    *(u16*)(r11 + r9 + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 2));
    *(u16*)(r11 + r9 + 4) = (u16)((u16)(rax));
    rcx = (u64)(u32)(*(u8*)(rbx + 3));
    goto L_1420F5ED5;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    r8 = (u64)(rbx + 8);
    rdx = (u64)(u32)(*(u8*)(rbx));
    rcx = (u64)(u32)((u16)(rsi));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)((u16)(rsi));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + r9) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rbx + 3));
    rdx = (u64)(u32)(*(u8*)(rbx + 2));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)((u16)(rsi));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + r9 + 2) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rbx + 5));
    rdx = (u64)(u32)(*(u8*)(rbx + 4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rsi));
    *(u16*)(r11 + r9 + 4) = (u16)((u16)(rdx));
    rcx = (u64)(u32)(*(u8*)(rbx + 6));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rbx + 7));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1420F5ED5:;
    *(u16*)(r11 + r9 + 6) = (u16)((u16)(rcx));
    rbx = (u64)(r8);
    rdx = (u64)(u32)(*(u8*)(r8));
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rcx = (u64)(u32)((u16)(rsi));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    return rax;
}

u64 sub_1420F5EF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 3) = (u16)(((*(u16*)(rsi + 3)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rsi + 3)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 3)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x43) = (u8)(((*(u8*)(rsi + 0x43)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x43)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x43)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx + 8) = (u16)((u32)(rdx));
    r11 = (u64)(((r11) + (0xaULL)));
    zf = ((u64)(((r11) + (0xaULL))) == 0); sf = ((u64)(((r11) + (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420F5F12;
    r9 = (u64)(*(u16*)(rsp + 0x30));
    return F_1420F5E50_sub_1420F5EF3(rcx, rdx, r8, r9);
    L_1420F5F12:;
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_1420EC6F0_sub_1420F5EF3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420F6E91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x178));
    rcx = (u64)(u32)(*(u8*)(rax));
    return rax;
}

u64 sub_1420F7B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1420E64C0_sub_1420F7B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F7E61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1420ED310_sub_1420F7E61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F7F11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(r8);
    rdx = (u64)(rdi);
    if ((!cf && !zf)) { r14 = (u64)(rcx); }
    rcx = (u64)(rbp + 0x30);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_1420F7F11(rcx, rdx, r8, r9);
    rax = (u64)(rbx + r14);
    return rax;
}

u64 sub_1420F833E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F80B0_sub_1420F833E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rsi + 0x4d)); *(u16*)(rsi + 0x4d) = (u16)(_xt); }
    return rax;
}

u64 sub_1420F835A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u16 _a = (u16)(*(u16*)(r11 + 0xb)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdi = (u64)(rdx);
    rax = F_1420F81D0_sub_1420F835A(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_1420F842A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_1420F81D0_sub_1420F842A(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(0x6a09e667ULL);
    return rax;
}

u64 sub_1420F8820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(r13);
    rdi = (u64)(r15);
    rdi = (u64)(((rdi) >> (5ULL)));
    zf = ((u64)(((rdi) >> (5ULL))) == 0); sf = ((u64)(((rdi) >> (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)((u64)(&g_rip_1429062D8));
    r13 = (u64)(*(u16*)(r13 + rax*8));
    rcx = (u64)(rdi);
    rdx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    r15 = (u64)(u32)((((u32)(r15)) & (0x1fULL)));
    zf = ((u32)((((u32)(r15)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(r15)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((long long)(rax) * (long long)(rdi)));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420F88AF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    rdx = (u64)(rbp);
    rcx = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + r15);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420F88A8;
    L_1420F8890:;
    rax = (u64)(u32)(*(u8*)(r14));
    rsi = (u64)(rsi + 1);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsi - 1) = (u8)((u8)(rax));
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420F8890;
    L_1420F88A8:;
    *(u8*)(rbp + 0x4cf) = (u8)((u8)(r15));
    L_1420F88AF:;
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u8*)(rcx + 0x4cf));
    return rax;
}

u64 sub_1420F89A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420F89A9;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1420F89A9:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x4ac) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1420F8A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x100) = (u8)((*(u8*)(rcx + 0x100)) + 1); zf = ((u8)(*(u8*)(rcx + 0x100)) == 0);
    r9 = (u64)(u32)(*(u8*)(rcx + 0x100));
    rax = (u64)(u32)(*(u8*)(r9 + rcx));
    *(u8*)(rcx + 0x101) = (u8)(((*(u8*)(rcx + 0x101)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x101)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x101)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rcx + 0x101));
    rdx = (u64)(u32)(*(u8*)(r9 + rcx));
    rax = (u64)(u32)(*(u8*)(r8 + rcx));
    *(u8*)(r9 + rcx) = (u8)((u8)(rax));
    *(u8*)(r8 + rcx) = (u8)((u8)(rdx));
    rax = (u64)(u32)(*(u8*)(rcx + 0x100));
    rdx = (u64)(u32)(*(u8*)(rcx + 0x101));
    rdx = (u64)(u32)(*(u8*)(rdx + rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rax + rcx))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rax + rcx)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rax + rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)(*(u8*)(rax + rcx));
    return rax;
}

u64 sub_1420F8BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x80) = (u16)(0ULL);
    rdi = (u64)(rdx);
    r8 = (u64)(u32)(*(u8*)(rdx + 0x88));
    rbx = (u64)(rcx);
    *(u8*)(rcx + 0x88) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u16*)(rdx + 0x8c));
    return rax;
}

u64 sub_1420F8D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142906328));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_142906338));
    rcx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_142906348));
    rcx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1420F9220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rdi = (u64)(r8);
    rcx = (u64)(rdx);
    rsi = (u64)(rdx);
    rax = F_1421266B0_sub_1420F9220(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(u32)(0x92492493ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r9))); rdx = 0;
    rbx = (u64)(u32)(r9 + rdx);
    return rax;
}

u64 sub_1420F9281(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142125390_sub_1420F9281(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1421258E0_sub_1420F9281(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421257E0_sub_1420F9281(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_142125290_sub_1420F9281(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1420F930B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142125390_sub_1420F930B(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1420F9370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8);
    return rax;
}

u64 sub_1420F93C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rcx);
    return F_142126380_sub_1420F93C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F93D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r9);
    return rax;
}

u64 sub_1420F93D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x75) = (u16)((((u16)(*(u16*)(rbp - 0x75)) >> ((0xd0ULL) & 15)) | ((u16)(*(u16*)(rbp - 0x75)) << ((16 - ((0xd0ULL) & 15)) & 15))));
    r9 = (u64)(rdx);
    r8 = (u64)(rcx);
    rdx = (u64)(rax);
    rcx = (u64)(r10);
    return F_142125A20_sub_1420F93D2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F93F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_1420F9460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1404FF610_sub_1420F9460(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_142125290_sub_1420F9460(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdx + 0x2b) = (u8)(((*(u8*)(rdx + 0x2b)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0x2b)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x2b)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420F9490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(r8);
    rdx = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_142125630_sub_1420F9490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F9870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8);
    r9 = (u64)(rdx);
    r8 = (u64)(rcx);
    rdx = (u64)(rax);
    rcx = (u64)(r9);
    return F_142125860_sub_1420F9870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420F9DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142779998));
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r9);
    rax = F_1420F90C0_sub_1420F9DC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx + 0x30);
    rdx = (u64)(rdi);
    rax = F_1420F90C0_sub_1420F9DC0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420FA1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1420F9760_sub_1420FA1C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rbp + 0x20);
    rax = F_1420F9600_sub_1420FA1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp + 0x20);
    rdx = (u64)(r15);
    rax = F_1420F93F0_sub_1420FA1C0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp + 0x40);
    rax = F_1420F91B0_sub_1420FA1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_1420F91B0_sub_1420FA1C0(rcx, rdx, r8, r9);
    goto L_1420FA1FA;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420FA1FA:;
    rcx = (u64)(rbp + 0x20);
    rax = F_1420F91B0_sub_1420FA1C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x88));
    return rax;
}

u64 sub_1420FAF49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rax + r13 + 0x29069d0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x1e0)));
    r8 = (u64)(rbp);
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1420FB210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    r13 = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420FB240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(r8);
    r15 = (u64)(((r15) >> (0xeULL)));
    zf = ((u64)(((r15) >> (0xeULL))) == 0); sf = ((u64)(((r15) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r15) * (long long)((u64)(long long)(-0x4000LL))));
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_1420FB3F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(r9);
    r14 = (u64)(r8);
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0x10ULL);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420FBE39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rax + r13 + 0x2906890));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x160)));
    r8 = (u64)(rbp);
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1420FC100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    r13 = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420FC130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(r8);
    r15 = (u64)(((r15) >> (0xeULL)));
    zf = ((u64)(((r15) >> (0xeULL))) == 0); sf = ((u64)(((r15) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r15) * (long long)((u64)(long long)(-0x4000LL))));
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_1420FC2E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(r9);
    r14 = (u64)(r8);
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0x10ULL);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420FCD29(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rax + r13 + 0x2906930));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x1a0)));
    r8 = (u64)(rbp);
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1420FCFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    r13 = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420FD020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(r8);
    r15 = (u64)(((r15) >> (0xeULL)));
    zf = ((u64)(((r15) >> (0xeULL))) == 0); sf = ((u64)(((r15) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r15) * (long long)((u64)(long long)(-0x4000LL))));
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_1420FD1D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(r9);
    r14 = (u64)(r8);
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0x10ULL);
    { u64 _a = (u64)(r8), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420FDC46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdi);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r12 + rax*8 + 0x2906f08)))(rcx, rdx, r8, r9);
    rbp = (u64)(r14);
    rbp = (u64)(u32)((((u32)(rbp)) & (0xfULL)));
    zf = ((u32)((((u32)(rbp)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420FDD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + rax*8 + 0x2906be8)))(rcx, rdx, r8, r9);
    rbp = (u64)(r14);
    rbp = (u64)(u32)((((u32)(rbp)) & (0xfULL)));
    zf = ((u32)((((u32)(rbp)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (rbp)));
    zf = ((u64)(r14) == (u64)(rbp)); cf = ((u64)(r14) < (u64)(rbp)); sf = ((u64)(((r14) - (rbp))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FDDE1;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdx = (u64)(rdi + 0x10);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)((long long)(short)(*(u16*)(r15 + 0x160)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + r12 + 0x2906890)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rbp));
    L_1420FDDD0:;
    rcx = (u64)(u32)(*(u8*)(rax + rdi + 0x10));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u8*)(rax + rsi) = (u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420FDDD0;
    L_1420FDDE1:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1420FE200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)(*(u16*)(rax + 1)); *(u16*)(rax + 1) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(r12);
    rdx = (u64)(rsi);
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r12 + rax*8 + 0x2906c88)))(rcx, rdx, r8, r9);
    rbp = (u64)(r14);
    rbp = (u64)(u32)((((u32)(rbp)) & (0xfULL)));
    zf = ((u32)((((u32)(rbp)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (rbp)));
    zf = ((u64)(r14) == (u64)(rbp)); cf = ((u64)(r14) < (u64)(rbp)); sf = ((u64)(((r14) - (rbp))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FE281;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)((long long)(short)(*(u16*)(r15 + 0x160)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + r12 + 0x2906890)))(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rbp));
    L_1420FE270:;
    rcx = (u64)(u32)(*(u8*)(rax + rbx + 0x10));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u8*)(rax + rsi) = (u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rsi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420FE270;
    L_1420FE281:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1420FE8FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_142906490));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    return rax;
}

u64 sub_1420FECF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    *(u16*)(rdi + 0x20) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1420FF920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x1a0)));
    r9 = (u64)((u64)(&g_rip_142906530));
    return rax;
}

u64 sub_1420FF9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420FFED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403648C0_sub_1420FFED0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(4ULL);
    r14 = (u64)(u32)((u8)(rax));
    rax = F_1403648C0_sub_1420FFED0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x10ULL);
    rbp = (u64)(u32)((u8)(rax));
    rax = F_1403648C0_sub_1420FFED0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x20ULL);
    rsi = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_1420FFF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    goto L_1420FFF72;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FFF78;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420FFF78;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    L_1420FFF72:;
    if (zf) goto L_1420FFF78;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1420FFF7A;
    L_1420FFF78:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420FFF7A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1420FFFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rdi);
    *(u16*)(rsi + 0x1e0) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = (u64)((u64)(&g_rip_1429065C0));
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xf0);
    *(u16*)(rsp + 0x20) = (u16)(0xeULL);
    return rax;
}

} // namespace wow
