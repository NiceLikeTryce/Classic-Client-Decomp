#include "wow/types.h"

namespace wow {

extern void T_sub_142266650();
void sub_142266650() { T_sub_142266650(); }
extern void T_sub_142267D40(void*);
void sub_142267D40(u8* p) { T_sub_142267D40(p + (8)); }

extern void T_sub_14225C820(void*);
void sub_14225C820(u8* p) { T_sub_14225C820(p + (8)); }
extern void T_sub_1422732C0(void*);
void sub_1422732C0(u8* p) { T_sub_1422732C0(p + (8)); }

extern i32 A_sub_14225F860(void*, const char*, u64);

extern u8 vt_sub_14225C2C0; extern void A_sub_14225C2C0(void*); extern void B_sub_14225C2C0(void*, u32);
u8* sub_14225C2C0(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &vt_sub_14225C2C0; A_sub_14225C2C0(p); if (d & 1) B_sub_14225C2C0(p, 0x10); return p; }

extern u8 g_sub_142271E50; extern void A_sub_142271E50(void*, void*, i32, u32); extern void B_sub_142271E50(void*, u32);

void sub_14225C590(u8* p) { void* o = p + 0x18; (*reinterpret_cast<void(***)(void*)>(o))[2](o); }

void sub_14225C930(u8* p) { void* o = p + 0x18; (*reinterpret_cast<void(***)(void*)>(o))[1](o); }



void sub_14225C640(u8* p) { void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(p + 0x18); vt[4](p + 0x18); }


extern long long A_sub_142260E40(void*, void*, void*, u32, void*); u8 sub_142260E40(void** p, void** q) { return A_sub_142260E40(q[0], q[1], p[0], 0, p[1]) != -1; }

extern void A_sub_14226BB60(u8*); extern void T_sub_14226BB60(u8*); void sub_14226BB60(u8* p) { A_sub_14226BB60(p + 0x10); T_sub_14226BB60(p + 0x10); }

extern u8 g_sub_142271E50; extern void A_sub_142271E50(void*, void*, i32, u32); extern void B_sub_142271E50(u8*, u32); u8* sub_142271E50(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_142271E50(*reinterpret_cast<void**>(p + 0x10), &g_sub_142271E50, -6, 0); if (d & 1) B_sub_142271E50(p, 0x78); return p; }




u8 sub_142250910(u8* p, u64 a, u64 b) { for (i32 i = 0; (u64)i < *reinterpret_cast<u64*>(p + 0x10); ++i) { u8* q = (*reinterpret_cast<u8***>(p + 8))[i]; auto vt = *reinterpret_cast<u8 (*const**)(u8*, u64, u64)>(q); if (vt[1](q, a, b)) return 1; } return 0; }

extern void A_sub_1422570F0(u8*); void sub_1422570F0(u8* p) { u8 ch = p[0x90]; i32 col; if (ch == 0xa) { ++*reinterpret_cast<i32*>(p + 0xac); col = 0; } else { col = *reinterpret_cast<i32*>(p + 0xb0); if (ch == 9) col = col - (col % 8) + 8; else ++col; } *reinterpret_cast<i32*>(p + 0xb0) = col; i32 idx = *reinterpret_cast<i32*>(p + 0xa4); *reinterpret_cast<i32*>(p + 0xa4) = idx + 1; if (idx + 1 < *reinterpret_cast<i32*>(p + 0xa0)) p[0x90] = (*reinterpret_cast<u8**>(p + 0x98))[idx + 1]; else A_sub_1422570F0(p); }

extern i32 A_sub_14225F860(u8*, u8*, u64); u8 sub_14225F860(u8* p, u8* q) { u64 n = 0; if (*q) { n = (u64)-1; do ++n; while (q[n]); } if (*reinterpret_cast<u64*>(p + 8) != n) return 0; return A_sub_14225F860(*reinterpret_cast<u8**>(p), q, n) == 0; }

void sub_142247A20(u8* p) { *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u16*>(p + 0x58) = 0; }

u64 sub_14225EB10(u8* p, u64 d) { u64 n = d + 2; return (*reinterpret_cast<u64 (*const**)(u8*, u64)>(p))[2](p, n) + n; }

void F1_sub_1422726F0(u8*, u32);
void sub_1422726F0(u8* c, u32* d) {
    F1_sub_1422726F0(*(u8**)(c + 8), *d);
}

void F1_sub_142271E40(u8*);
void sub_142271E40(u8* c) { F1_sub_142271E40(c - 8); }

extern u8 g_rip_14291B731;
u64 F_1422479B0_sub_1422447A0(u64, u64, u64, u64);
u64 F_142247DB0_sub_142244A00(u64, u64, u64, u64);
extern u8 g_rip_1432F79E8;
u64 F_1403D16A0_sub_142244B30(u64, u64, u64, u64);
u64 F_14221C6C0_sub_142244B30(u64, u64, u64, u64);
u64 F_1403D16A0_sub_142244BC0(u64, u64, u64, u64);
u64 F_14221C6C0_sub_142244BC0(u64, u64, u64, u64);
u64 F_1403D1410_sub_142244C80(u64, u64, u64, u64);
u64 F_14221C6C0_sub_142244C80(u64, u64, u64, u64);
u64 F_1403D16A0_sub_142244E20(u64, u64, u64, u64);
u64 F_14221C6C0_sub_142244E20(u64, u64, u64, u64);
u64 F_142224A00_sub_142244E20(u64, u64, u64, u64);
u64 F_15598506A_sub_142244EBD(u64, u64, u64, u64);
u64 F_1403D1410_sub_142244FEF(u64, u64, u64, u64);
u64 F_1403D1860_sub_142244FEF(u64, u64, u64, u64);
u64 F_1403D1410_sub_1422450F0(u64, u64, u64, u64);
u64 F_1403D1410_sub_142245520(u64, u64, u64, u64);
u64 F_14221C6C0_sub_142245660(u64, u64, u64, u64);
u64 F_1403D1210_sub_1422456AE(u64, u64, u64, u64);
u64 F_1403D16A0_sub_1422456AE(u64, u64, u64, u64);
u64 F_14221C6C0_sub_1422456AE(u64, u64, u64, u64);
u64 F_142224A00_sub_1422456AE(u64, u64, u64, u64);
u64 F_14221C6C0_sub_1422458C0(u64, u64, u64, u64);
u64 F_1422344F0_sub_142245CFD(u64, u64, u64, u64);
u64 F_1403D0750_sub_142245D24(u64, u64, u64, u64);
u64 F_142245D58_sub_142245D24(u64, u64, u64, u64);
u64 F_1422346C0_sub_142245F2D(u64, u64, u64, u64);
u64 F_1422468E9_sub_1422468CC(u64, u64, u64, u64);
extern u8 g_rip_1432F7A18;
u64 F_14221C820_sub_1422475AF(u64, u64, u64, u64);
extern u8 g_rip_1403CC420;
extern u8 g_rip_142CB0008;
extern u8 g_rip_142CB0010;
u64 F_1403CC660_sub_142247A5A(u64, u64, u64, u64);
u64 F_1403D09B0_sub_142247A5A(u64, u64, u64, u64);
u64 F_1403CDC70_sub_142248890(u64, u64, u64, u64);
u64 F_1422254D0_sub_142248890(u64, u64, u64, u64);
u64 F_1403CDC70_sub_142248970(u64, u64, u64, u64);
u64 F_1403CDC70_sub_142248AE0(u64, u64, u64, u64);
u64 F_1422254D0_sub_142248AE0(u64, u64, u64, u64);
u64 F_140210370_sub_14224A3A0(u64, u64, u64, u64);
u64 F_1422479B0_sub_14224A3A0(u64, u64, u64, u64);
u64 F_14224A3C4_sub_14224A3A0(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C503A0;
u64 F_14020AD90_sub_14224D530(u64, u64, u64, u64);
u64 F_142251470_sub_14224D530(u64, u64, u64, u64);
extern u8 g_rip_142C50300;
u64 F_14020AD90_sub_14224D630(u64, u64, u64, u64);
u64 F_142251570_sub_14224D630(u64, u64, u64, u64);
u64 F_140209E60_sub_14224DC60(u64, u64, u64, u64);
u64 F_14224DDF0_sub_14224DDE0(u64, u64, u64, u64);
u64 F_14224E830_sub_14224DF96(u64, u64, u64, u64);
u64 F_14224F35C_sub_14224F399(u64, u64, u64, u64);
u64 F_14224E250_sub_14224F3B0(u64, u64, u64, u64);
u64 F_14224F3B0_sub_14224F3B0(u64, u64, u64, u64);
u64 F_142234E50_sub_142250C87(u64, u64, u64, u64);
u64 F_142235D10_sub_142250C87(u64, u64, u64, u64);
u64 F_142250C7B_sub_142250C87(u64, u64, u64, u64);
u64 F_142250C7B_sub_142250CF3(u64, u64, u64, u64);
u64 F_142235D10_sub_142250EB0(u64, u64, u64, u64);
u64 F_142250E88_sub_142250EB0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_142251180(u64, u64, u64, u64);
u64 F_1403CE4E0_sub_142251180(u64, u64, u64, u64);
u64 F_1403CEC40_sub_142251180(u64, u64, u64, u64);
u64 F_1403CF700_sub_142251180(u64, u64, u64, u64);
u64 F_1403D0BA0_sub_142251180(u64, u64, u64, u64);
u64 F_142234E50_sub_142251180(u64, u64, u64, u64);
u64 F_142235D10_sub_142251180(u64, u64, u64, u64);
extern u8 g_rip_142C504E0;
u64 F_14020AD90_sub_1422514F0(u64, u64, u64, u64);
u64 F_1422514F0_sub_1422514F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142251570(u64, u64, u64, u64);
u64 F_142251570_sub_142251570(u64, u64, u64, u64);
u64 F_140209E60_sub_142252660(u64, u64, u64, u64);
u64 F_14020A000_sub_142252660(u64, u64, u64, u64);
u64 F_14020AD90_sub_142252660(u64, u64, u64, u64);
u64 F_1402C9160_sub_142252660(u64, u64, u64, u64);
u64 F_1403CC700_sub_142252660(u64, u64, u64, u64);
u64 F_142252180_sub_142252660(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142258960(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142258E1B(u64, u64, u64, u64);
u64 F_1401FE710_sub_142258F40(u64, u64, u64, u64);
u64 F_14020AD90_sub_142258F40(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142258F40(u64, u64, u64, u64);
u64 F_142259420_sub_142258F40(u64, u64, u64, u64);
u64 F_140527928_sub_14225B640(u64, u64, u64, u64);
u64 F_140536754_sub_14225B640(u64, u64, u64, u64);
u64 F_1402C9160_sub_14225C028(u64, u64, u64, u64);
u64 F_1403D2D70_sub_14225C0D3(u64, u64, u64, u64);
extern u8 g_rip_142922EB0;
extern u8 g_rip_142922EC8;
u64 F_140209E60_sub_14225C3C8(u64, u64, u64, u64);
u64 F_1403D1A90_sub_14225C3C8(u64, u64, u64, u64);
u64 F_1403D1AA0_sub_14225C3C8(u64, u64, u64, u64);
u64 F_1403D2D60_sub_14225C3C8(u64, u64, u64, u64);
u64 F_19EAF0C61_sub_14225C3C8(u64, u64, u64, u64);
extern u8 g_rip_142922F80;
extern u8 g_rip_142923018;
u64 F_1403CC540_sub_14225C760(u64, u64, u64, u64);
u64 F_1403CC670_sub_14225C760(u64, u64, u64, u64);
u64 F_1403CC730_sub_14225C760(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14225C760(u64, u64, u64, u64);
u64 F_140536754_sub_14225C760(u64, u64, u64, u64);
u64 F_140547C60_sub_14225C760(u64, u64, u64, u64);
u64 F_140536754_sub_14225C7D0(u64, u64, u64, u64);
u64 F_140547C60_sub_14225C7D0(u64, u64, u64, u64);
u64 F_14225CF30_sub_14225CEBC(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
extern u8 g_rip_142C2BFB0;
u64 F_14020AD90_sub_14225D8E0(u64, u64, u64, u64);
u64 F_140D913B0_sub_14225D8E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14225E5AB(u64, u64, u64, u64);
u64 F_14225D9A0_sub_14225E5AB(u64, u64, u64, u64);
u64 F_14225E900_sub_14225E5AB(u64, u64, u64, u64);
u64 F_142262640_sub_14225EB30(u64, u64, u64, u64);
u64 F_1401FE710_sub_14225EED0(u64, u64, u64, u64);
extern u8 g_rip_142BE7B40;
u64 F_14020AD90_sub_14225FDD0(u64, u64, u64, u64);
extern u8 g_rip_142BDDA80;
extern u8 g_rip_142BDDAA0;
extern u8 g_rip_142BDDAA8;
extern u8 g_rip_142BDDAB8;
extern u8 g_rip_142BDDAC0;
extern u8 g_rip_142BDDAE8;
u64 F_1404DF040_sub_142260440(u64, u64, u64, u64);
u64 F_14225F970_sub_142260440(u64, u64, u64, u64);
u64 F_142262A20_sub_142260440(u64, u64, u64, u64);
u64 F_14020AD90_sub_142263CC9(u64, u64, u64, u64);
extern u8 g_rip_1425EEE10;
extern u8 g_rip_142923650;
u64 F_140209CE0_sub_142265FB6(u64, u64, u64, u64);
extern u8 g_rip_142923608;
u64 F_1401FE710_sub_1422668BE(u64, u64, u64, u64);
u64 F_1404E4330_sub_142268F30(u64, u64, u64, u64);
u64 F_14226D240_sub_142268F30(u64, u64, u64, u64);
extern u8 g_rip_142C34EE0;
u64 F_14020AD90_sub_14226AD60(u64, u64, u64, u64);
u64 F_140215D70_sub_14226AD60(u64, u64, u64, u64);
u64 F_1422698C0_sub_14226AD60(u64, u64, u64, u64);
extern u8 g_rip_142923A60;
u64 F_1404DFAD0_sub_14226CA0F(u64, u64, u64, u64);
extern u8 g_rip_1425D0798;
u64 F_141F92050_sub_14226D43C(u64, u64, u64, u64);
u64 F_141F92120_sub_14226D43C(u64, u64, u64, u64);
u64 F_141F92120_sub_14226D580(u64, u64, u64, u64);
u64 F_141F92050_sub_14226D640(u64, u64, u64, u64);
u64 F_141F97F00_sub_14226DEF6(u64, u64, u64, u64);
u64 F_14226DF37_sub_14226DEF6(u64, u64, u64, u64);
u64 F_14020A000_sub_14226E450(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14226E450(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14226EC80(u64, u64, u64, u64);
u64 F_14226EC0A_sub_14226EC80(u64, u64, u64, u64);
extern u8 g_rip_142923F08;
extern u8 g_rip_142923F48;
u64 F_1422702F0_sub_142272688(u64, u64, u64, u64);
u64 F_14020AD90_sub_142272FF0(u64, u64, u64, u64);
extern u8 g_rip_142C4E508;
u64 F_140209E60_sub_1422733B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422733B0(u64, u64, u64, u64);
u64 F_140209E60_sub_142275C10(u64, u64, u64, u64);
u64 F_142277D50_sub_142275C10(u64, u64, u64, u64);
u64 F_14020AD90_sub_142276520(u64, u64, u64, u64);
u64 F_1404E0910_sub_142276520(u64, u64, u64, u64);
u64 F_1404E0940_sub_142276520(u64, u64, u64, u64);
u64 F_141F99520_sub_142276520(u64, u64, u64, u64);
u64 F_14226FEB0_sub_142276520(u64, u64, u64, u64);
u64 F_14020AD90_sub_142276730(u64, u64, u64, u64);
extern u8 g_rip_142924768;
extern u8 g_rip_1428C2870;
extern u8 g_rip_142924770;
extern u8 g_rip_142924818;
u64 F_1403DDBD0_sub_142277A84(u64, u64, u64, u64);
u64 F_1403DF430_sub_142277A84(u64, u64, u64, u64);
u64 F_1403DF700_sub_142277A84(u64, u64, u64, u64);
u64 F_1404E0940_sub_142277A84(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142277A84(u64, u64, u64, u64);
u64 F_142277FA0_sub_14227885D(u64, u64, u64, u64);

u64 sub_142242DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r12 = (u64)((u64)(&g_rip_14291B731));
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_1422447A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_1422479B0_sub_1422447A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142244A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = F_142247DB0_sub_142244A00(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142244B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142244B30:;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244B30(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244B30;
    rbp = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x70)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142244B80;
    r14 = (u64)(rdi);
    L_142244B60:;
    rdx = (u64)(*(u16*)(rbx + 0x68));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(4ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244B30(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244B60;
    L_142244B80:;
    rbp = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142244BB6;
    r14 = (u64)(rdi);
    L_142244B90:;
    rdx = (u64)(*(u16*)(rbx + 0x80));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244B30(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244B90;
    L_142244BB6:;
    rbp = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142244BE0;
    r14 = (u64)(rdi);
    L_142244BC0:;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244B30(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244BC0;
    L_142244BE0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244C16;
    rdx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142244C09;
    rax = (u64)(*(u16*)(&g_rip_1432F79E8));
    rdx = (u64)(*(u16*)(rax + 0xb0));
    L_142244C09:;
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D16A0_sub_142244B30(rcx, rdx, r8, r9);
    L_142244C16:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xa0)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142244C47;
    r14 = (u64)(rdi);
    L_142244C21:;
    rdx = (u64)(*(u16*)(rbx + 0x98));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244B30(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244C21;
    L_142244C47:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244C77;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142244C77;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_142244B30(rcx, rdx, r8, r9);
    L_142244C77:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142244BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142244BC0:;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(6ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244BC0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244BC0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244C16;
    rdx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142244C09;
    rax = (u64)(*(u16*)(&g_rip_1432F79E8));
    rdx = (u64)(*(u16*)(rax + 0xb0));
    L_142244C09:;
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D16A0_sub_142244BC0(rcx, rdx, r8, r9);
    L_142244C16:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xa0)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142244C47;
    r14 = (u64)(rdi);
    L_142244C21:;
    rdx = (u64)(*(u16*)(rbx + 0x98));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142244BC0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244C21;
    L_142244C47:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244C77;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142244C77;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_142244BC0(rcx, rdx, r8, r9);
    L_142244C77:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142244C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_142244CA6;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1410_sub_142244C80(rcx, rdx, r8, r9);
    L_142244CA6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244CBF;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1410_sub_142244C80(rcx, rdx, r8, r9);
    L_142244CBF:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244CDB;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142244CDB;
    rdx = (u64)(rdi);
    rax = F_14221C6C0_sub_142244C80(rcx, rdx, r8, r9);
    L_142244CDB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0xc873d013ULL);
    return rax;
}

u64 sub_142244E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142244E20:;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rsi);
    rcx = (u64)(u32)(0x3e7ULL);
    rdx = (u64)(*(u16*)(rdx + rbp));
    rax = F_1403D16A0_sub_142244E20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbp = (u64)(rbp + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142244E20;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx + 8);
    r9 = (u64)(rsi);
    rdx = (u64)(u32)(0x3e8ULL);
    r8 = (u64)(u32)(0x20000000ULL);
    rax = F_142224A00_sub_142244E20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rbx + 0x30);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142244E87;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142244E87;
    rdx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_142244E20(rcx, rdx, r8, r9);
    L_142244E87:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142244EBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_15598506A_sub_142244EBD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_142244FEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (zf) goto L_142245007;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1860_sub_142244FEF(rcx, rdx, r8, r9);
    L_142245007:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142245027;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1860_sub_142244FEF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_142245027:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142245042;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1410_sub_142244FEF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_142245042:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224505E;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x24));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D1410_sub_142244FEF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_14224505E:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422450F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403D1410_sub_1422450F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_142245520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403D1410_sub_142245520(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142245660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x30);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142245687;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142245687;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_142245660(rcx, rdx, r8, r9);
    L_142245687:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422456AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1210_sub_1422456AE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422456DC;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x59));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1210_sub_1422456AE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    L_1422456DC:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422456F5;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x5a));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1210_sub_1422456AE(rcx, rdx, r8, r9);
    L_1422456F5:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142245735;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rsi));
    L_142245710:;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x3e7ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_1422456AE(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142245710;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_142245735:;
    rcx = (u64)(rbx + 8);
    r9 = (u64)(rdi);
    rdx = (u64)(u32)(0x3e8ULL);
    r8 = (u64)(u32)(0x20000000ULL);
    rax = F_142224A00_sub_1422456AE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rbx + 0x30);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142245777;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142245777;
    rdx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_1422456AE(rcx, rdx, r8, r9);
    L_142245777:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422458C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x30);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422458E7;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422458E7;
    rdx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C6C0_sub_1422458C0(rcx, rdx, r8, r9);
    L_1422458E7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142245CFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + rax));
    rax = F_1422344F0_sub_142245CFD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142245D24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x6c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(r15);
    rax = (u64)(*(u16*)(rdi + 0x68));
    rbx = (u64)(*(u16*)(rax + r13));
    *(u8*)(rdx) = (u8)(0x22ULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142245D50;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return F_142245D58_sub_142245D24(rcx, rdx, r8, r9);
    L_142245D50:;
    rax = F_1403D0750_sub_142245D24(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142245F2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142245F5E;
    rax = (u64)(*(u16*)(rdi + 0xb0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142245F4B;
    rax = (u64)(*(u16*)(&g_rip_1432F79E8));
    rax = (u64)(*(u16*)(rax + 0xb0));
    L_142245F4B:;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(7ULL);
    rdx = (u64)(rax);
    rax = F_1422346C0_sub_142245F2D(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_142245F5E:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xa0)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142246050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x4a17e3ad) = (u8)(((*(u8*)(rbx - 0x4a17e3ad)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x4a17e3ad)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x4a17e3ad)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142246810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1422468CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(0x22ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422468E1;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    return F_1422468E9_sub_1422468CC(rcx, rdx, r8, r9);
    L_1422468E1:;
    rdx = (u64)(rax);
    return rax;
}

u64 sub_142246C18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(0x50ULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14224715C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_142247169;
    rax = (u64)(*(u16*)(&g_rip_1432F7A18));
    rbx = (u64)(*(u16*)(rax + 0x30));
    L_142247169:;
    *(u8*)(rdx) = (u8)(0x22ULL);
    r9 = (u64)(rdx + 1);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    return rax;
}

u64 sub_1422473B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rbp = (u64)(*(u16*)(rbx + rax));
    return rax;
}

u64 sub_1422475AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422475C4;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422475C4;
    rax = F_14221C820_sub_1422475AF(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1422475C4:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142247A5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_142247A5A(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_142247A5A(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x20) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0x38) = (u16)(0ULL);
    *(u8*)(rcx + 0x58) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_142247C03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    return rax;
}

u64 sub_142248890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (0x50ULL)));
    zf = ((u64)(((rdx) + (0x50ULL))) == 0); sf = ((u64)(((rdx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x50);
    rax = F_1403CDC70_sub_142248890(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    rdx = (u64)(rbx + 8);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3c));
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x3c));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rcx));
    rcx = (u64)(rdi + 8);
    rax = F_1422254D0_sub_142248890(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142248970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(u32)(*(u16*)(r9 + 8));
    rcx = (u64)(u32)(*(u16*)(r9 + 0xc));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    *(u16*)(r9 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0xc));
    *(u16*)(r9 + 0xc) = (u16)((u32)(rax));
    *(u16*)(r10) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)((u32)(rdx));
    *(u16*)(r10 + 0xc) = (u16)((u32)(rcx));
    rdx = (u64)(rbx + 0x60);
    rcx = (u64)(rdi + 0x60);
    rax = F_1403CDC70_sub_142248970(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x78);
    rcx = (u64)(rdi + 0x78);
    rax = F_1403CDC70_sub_142248970(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x90);
    rcx = (u64)(rdi + 0x90);
    rax = F_1403CDC70_sub_142248970(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xa8);
    rcx = (u64)(rdi + 0xa8);
    rax = F_1403CDC70_sub_142248970(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(*(u16*)(rdi + 0xc0));
    *(u16*)(rdi + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xc8));
    *(u16*)(rbx + 0xc0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    *(u16*)(rdi + 0xc8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0xc8) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142248AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x78));
    *(u8*)(rdi + 0x78) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x79));
    *(u8*)(rdx + 0x78) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x79));
    *(u8*)(rdi + 0x79) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x7a));
    *(u8*)(rdx + 0x79) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x7a));
    *(u8*)(rdi + 0x7a) = (u8)((u8)(rax));
    *(u8*)(rdx + 0x7a) = (u8)((u8)(rcx));
    rdx = (u64)(((rdx) + (0x60ULL)));
    zf = ((u64)(((rdx) + (0x60ULL))) == 0); sf = ((u64)(((rdx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x60);
    rax = F_1403CDC70_sub_142248AE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    rdx = (u64)(rbx + 8);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3c));
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x3c));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rcx));
    rcx = (u64)(rdi + 8);
    rax = F_1422254D0_sub_142248AE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142249AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)((u16)(rax));
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142249B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u8*)(rbx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142249FAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14224A14D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14224A390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14224A3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_14224A3A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x20) = (u16)(r14);
    *(u16*)(rbx + 0x28) = (u16)(r14);
    *(u16*)(rbx + 0x30) = (u16)((u32)(r14));
    rax = F_1422479B0_sub_14224A3A0(rcx, rdx, r8, r9);
    return F_14224A3C4_sub_14224A3A0(rcx, rdx, r8, r9);
    rbx = (u64)(r14);
    return rax;
}

u64 sub_14224CF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp = (u64)(u32)(0x9824ULL);
    return rax;
}

u64 sub_14224D36C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(r8);
    rax = (u64)(rcx);
    *(u16*)(rdx) = (u16)(r8);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(rdx);
    *(u8*)(rdx + 0x18) = (u8)((u8)(r8));
    *(u16*)(rdx + 0x20) = (u16)(r8);
    *(u16*)(rcx + 0x80) = (u16)(r8);
    *(u16*)(rcx + 0x88) = (u16)(r8);
    *(u16*)(rcx + 0x90) = (u16)(r8);
    return rax;
    return rax;
}

u64 sub_14224D530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224D5A1;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_14224D550:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142251470_sub_14224D530(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_14224D57E;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224D530(rcx, rdx, r8, r9);
    L_14224D57E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C503A0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224D530(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224D550;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14224D5A1:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224D626(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224D630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224D6A1;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_14224D650:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142251570_sub_14224D630(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_14224D67E;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224D630(rcx, rdx, r8, r9);
    L_14224D67E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C50300));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224D630(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224D650;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14224D6A1:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224D9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14224D9B6;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14224D9B6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14224DC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    if (zf) goto L_14224DC73;
    rdx = (u64)(u32)(0x98ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14224DC60(rcx, rdx, r8, r9);
    L_14224DC73:;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224DDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14224DDF0_sub_14224DDE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224DF96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14224E830_sub_14224DF96(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224F399(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14224F35C_sub_14224F399(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224F3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    r15 = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x58)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14224F402;
    r14 = (u64)(u32)((u32)(rbx));
    L_14224F3E0:;
    rax = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(rbp);
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(r14 + rax));
    rax = F_14224F3B0_sub_14224F3B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F44D;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14224F3E0;
    L_14224F402:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x40)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14224F432;
    rsi = (u64)(rbx);
    L_14224F410:;
    rax = (u64)(*(u16*)(rdi + 0x38));
    r8 = (u64)(rbp);
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rsi + rax));
    rax = F_14224E250_sub_14224F3B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F44D;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14224F410;
    L_14224F432:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14224F434:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14224F44D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14224F434;
    return rax;
}

u64 sub_142250C87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rsp + 0x20);
    rax = F_142234E50_sub_142250C87(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142250CD3;
    L_142250CB0:;
    rax = (u64)(*(u16*)(rbp + 8));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(*(u16*)(r14 + 0x18));
    rcx = (u64)(*(u16*)(rax + rbx*8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142250CE4;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142250CB0;
    L_142250CD3:;
    rcx = (u64)(rsp + 0x20);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_142235D10_sub_142250C87(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    return F_142250C7B_sub_142250C87(rcx, rdx, r8, r9);
    L_142250CE4:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_142235D10_sub_142250C87(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    return rax;
}

u64 sub_142250CF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142250C7B_sub_142250CF3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142250EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142250EE3;
    L_142250EC0:;
    rax = (u64)(*(u16*)(rbp + 8));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(*(u16*)(r14 + 0x18));
    rcx = (u64)(*(u16*)(rax + rbx*8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142250EF4;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142250EC0;
    L_142250EE3:;
    rcx = (u64)(rsp + 0x20);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_142235D10_sub_142250EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    return F_142250E88_sub_142250EB0(rcx, rdx, r8, r9);
    L_142250EF4:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_142235D10_sub_142250EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    return F_142250E88_sub_142250EB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142251010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r15 + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14) = (u16)(rdi);
    if (zf) goto L_142251093;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14225104F;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225104F;
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225104F:;
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225107B;
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142251090;
    L_142251061:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142251061;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225107B:;
    rax = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142251090;
    L_142251084:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142251084;
    L_142251090:;
    *(u16*)(r14) = (u16)(rax);
    L_142251093:;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142251180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422511A0;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1422511A0;
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rbx + 1);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    goto L_1422511B0;
    L_1422511A0:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CF700_sub_142251180(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    L_1422511B0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422511C7;
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D0BA0_sub_142251180(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    goto L_142251205;
    L_1422511C7:;
    rcx = (u64)(rbp - 0x80);
    rax = F_142234E50_sub_142251180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp - 0x80);
    rdx = (u64)(rbx);
    rax = F_1403CE4E0_sub_142251180(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422511E7;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422511FC;
    L_1422511E7:;
    rdx = (u64)(*(u16*)(rbp - 0x68));
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFF20_sub_142251180(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1422511FC:;
    rcx = (u64)(rbp - 0x80);
    rax = F_142235D10_sub_142251180(rcx, rdx, r8, r9);
    L_142251205:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CEC40_sub_142251180(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    r11 = (u64)(rsp + 0x150);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_1422514F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225156B;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    L_142251510:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_1422514F0_sub_1422514F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_14225153E;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422514F0(rcx, rdx, r8, r9);
    L_14225153E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C504E0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422514F0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142251510;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_14225156B:;
    return rax;
    return rax;
}

u64 sub_142251570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422515EB;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    L_142251590:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142251570_sub_142251570(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_1422515BE;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142251570(rcx, rdx, r8, r9);
    L_1422515BE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C50300));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142251570(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142251590;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_1422515EB:;
    return rax;
    return rax;
}

u64 sub_142252210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_142252660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14225268C;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx));
    rsi = (u64)(rbx + rax*8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422526A0;
    rax = (u64)(rbx + 8);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142252697;
    L_142252686:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    L_14225268C:;
    if (!zf) goto L_1422526A0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142252686;
    L_142252697:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225272F;
    L_1422526A0:;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    L_1422526A5:;
    rbp = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422526FC;
    rcx = (u64)(*(u16*)(rbp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422526C1;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1422526C1:;
    rcx = (u64)(*(u16*)(rbp + 0x48));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142252660(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422526E6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1422526E6:;
    rcx = (u64)(*(u16*)(rbp + 0x30));
    rax = F_14020A000_sub_142252660(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbp);
    rax = F_140209E60_sub_142252660(rcx, rdx, r8, r9);
    L_1422526FC:;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422526A5;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14225272A;
    L_142252710:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422526A5;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142252710;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422526A5;
    L_14225272A:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    L_14225272F:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(r14 + 0x20);
    rax = F_1403CC700_sub_142252660(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14 + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142252760;
    rcx = (u64)(rbx);
    rax = F_142252180_sub_142252660(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142252660(rcx, rdx, r8, r9);
    L_142252760:;
    rcx = (u64)(r14);
    rax = F_1402C9160_sub_142252660(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r15 = (u64)(*(u16*)(rsp + 0x20));
    if (zf) goto L_142252785;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(r14);
    rax = F_140209E60_sub_142252660(rcx, rdx, r8, r9);
    L_142252785:;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142252B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rdx);
    rax = (u64)(u32)((u32)(r12));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x120) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142258960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_14225897F;
    *(u8*)(rcx + 0x90) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225897F:;
    rcx = (u64)(*(u16*)(rcx + 0xb8));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422589BF;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0xc0)));
    rax = (u64)(u32)(*(u16*)(rbx + 0xa0));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422589BF;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x98))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x98)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x98)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1401FFE90_sub_142258960(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rsi));
    L_1422589BF:;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rbx + 0x98) = (u16)(rsi);
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rsi));
    L_1422589D1:;
    rcx = (u64)(*(u16*)(rbx + 0x80));
    r8 = (u64)(rbx + 0xa0);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142258A1B;
    { u16 _a = (u16)(*(u16*)(rbx + 0xa0)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422589D1;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x98) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rax));
    *(u8*)(rbx + 0x90) = (u8)((u8)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142258A1B:;
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0xa8) = (u8)(1ULL);
    *(u8*)(rbx + 0x90) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142258E1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142258E2F;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(r12 + r15);
    r8 = (u64)(rsi);
    rax = F_1404FEE30_sub_142258E1B(rcx, rdx, r8, r9);
    L_142258E2F:;
    rax = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(rbp - 0x28);
    r12 = (u64)(*(u16*)(rbp + 0x58));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    return rax;
}

u64 sub_142258F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_142258F40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    goto L_142258F88;
    rdx = (u64)(r14);
    rax = F_1401FE710_sub_142258F40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142258F74;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(r12 + r15);
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_142258F40(rcx, rdx, r8, r9);
    L_142258F74:;
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + r14) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp + 0x58));
    *(u16*)(rbp - 0x20) = (u16)(r14);
    rax = (u64)(*(u16*)(rax));
    L_142258F88:;
    rdx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_142259420_sub_142258F40(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142258FB6;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142258F40(rcx, rdx, r8, r9);
    L_142258FB6:;
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225B640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rax));
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rax) = (u16)(0ULL);
    rax = F_140527928_sub_14225B640(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225B695;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x80000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14225B695;
    rax = (u64)(u32)((u32)(rbx));
    goto L_14225B6C8;
    L_14225B695:;
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225B6AB;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14225B6AB;
    rax = (u64)(u32)((u32)(rbx));
    goto L_14225B6C8;
    L_14225B6AB:;
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225B6C6;
    rax = F_140536754_sub_14225B640(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbp));
    L_14225B6C6:;
    rax = (u64)(u32)((u32)(rbx));
    L_14225B6C8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225C028(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402C9160_sub_14225C028(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225C0D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D2D70_sub_14225C0D3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225C1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225C3C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x2e));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (*(u8*)(rcx + 0x78))));
    zf = ((u8)((((u8)(rdx)) & (*(u8*)(rcx + 0x78)))) == 0); sf = ((u8)((((u8)(rdx)) & (*(u8*)(rcx + 0x78)))) >> (7)) & 1; cf = 0; of = 0;
    return F_19EAF0C61_sub_14225C3C8(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142922EC8));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403D1AA0_sub_14225C3C8(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = (u64)((u64)(&g_rip_142922EB0));
    *(u16*)(rcx) = (u16)(rax);
    rax = F_1403D1A90_sub_14225C3C8(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1403D2D60_sub_14225C3C8(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225C41F;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14225C3C8(rcx, rdx, r8, r9);
    L_14225C41F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14225C424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225C5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14225C600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x18))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x18)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225C630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_14225C760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rcx + 0xd)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14225C7B8;
    r9 = (u64)(u32)(0xe5ULL);
    r8 = (u64)((u64)(&g_rip_142922F80));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14225C760(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142923018));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14225C760(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14225C760(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_14225C7B8:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225C7C6;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14225C760(rcx, rdx, r8, r9);
    L_14225C7C6:;
    rdi = (u64)(u32)(*(u16*)(rsi + 8));
    *(u8*)(rsi + 0xd) = (u8)(1ULL);
    L_14225C7D0:;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140547C60_sub_14225C760(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14225C7E7;
    rax = F_140536754_sub_14225C760(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14225C7D0;
    L_14225C7E7:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225C80A;
    rax = F_140536754_sub_14225C760(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225C80A:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225C7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14225C7D0:;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140547C60_sub_14225C7D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14225C7E7;
    rax = F_140536754_sub_14225C7D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14225C7D0;
    L_14225C7E7:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225C80A;
    rax = F_140536754_sub_14225C7D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225C80A:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225C890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    if ((zf || (sf != of))) goto L_14225C8F6;
    rcx = (u64)(*(u16*)(rcx + 8));
    L_14225C8C0:;
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225C908;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(*(u16*)(rbx + 8));
    if ((!zf && (sf == of))) goto L_14225C8C0;
    L_14225C8F6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225C908:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x48b3e8c7ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x48b3e8c7ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x48b3e8c7ULL)); sf = ((u32)((((u32)(rax)) - (0x48b3e8c7ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225C910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x48b3e8c7ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x48b3e8c7ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x48b3e8c7ULL)); sf = ((u32)((((u32)(rax)) - (0x48b3e8c7ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225CA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(rdx);
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdi + 8) = (u16)(0ULL);
    r9 = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(r9 + rdi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225CAA5;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9 + rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(r9 + rdi + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_14225CAA5;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rdi + 0x10) = (u16)((u32)(rax));
    L_14225CAA5:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rcx + rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225CB6B;
    rcx = (u64)(*(u16*)(rcx + rdi + 8));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225CAD3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    goto L_14225CAD6;
    L_14225CAD3:;
    rax = (u64)(u32)(*(u8*)(rax));
    L_14225CAD6:;
    rsi = (u64)(rbx);
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14225CB66;
    L_14225CAE3:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14225CB46;
    *(u8*)(r14) = (u8)((u8)(rax));
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rbx = (u64)(*(u16*)(rcx + rdi + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225CB13;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_14225CB1F;
    L_14225CB13:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)((u32)(rcx));
    L_14225CB1F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14225CB26;
    goto L_14225CB3E;
    L_14225CB26:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225CB3B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    goto L_14225CB3E;
    L_14225CB3B:;
    rax = (u64)(u32)(*(u8*)(rax));
    L_14225CB3E:;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225CAE3;
    goto L_14225CB66;
    L_14225CB46:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (6ULL)));
    zf = ((u32)((((u32)(rax)) | (6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_14225CB66;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_14225CB66:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_14225CB6B:;
    r8 = (u64)(*(u16*)(rbp + 8));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225CBA8;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(rdx + r8 + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225CBA8;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225CBA8;
    rax = (u64)(u32)(0xffffffffULL);
    L_14225CBA8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14225CB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(*(u16*)(rbp + 8));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225CBA8;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(rdx + r8 + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225CBA8;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225CBA8;
    rax = (u64)(u32)(0xffffffffULL);
    L_14225CBA8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14225CCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14225CD10;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14225CD03;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    L_14225CD03:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225CD10:;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14225CEBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x48c235cfULL);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x40);
    rbx = (u64)(rcx);
    *(u8*)(rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rax = F_14225CF30_sub_14225CEBC(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225D2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rbp - 0x78));
    r8 = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 8));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x10));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x18));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    return rax;
}

u64 sub_14225D7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0xa0));
    rax = (u64)(*(u16*)(rbx + 0xa8));
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14225D846(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14225D8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x70));
    rax = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140D913B0_sub_14225D8E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x80)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14225D920;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rdx = (u64)((u64)(&g_rip_142C2BFB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225D8E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(0ULL);
    L_14225D920:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14225D946;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225D8E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(0ULL);
    L_14225D946:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14225D964;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225D8E0(rcx, rdx, r8, r9);
    L_14225D964:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14225E5AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225E5AB(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14225E900_sub_14225E5AB(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x27)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14225E5E4;
    rcx = (u64)(*(u16*)(rbp + 0x17));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225E5AB(rcx, rdx, r8, r9);
    L_14225E5E4:;
    { u16 _a = (u16)(*(u16*)(rbp - 1)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14225E602;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225E5AB(rcx, rdx, r8, r9);
    L_14225E602:;
    rcx = (u64)(rsi);
    rax = F_14225D9A0_sub_14225E5AB(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xf8));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + 8));
    return F_142262640_sub_14225EB30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225EED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(rdi + 0x20);
    *(u8*)(rdi) = (u8)(1ULL);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 2) = (u16)((u16)(r13));
    rdx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    *(u16*)(rdi + 0x18) = (u16)(r15);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_14225EED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225FDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x48) = (u16)((*(u16*)(rax - 0x48)) - 1); zf = ((u16)(*(u16*)(rax - 0x48)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x38ba7ab8) = (u8)(((*(u8*)(rax - 0x38ba7ab8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x38ba7ab8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x38ba7ab8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14225FDF7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7B40));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225FDD0(rcx, rdx, r8, r9);
    L_14225FDF7:;
    rsi = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(*(u16*)(rbp - 0x11));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(r12);
    *(u16*)(rsp + 0x98) = (u16)(r14);
    *(u16*)(rsp + 0x90) = (u16)(r15);
    *(u16*)(rbp + 0x7f) = (u16)(rsi);
    *(u16*)(rbp - 0x31) = (u16)(rbx);
    return rax;
}

u64 sub_142260440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(&g_rip_142BDDA80));
    rsi = (u64)(rdx);
    rdi = (u64)(0xffffffffffffffffULL);
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422604CD;
    r8 = (u64)(rdi);
    L_142260470:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r9 + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142260470;
    r10 = (u64)(*(u16*)(rcx + 8));
    r11 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422604CD;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422604B6;
    L_142260490:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422604AE;
    rcx = (u64)(u32)(*(u8*)(r11 + rdx));
    L_1422604A0:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422604C8;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1422604A0;
    L_1422604AE:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142260490;
    L_1422604B6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422604C8:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422604B6;
    L_1422604CD:;
    rdx = (u64)(*(u16*)(&g_rip_142BDDAC0));
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(&g_rip_142BDDAA0));
    rax = F_142262A20_sub_142260440(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422604B6;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rax));
    if (zf) goto L_1422604FD;
    L_1422604F2:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422604F2;
    goto L_1422604FF;
    L_1422604FD:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422604FF:;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422604B6;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(rbx);
    rax = F_1404DF040_sub_142260440(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422604B6;
    r8 = (u64)(*(u16*)(&g_rip_142BDDAA8));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(&g_rip_142BDDAB8));
    rax = F_14225F970_sub_142260440(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422604B6;
    rdx = (u64)(*(u16*)(&g_rip_142BDDAE8));
    rcx = (u64)(rsi);
    rax = F_142262A20_sub_142260440(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422604B6;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142261A0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0x1eULL);
    return rax;
}

u64 sub_142263B3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142263CC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142263CC9(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(1ULL);
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142263D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_142263EE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 - 0x64) = (u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142265FB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x98ULL);
    rax = F_140209CE0_sub_142265FB6(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142266016;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rdx = (u64)(rcx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_142923650));
    *(u16*)(rcx) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142266019;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdx + 0x60) = (u8)(0ULL);
    *(u16*)(rdx + 0x68) = (u16)(rax);
    *(u16*)(rdx + 0x70) = (u16)(rax);
    *(u16*)(rdx + 0x78) = (u16)(rax);
    *(u16*)(rdx + 0x80) = (u16)(rax);
    goto L_142266019;
    L_142266016:;
    rcx = (u64)(rax);
    L_142266019:;
    rax = (u64)(rcx + 0x10);
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142266220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1422668BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x20) = (u16)(r15);
    *(u8*)(rbp - 0x18) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_1422668BE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)((u64)(&g_rip_142923608));
    rcx = (u64)(rbp - 0x30);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x30)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rbx = (u64)(((rbx) + (0x12ULL)));
    zf = ((u64)(((rbx) + (0x12ULL))) == 0); sf = ((u64)(((rbx) + (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1422668BE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142268F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_142268F37:;
    rcx = (u64)(r13 + 0x20);
    rax = F_14226D240_sub_142268F30(rcx, rdx, r8, r9);
    L_142268F40:;
    r11 = (u64)(rsp + 0x120);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1404E4330_sub_142268F30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142268F37;
    goto L_142268F40;
    return rax;
}

u64 sub_14226AD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C34EE0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226AD60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(r14) = (u16)(rcx);
    rax = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    goto L_14226AE08;
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = F_1422698C0_sub_14226AD60(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(rcx + rcx*4);
    rsi = (u64)(rdi + rdx*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14226ADDC;
    L_14226ADB8:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226ADCF;
    rdx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140215D70_sub_14226AD60(rcx, rdx, r8, r9);
    L_14226ADCF:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14226ADB8;
    L_14226ADDC:;
    rax = (u64)(*(u16*)(r15));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    L_14226AE08:;
    rax = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(*(u16*)(r13 + 8));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r13 + 8) = (u16)(rax);
    *(u16*)(r12 + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14226B434(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x378ee4ULL)));
    zf = ((u32)((((u32)(rax)) + (0x378ee4ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x378ee4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142923A60));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14226B900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_14226CA0F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    rbx = (u64)(rax);
    rax = F_1404DFAD0_sub_14226CA0F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_14226D180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_14226D190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0798)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14226D43C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 8);
    rax = F_141F92120_sub_14226D43C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(rcx + 0x10);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(0ULL);
    *(u8*)(rcx + 8) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14226D480;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141F92050_sub_14226D43C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    L_14226D480:;
    rax = (u64)(rcx + 1);
    return rax;
}

u64 sub_14226D580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14226D5A3;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi + 8);
    rax = F_141F92120_sub_14226D580(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    L_14226D5A3:;
    rax = (u64)(rcx + 0x10);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_14226D640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14226D657;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141F92050_sub_14226D640(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    L_14226D657:;
    rax = (u64)(rcx + 1);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x5dULL);
    return rax;
}

u64 sub_14226DEF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(u32)(0xdULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    *(u8*)(rsp + 0x2d) = (u8)((u8)(rax));
    return F_14226DF37_sub_14226DEF6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(u32)(rbx + 1);
    rax = (u64)(u32)(0xc05ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = F_141F97F00_sub_14226DEF6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(rax);
    rcx = (u64)(((rcx) & (r14)));
    zf = ((u64)(((rcx) & (r14))) == 0); sf = ((u64)(((rcx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14226E3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    return rax;
}

u64 sub_14226E450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226E479;
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    r8 = (u64)(rbp);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14226E469;
    r8 = (u64)(rsi);
    L_14226E469:;
    rax = F_1404FEE30_sub_14226E450(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14226E450(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    L_14226E479:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14226EC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DDBD0_sub_14226EC80(rcx, rdx, r8, r9);
    return F_14226EC0A_sub_14226EC80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142270200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142270620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x48000001ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x48000001ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x48000001ULL)); sf = ((u32)((((u32)(rax)) - (0x48000001ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x1f0) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1f8) = (u16)(rax);
    *(u16*)(rcx + 0x200) = (u16)(rax);
    return rax;
}

u64 sub_1422706F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x2e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2e0ULL)); cf = ((u64)(rsp) < (u64)(0x2e0ULL)); sf = ((u64)(((rsp) - (0x2e0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142923F08));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_142923F48));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142272688(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1422726E6;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422726D3;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1422726E6;
    L_142272694:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422726AB;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142272694;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422726AB:;
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422726CD;
    r8 = (u64)(rcx + 0x10);
    rcx = (u64)(r9);
    rdx = (u64)(r9 + 0x10);
    rax = F_1422702F0_sub_142272688(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x868) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422726CD:;
    if ((cf || zf)) goto L_1422726DF;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1422726D3:;
    r8 = (u64)(r9 + 0x10);
    rdx = (u64)(r9);
    rax = F_1422702F0_sub_142272688(rcx, rdx, r8, r9);
    L_1422726DF:;
    *(u8*)(rbx + 0x868) = (u8)(1ULL);
    L_1422726E6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142272FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x24448548) = (u8)(((*(u8*)(rax + 0x24448548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x24448548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x24448548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142273018;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142272FF0(rcx, rdx, r8, r9);
    L_142273018:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422733B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rcx*8 - 0x10));
    *(u16*)(rax + rcx*8 - 0x10) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422733F5;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1422733E8;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_142C4E508));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422733B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rsi);
    L_1422733E8:;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1422733B0(rcx, rdx, r8, r9);
    L_1422733F5:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rbp + 0x868) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1422736F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rbp = (u64)(rsi);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142273AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142273BDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142275C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x878));
    rbx = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x870))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x870)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x870)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275C95;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx + 8) = (u16)(rbp);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275C65;
    rcx = (u64)(rsi);
    rax = F_142277D50_sub_142275C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xe0ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_142275C10(rcx, rdx, r8, r9);
    L_142275C65:;
    rax = (u64)(*(u16*)(rbx));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rax + 0x14) = (u8)(2ULL);
    rax = (u64)(*(u16*)(rbx));
    { u8 _a = (u8)(*(u8*)(rdi + 0x93)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax + 0x30) = (u16)(rbp);
    if (!zf) goto L_142275C89;
    *(u16*)(rax + 0x38) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    L_142275C89:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x868) = (u8)(1ULL);
    L_142275C95:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142276520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276536;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_14226FEB0_sub_142276520(rcx, rdx, r8, r9);
    L_142276536:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276548;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142276579;
    goto L_14227654D;
    L_142276548:;
    rcx = (u64)(rsp + 0x68);
    L_14227654D:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276570;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142276520(rcx, rdx, r8, r9);
    L_142276570:;
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    L_142276579:;
    rcx = (u64)(rdi + 0x7d8);
    rax = F_1404E0910_sub_142276520(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7e0);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_142276520(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d8);
    rax = F_1404E0940_sub_142276520(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422765B4;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1422765DC;
    goto L_1422765B9;
    L_1422765B4:;
    rcx = (u64)(rsp + 0x30);
    L_1422765B9:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422765DC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142276520(rcx, rdx, r8, r9);
    L_1422765DC:;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142276730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x8d8) = (u16)((u32)(rbp));
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(3ULL);
    if (zf) goto L_14227674C;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227674F;
    L_14227674C:;
    rcx = (u64)(rbx);
    L_14227674F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276768;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227676B;
    L_142276768:;
    rcx = (u64)(rbx);
    L_14227676B:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276798;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276791;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142276730(rcx, rdx, r8, r9);
    L_142276791:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_142276798:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rdi + 0xc8);
    *(u8*)(rdi + 0x92) = (u8)((u8)(rbp));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    if (zf) goto L_1422767C1;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1422767C1:;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142276E0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rax);
    rsi = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_1422770C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142924768));
    rsi = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_142277A84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0ULL);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2870));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x4cULL);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142277A84(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142277A84(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142277A84(rcx, rdx, r8, r9);
    goto L_142277B90;
    rax = (u64)(*(u16*)(rax + 0x28));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142277B81;
    rcx = (u64)((u64)(&g_rip_142924818));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142924770));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2870));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x53ULL);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142277A84(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142277A84(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142277A84(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x10));
    rcx = (u64)(rbx + 0x10);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_142277B66;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142277B69;
    L_142277B66:;
    rax = (u64)(rcx);
    L_142277B69:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142277B90;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142277B79;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_142277B79:;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_142277B90;
    L_142277B81:;
    rcx = (u64)(rax + rsi);
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_142277A84(rcx, rdx, r8, r9);
    L_142277B90:;
    rcx = (u64)(rbx + 0xe0);
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142277A84(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14227885D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142277FA0_sub_14227885D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14227F3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1432F7A28;
u64 F_1403CF070_sub_142242340(u64, u64, u64, u64);
u64 F_1403CF130_sub_142242340(u64, u64, u64, u64);
u64 F_1403CF700_sub_142242340(u64, u64, u64, u64);
u64 F_1403CF940_sub_142242340(u64, u64, u64, u64);
u64 F_1403CFA70_sub_142242340(u64, u64, u64, u64);
u64 F_14221CEB0_sub_142242340(u64, u64, u64, u64);
u64 F_142230900_sub_142242340(u64, u64, u64, u64);
u64 F_142232C80_sub_142242340(u64, u64, u64, u64);
u64 F_1422437A0_sub_142242340(u64, u64, u64, u64);
extern u8 g_rip_142920780;
extern u8 g_rip_142920FC0;
extern u8 g_rip_142920FC1;
u64 F_140209CE0_sub_142244430(u64, u64, u64, u64);
u64 F_140210370_sub_142244430(u64, u64, u64, u64);
u64 F_14165BC00_sub_142244430(u64, u64, u64, u64);
u64 F_142247C70_sub_142244430(u64, u64, u64, u64);
extern u8 g_rip_142920650;
u64 F_140209CE0_sub_142244730(u64, u64, u64, u64);
u64 F_140210370_sub_142244730(u64, u64, u64, u64);
u64 F_1422479B0_sub_142244730(u64, u64, u64, u64);
u64 F_14221C820_sub_14224770E(u64, u64, u64, u64);
extern u8 g_rip_1432F7AA0;
u64 F_1403CC660_sub_1422494D0(u64, u64, u64, u64);
extern u8 g_rip_1426A94F0;
extern u8 g_rip_1426A9540;
u64 F_1403CC540_sub_142249FDD(u64, u64, u64, u64);
u64 F_1403CC670_sub_142249FDD(u64, u64, u64, u64);
u64 F_1403CC730_sub_142249FDD(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142249FDD(u64, u64, u64, u64);
u64 F_1403CD140_sub_142249FDD(u64, u64, u64, u64);
extern u8 g_rip_142920190;
extern u8 g_rip_1432F79D0;
u64 F_140209CE0_sub_14224A0B0(u64, u64, u64, u64);
u64 F_140210370_sub_14224A0B0(u64, u64, u64, u64);
u64 F_14220E550_sub_14224A0B0(u64, u64, u64, u64);
extern u8 g_rip_142920488;
extern u8 g_rip_1432F79F8;
u64 F_140209CE0_sub_14224A300(u64, u64, u64, u64);
u64 F_140210370_sub_14224A300(u64, u64, u64, u64);
u64 F_141DB88D0_sub_14224A300(u64, u64, u64, u64);
extern u8 g_rip_142920E40;
extern u8 g_rip_142920E60;
extern u8 g_rip_1432F79E0;
extern u8 g_rip_1432F7AB0;
extern u8 g_rip_1432F7AB8;
extern u8 g_rip_1432F7AC0;
extern u8 g_rip_1432F7AC8;
u64 F_140209CE0_sub_14224AE6E(u64, u64, u64, u64);
u64 F_14220A7A0_sub_14224AE6E(u64, u64, u64, u64);
u64 F_14220ED30_sub_14224AE6E(u64, u64, u64, u64);
u64 F_142211C60_sub_14224AE6E(u64, u64, u64, u64);
extern u8 g_rip_14224ABE0;
extern u8 g_rip_142920E68;
extern u8 g_rip_142920E8C;
extern u8 g_rip_142920E90;
extern u8 g_rip_142920EA0;
extern u8 g_rip_142920EB0;
extern u8 g_rip_142920EC0;
extern u8 g_rip_142920ED0;
extern u8 g_rip_142920F00;
extern u8 g_rip_142920F10;
extern u8 g_rip_142920F30;
extern u8 g_rip_142920F40;
extern u8 g_rip_142920F48;
extern u8 g_rip_142920F50;
extern u8 g_rip_142920F58;
extern u8 g_rip_142920F78;
extern u8 g_rip_142920F80;
extern u8 g_rip_142920F88;
extern u8 g_rip_1432F79D8;
extern u8 g_rip_1432F79F0;
extern u8 g_rip_1432F7A00;
extern u8 g_rip_1432F7A08;
extern u8 g_rip_1432F7A10;
extern u8 g_rip_1432F7A20;
extern u8 g_rip_1432F7A30;
extern u8 g_rip_1432F7A38;
extern u8 g_rip_1432F7A40;
extern u8 g_rip_1432F7A48;
extern u8 g_rip_1432F7A50;
extern u8 g_rip_1432F7A58;
extern u8 g_rip_1432F7A60;
extern u8 g_rip_1432F7A68;
extern u8 g_rip_1432F7A70;
extern u8 g_rip_1432F7A90;
extern u8 g_rip_1432F7AD0;
extern u8 g_rip_1432F7AD8;
extern u8 g_rip_1432F7AE0;
extern u8 g_rip_1432F7AE8;
extern u8 g_rip_1432F7AF0;
extern u8 g_rip_1432F7AF8;
extern u8 g_rip_1432F7B00;
extern u8 g_rip_1432F7B08;
extern u8 g_rip_1432F7B10;
extern u8 g_rip_1432F7B18;
extern u8 g_rip_1432F7B20;
extern u8 g_rip_1432F7B28;
extern u8 g_rip_1432F7B30;
extern u8 g_rip_1432F7B38;
extern u8 g_rip_1432F7B40;
extern u8 g_rip_1432F7B48;
extern u8 g_rip_1432F7B50;
extern u8 g_rip_1432F7B58;
extern u8 g_rip_1432F7B60;
extern u8 g_rip_1432F7B68;
extern u8 g_rip_1432F7B70;
extern u8 g_rip_1432F7B78;
extern u8 g_rip_1432F7B80;
extern u8 g_rip_1432F7B88;
extern u8 g_rip_1432F7B90;
extern u8 g_rip_1432F7B98;
extern u8 g_rip_1432F7BA0;
extern u8 g_rip_1432F7BA8;
extern u8 g_rip_1432F7BB0;
extern u8 g_rip_1432F7BB8;
extern u8 g_rip_1432F7BC0;
extern u8 g_rip_1432F7BC8;
extern u8 g_rip_1432F7BD0;
extern u8 g_rip_1432F7BD8;
extern u8 g_rip_1432F7BE0;
extern u8 g_rip_1432F7BE8;
extern u8 g_rip_1432F7BF0;
extern u8 g_rip_1432F7BF8;
extern u8 g_rip_1432F7C00;
u64 F_140209CE0_sub_14224AFE0(u64, u64, u64, u64);
u64 F_141583840_sub_14224AFE0(u64, u64, u64, u64);
u64 F_14220A7A0_sub_14224AFE0(u64, u64, u64, u64);
u64 F_14220E640_sub_14224AFE0(u64, u64, u64, u64);
u64 F_14220ED30_sub_14224AFE0(u64, u64, u64, u64);
u64 F_142211C60_sub_14224AFE0(u64, u64, u64, u64);
u64 F_142249FA0_sub_14224AFE0(u64, u64, u64, u64);
extern u8 g_rip_142775450;
extern u8 g_rip_142883E3C;
extern u8 g_rip_14291FF54;
extern u8 g_rip_142922270;
extern u8 g_rip_1429223C0;
u64 F_14020AD90_sub_14224E3B0(u64, u64, u64, u64);
u64 F_14036E320_sub_14224E3B0(u64, u64, u64, u64);
u64 F_1403CC540_sub_14224E3B0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14224E3B0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14224E3B0(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_14224E3B0(u64, u64, u64, u64);
u64 F_1403CC900_sub_14224E3B0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14224E3B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224E741(u64, u64, u64, u64);
u64 F_1403CC540_sub_14224E741(u64, u64, u64, u64);
u64 F_1403CC670_sub_14224E741(u64, u64, u64, u64);
u64 F_1403CC730_sub_14224E741(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_14224E741(u64, u64, u64, u64);
u64 F_1403CC900_sub_14224E741(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14224E741(u64, u64, u64, u64);
extern u8 g_rip_14291BE50;
extern u8 g_rip_142922380;
extern u8 g_rip_142922390;
extern u8 g_rip_142C50301;
u64 F_1401FFE10_sub_14224F7B0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14224F7B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224F7B0(u64, u64, u64, u64);
u64 F_14036E320_sub_14224F7B0(u64, u64, u64, u64);
u64 F_1403CC540_sub_14224F7B0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14224F7B0(u64, u64, u64, u64);
u64 F_1403CC730_sub_14224F7B0(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_14224F7B0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14224F7B0(u64, u64, u64, u64);
u64 F_14224F677_sub_14224F7B0(u64, u64, u64, u64);
u64 F_142251870_sub_14224F7B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224F920(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224FD60(u64, u64, u64, u64);
u64 F_1403CE4E0_sub_1422508F0(u64, u64, u64, u64);
extern u8 g_rip_142922410;
extern u8 g_rip_142922421;
extern u8 g_rip_142922C00;
extern u8 g_rip_142922C01;
u64 F_1401FFE10_sub_142259820(u64, u64, u64, u64);
u64 F_140209CE0_sub_142259820(u64, u64, u64, u64);
u64 F_14020A000_sub_142259820(u64, u64, u64, u64);
u64 F_1422595A0_sub_142259820(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14225AEE0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14225AEE0(u64, u64, u64, u64);
u64 F_14020A000_sub_14225AEE0(u64, u64, u64, u64);
u64 F_14225AB90_sub_14225AEE0(u64, u64, u64, u64);
u64 F_1403CC670_sub_14225CC90(u64, u64, u64, u64);
u64 F_1403CC730_sub_14225CC90(u64, u64, u64, u64);
u64 F_1403D2A20_sub_14225CC90(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14225F0A0(u64, u64, u64, u64);
u64 F_1401FE710_sub_14225FBB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14225FBB0(u64, u64, u64, u64);
u64 F_1404EE930_sub_14225FBB0(u64, u64, u64, u64);
u64 F_14225FC88_sub_14225FBB0(u64, u64, u64, u64);
u64 F_14225FC8A_sub_14225FBB0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14225FC60(u64, u64, u64, u64);
extern u8 g_rip_142C50910;
extern u8 g_rip_142C50980;
u64 F_1401FFF20_sub_14225FE29(u64, u64, u64, u64);
u64 F_14020AD90_sub_14225FE29(u64, u64, u64, u64);
u64 F_1404E9310_sub_14225FE29(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14225FE29(u64, u64, u64, u64);
u64 F_142260BE0_sub_14225FE29(u64, u64, u64, u64);
extern u8 g_rip_142BDDA20;
extern u8 g_rip_142BDDA28;
extern u8 g_rip_142BDDA38;
extern u8 g_rip_142BDDA88;
u64 F_1401FE710_sub_142260840(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142260840(u64, u64, u64, u64);
u64 F_14020AD90_sub_142260840(u64, u64, u64, u64);
u64 F_14225F7B0_sub_142260840(u64, u64, u64, u64);
extern u8 g_rip_1425EEE11;
u64 F_140209CE0_sub_142265F80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422690E0(u64, u64, u64, u64);
u64 F_142266390_sub_1422690E0(u64, u64, u64, u64);
extern u8 g_rip_1429239E0;
u64 F_1401FE710_sub_142269A01(u64, u64, u64, u64);
u64 F_14020AD90_sub_142269A01(u64, u64, u64, u64);
u64 F_14020AD90_sub_14226A1E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14226B240(u64, u64, u64, u64);
u64 F_FC2CFD75_sub_14226B300(u64, u64, u64, u64);
u64 F_141F92050_sub_14226D5B0(u64, u64, u64, u64);
extern u8 g_rip_142923CB0;
extern u8 g_rip_142923D48;
u64 F_1403DF430_sub_14226EB40(u64, u64, u64, u64);
u64 F_1403DF700_sub_14226EB40(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14226EB40(u64, u64, u64, u64);
u64 F_14020AD90_sub_14226FA40(u64, u64, u64, u64);
u64 F_14226EF80_sub_14226FA40(u64, u64, u64, u64);
u64 F_142277670_sub_14226FA40(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1422727BA(u64, u64, u64, u64);
u64 F_1403DF430_sub_1422727BA(u64, u64, u64, u64);
u64 F_1403DF700_sub_1422727BA(u64, u64, u64, u64);
u64 F_1421D3150_sub_1422727BA(u64, u64, u64, u64);
u64 F_142278750_sub_1422727BA(u64, u64, u64, u64);
u64 F_142278760_sub_1422727BA(u64, u64, u64, u64);
u64 F_1404E0940_sub_1422757F0(u64, u64, u64, u64);
u64 F_1404E42F0_sub_1422757F0(u64, u64, u64, u64);
u64 F_1404E4380_sub_1422757F0(u64, u64, u64, u64);
u64 F_1422735C0_sub_1422757F0(u64, u64, u64, u64);
u64 F_142274E20_sub_1422757F0(u64, u64, u64, u64);
u64 F_1422765F0_sub_1422757F0(u64, u64, u64, u64);
u64 F_1422767D0_sub_1422757F0(u64, u64, u64, u64);
u64 F_14227A590_sub_1422757F0(u64, u64, u64, u64);
u64 F_14228A240_sub_1422757F0(u64, u64, u64, u64);
u64 F_14228DA00_sub_1422757F0(u64, u64, u64, u64);
u64 F_14228EDA0_sub_1422757F0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142275EF8(u64, u64, u64, u64);
u64 F_1403DF430_sub_142275EF8(u64, u64, u64, u64);
u64 F_1403DF700_sub_142275EF8(u64, u64, u64, u64);
u64 F_1421D3150_sub_142275EF8(u64, u64, u64, u64);
u64 F_142275F7E_sub_142275EF8(u64, u64, u64, u64);
u64 F_142278750_sub_142275EF8(u64, u64, u64, u64);
u64 F_142278760_sub_142275EF8(u64, u64, u64, u64);
u64 F_14020AD90_sub_142277920(u64, u64, u64, u64);
u64 F_1404E0940_sub_142277920(u64, u64, u64, u64);
extern u8 g_rip_142924860;
extern u8 g_rip_142924888;
extern u8 g_rip_1429248C0;
extern u8 g_rip_1429249F0;
u64 F_1401FFE90_sub_142278270(u64, u64, u64, u64);
u64 F_14020AD90_sub_142278270(u64, u64, u64, u64);
u64 F_140212C90_sub_142278270(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142278270(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142278270(u64, u64, u64, u64);
u64 F_1403DF430_sub_142278270(u64, u64, u64, u64);
u64 F_1403DF700_sub_142278270(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_142278270(u64, u64, u64, u64);
u64 F_142290FD0_sub_142278270(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422787A8(u64, u64, u64, u64);
u64 F_140212C90_sub_1422787A8(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1422787A8(u64, u64, u64, u64);
u64 F_1403DF430_sub_1422787A8(u64, u64, u64, u64);
u64 F_1403DF700_sub_1422787A8(u64, u64, u64, u64);
u64 F_14228F160_sub_1422787A8(u64, u64, u64, u64);

u64 sub_142242340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    L_142242351:;
    r8 = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14224239D;
    rdx = (u64)(u32)(*(u8*)(r8));
    rax = (u64)(r8 + 1);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142242373;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_1422423B3;
    L_142242373:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14224239D;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14224239D;
    rcx = (u64)(u32)((((u32)(rcx)) << (7ULL)));
    zf = ((u32)((((u32)(rcx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + 2);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-0x80LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-0x80LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-0x80LL)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    goto L_1422423B3;
    L_14224239D:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_142242340(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422423DF;
    L_1422423B3:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142242442;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14224243B;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142242430;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3e4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422423DF;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1f3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142242594;
    L_1422423DF:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224266D;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14224266D;
    r8 = (u64)(rbp + 0x30);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1f40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14224267A;
    r9 = (u64)(*(u16*)(&g_rip_1432F7A28));
    rcx = (u64)(rbp + 8);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(rbx);
    rax = F_142230900_sub_142242340(rcx, rdx, r8, r9);
    L_14224241B:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142242351;
    L_142242423:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142242430:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14224251F;
    goto L_1422423DF;
    L_14224243B:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1422424B1;
    goto L_1422423DF;
    L_142242442:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422423DF;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14224246A;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14224246A;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x80) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_142242486;
    L_14224246A:;
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rbx);
    rax = F_1403CFA70_sub_142242340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142242423;
    rcx = (u64)(*(u16*)(rsp + 0x80));
    L_142242486:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbp + 0x58) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x38) = (u16)(((*(u16*)(rbp + 0x38)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x38)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x38)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142242351;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142242351;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_1422424B1:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422424D4;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1422424D4;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x88) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_1422424F4;
    L_1422424D4:;
    rdx = (u64)(rsp + 0x88);
    rcx = (u64)(rbx);
    rax = F_1403CFA70_sub_142242340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142242423;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    L_1422424F4:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbp + 0x59) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x38) = (u16)(((*(u16*)(rbp + 0x38)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x38)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x38)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142242351;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142242351;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_14224251F:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14224253F;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14224253F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_142242559;
    L_14224253F:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1403CFA70_sub_142242340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142242423;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_142242559:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbp + 0x5a) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x38) = (u16)(((*(u16*)(rbp + 0x38)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x38)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x38)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142242351;
    rax = (u64)(*(u16*)(rbx + 8));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xbaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142242351;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142242351;
    L_14224258C:;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    L_142242594:;
    rcx = (u64)(rbp + 0x40);
    rax = F_142232C80_sub_142242340(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422425BF;
    rdx = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1422425BF;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rcx);
    goto L_1422425D8;
    L_1422425BF:;
    rdx = (u64)(rsp + 0x78);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_142242340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142242423;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x78));
    L_1422425D8:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142242423;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_142242340(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1422437A0_sub_142242340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142242423;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142242423;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_142242340(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142242624;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_142242624:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142242642;
    rax = (u64)(*(u16*)(rbx + 8));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xbaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142242642;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14224258C;
    L_142242642:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142242351;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142242662;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142242351;
    L_142242662:;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_14224266D:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14224267A:;
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_142242340(rcx, rdx, r8, r9);
    goto L_14224241B;
    return rax;
}

u64 sub_142244430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142920FC1));
    rax = (u64)(u32)(0x44ULL);
    L_142244450:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142244450;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x1371ULL);
    rcx = (u64)(u32)(rdx + 0x75);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rax = F_140209CE0_sub_142244430(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422444C2;
    rax = (u64)((u64)(&g_rip_142920780));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_14165BC00_sub_142244430(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_140210370_sub_142244430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x68) = (u16)(rax);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_142247C70_sub_142244430(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422444C2:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142244730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142920FC1));
    rax = (u64)(u32)(0x44ULL);
    L_142244750:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142244750;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x105eULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_140209CE0_sub_142244730(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422447B9;
    rax = (u64)((u64)(&g_rip_142920650));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_142244730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_1422479B0_sub_142244730(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422447B9:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224738C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(rbp + 0x33) = (u8)((((u8)(*(u8*)(rbp + 0x33)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbp + 0x33)) >> ((8 - ((1ULL) & 7)) & 7))));
    { u8 _r = (u8)(*(u8*)(rax - 0x77)) & (u8)(0x5cULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14224770E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142247731;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142247731;
    rax = F_14221C820_sub_14224770E(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_142247731:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_1422494D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1403CC660_sub_1422494D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7AA0));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rax - 0x50) = (u8)(((*(u8*)(rax - 0x50)) + (0xf0ULL) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(0xf8d1b175ULL);
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rdi + 0x48)); *(u8*)(rdi + 0x48) = (u8)(_xt); }
    return rax;
}

u64 sub_142249E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x7b)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x85ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x85ULL) & 7)) & 7))));
    return rax;
}

u64 sub_142249FDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x3f) = (u8)(((*(u8*)(rbp + 0x3f)) << (0x41ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x3f)) << (0x41ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3f)) << (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x25bULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(r14 + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_142249FDD(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A94F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142249FDD(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_142249FDD(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224A031;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_142249FDD(rcx, rdx, r8, r9);
    L_14224A031:;
    rax = F_1403CD140_sub_142249FDD(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224A078;
    r9 = (u64)(u32)(0x25cULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_142249FDD(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142249FDD(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_142249FDD(rcx, rdx, r8, r9);
    L_14224A078:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14224A0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x6d6edeULL)));
    zf = ((u32)((((u32)(rax)) | (0x6d6edeULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x6d6edeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14220E550_sub_14224A0B0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)((u64)(&g_rip_142920FC1));
    rdi = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_14224A0E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224A0E0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x2d2ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_14224A0B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224A13D;
    rax = (u64)((u64)(&g_rip_142920190));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_14224A0B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(r14);
    *(u16*)(rbx + 0x20) = (u16)(r14);
    *(u16*)(rbx + 0x28) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x10) = (u16)(r14);
    goto L_14224A140;
    L_14224A13D:;
    rbx = (u64)(r14);
    L_14224A140:;
    *(u16*)(&g_rip_1432F79D0) = (u16)(rbx);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14224A300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x2d7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_14224A300(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224A345;
    rax = (u64)((u64)(&g_rip_142920488));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210370_sub_14224A300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141DB88D0_sub_14224A300(rcx, rdx, r8, r9);
    goto L_14224A348;
    L_14224A345:;
    rbx = (u64)(r14);
    L_14224A348:;
    *(u16*)(&g_rip_1432F79F8) = (u16)(rbx);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_14224A360:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224A360;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x2d8ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_140209CE0_sub_14224A300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224AE6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x110ULL)));
    zf = ((u32)((((u32)(rax)) + (0x110ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x110ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7AB0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224AE80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224AE80;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x9eULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AE6E(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224AF0C;
    rax = F_14220ED30_sub_14224AE6E(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AE6E(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F79E8));
    r9 = (u64)((u64)(&g_rip_142920E40));
    rdx = (u64)(*(u16*)(&g_rip_1432F7AB0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0xb8ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AE6E(rcx, rdx, r8, r9);
    L_14224AF0C:;
    *(u16*)(&g_rip_1432F7AB8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(&g_rip_1432F7AB0));
    rcx = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(&g_rip_1432F7AC0) = (u16)(rcx);
    rcx = (u64)(rbp);
    L_14224AF30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224AF30;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0xaeULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AE6E(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224AFBC;
    rax = F_14220ED30_sub_14224AE6E(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AE6E(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F79E0));
    r9 = (u64)((u64)(&g_rip_142920E60));
    rdx = (u64)(*(u16*)(&g_rip_1432F7AC0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AE6E(rcx, rdx, r8, r9);
    L_14224AFBC:;
    *(u16*)(&g_rip_1432F7AC8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x198ULL)));
    zf = ((u64)(((rax) + (0x198ULL))) == 0); sf = ((u64)(((rax) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14224AFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14224AFE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224AFE0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0xc5ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B06C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F79F0));
    r9 = (u64)((u64)(&g_rip_142920E68));
    rdx = (u64)(*(u16*)(&g_rip_1432F7AD0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x50ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B06C:;
    *(u16*)(&g_rip_1432F7AD8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(&g_rip_1432F7AD0));
    rcx = (u64)(rbp);
    rax = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(&g_rip_1432F7AE0) = (u16)(rax);
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7AE8) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x220ULL)));
    zf = ((u64)(((rax) + (0x220ULL))) == 0); sf = ((u64)(((rax) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7AF0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B0B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B0B0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0xd6ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B13C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F79F8));
    r9 = (u64)((u64)(&g_rip_142920E8C));
    rdx = (u64)(*(u16*)(&g_rip_1432F7AF0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B13C:;
    *(u16*)(&g_rip_1432F7AF8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x2a8ULL)));
    zf = ((u64)(((rax) + (0x2a8ULL))) == 0); sf = ((u64)(((rax) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B00) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B160:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B160;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0xe7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B1EC;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A00));
    r9 = (u64)((u64)(&g_rip_142920E90));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B00));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B1EC:;
    *(u16*)(&g_rip_1432F7B08) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x330ULL)));
    zf = ((u64)(((rax) + (0x330ULL))) == 0); sf = ((u64)(((rax) + (0x330ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B10) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B210:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B210;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0xf8ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B29C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A08));
    r9 = (u64)((u64)(&g_rip_142920EA0));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B10));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B29C:;
    *(u16*)(&g_rip_1432F7B18) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x3b8ULL)));
    zf = ((u64)(((rax) + (0x3b8ULL))) == 0); sf = ((u64)(((rax) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B20) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B2C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B2C0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x109ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B34C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A10));
    r9 = (u64)((u64)(&g_rip_142920EB0));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B20));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B34C:;
    *(u16*)(&g_rip_1432F7B28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x440ULL)));
    zf = ((u64)(((rax) + (0x440ULL))) == 0); sf = ((u64)(((rax) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B30) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B370:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B370;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x11bULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B3FC;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A18));
    r9 = (u64)((u64)(&g_rip_142920EC0));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B30));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x38ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B3FC:;
    *(u16*)(&g_rip_1432F7B38) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x4c8ULL)));
    zf = ((u64)(((rax) + (0x4c8ULL))) == 0); sf = ((u64)(((rax) + (0x4c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B40) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B420:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B420;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x135ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B4AC;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A20));
    r9 = (u64)((u64)(&g_rip_142920ED0));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B40));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x80ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B4AC:;
    *(u16*)(&g_rip_1432F7B48) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(&g_rip_1432F7B40));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x550ULL)));
    zf = ((u64)(((rax) + (0x550ULL))) == 0); sf = ((u64)(((rax) + (0x550ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B50) = (u16)(rcx);
    *(u16*)(&g_rip_1432F7B58) = (u16)(rax);
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B4E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B4E0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x148ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B56C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A28));
    r9 = (u64)((u64)(&g_rip_142920F00));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B58));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B56C:;
    *(u16*)(&g_rip_1432F7B60) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x5d8ULL)));
    zf = ((u64)(((rax) + (0x5d8ULL))) == 0); sf = ((u64)(((rax) + (0x5d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B68) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B590:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B590;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x15dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B61C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A30));
    r9 = (u64)((u64)(&g_rip_142920F10));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B68));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x68ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B61C:;
    *(u16*)(&g_rip_1432F7B70) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(&g_rip_1432F7B68));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x660ULL)));
    zf = ((u64)(((rax) + (0x660ULL))) == 0); sf = ((u64)(((rax) + (0x660ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B78) = (u16)(rcx);
    *(u16*)(&g_rip_1432F7B80) = (u16)(rax);
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B650:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B650;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x16fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B6DC;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A38));
    r9 = (u64)((u64)(&g_rip_142920F30));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B80));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B6DC:;
    *(u16*)(&g_rip_1432F7B88) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x6e8ULL)));
    zf = ((u64)(((rax) + (0x6e8ULL))) == 0); sf = ((u64)(((rax) + (0x6e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7B90) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B700:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B700;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x17fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B78C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A40));
    r9 = (u64)((u64)(&g_rip_142920F40));
    rdx = (u64)(*(u16*)(&g_rip_1432F7B90));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B78C:;
    *(u16*)(&g_rip_1432F7B98) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x770ULL)));
    zf = ((u64)(((rax) + (0x770ULL))) == 0); sf = ((u64)(((rax) + (0x770ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7BA0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B7B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B7B0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x18fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B83C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A48));
    r9 = (u64)((u64)(&g_rip_142920F48));
    rdx = (u64)(*(u16*)(&g_rip_1432F7BA0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B83C:;
    *(u16*)(&g_rip_1432F7BA8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x7f8ULL)));
    zf = ((u64)(((rax) + (0x7f8ULL))) == 0); sf = ((u64)(((rax) + (0x7f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7BB0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B860:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B860;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x19fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B8EC;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A50));
    r9 = (u64)((u64)(&g_rip_142920F50));
    rdx = (u64)(*(u16*)(&g_rip_1432F7BB0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B8EC:;
    *(u16*)(&g_rip_1432F7BB8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x880ULL)));
    zf = ((u64)(((rax) + (0x880ULL))) == 0); sf = ((u64)(((rax) + (0x880ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7BC0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224B910:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B910;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x1b4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224B99C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A60));
    r9 = (u64)((u64)(&g_rip_142920F58));
    rdx = (u64)(*(u16*)(&g_rip_1432F7BC0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224B99C:;
    *(u16*)(&g_rip_1432F7BC8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(&g_rip_1432F7BC0));
    rcx = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(&g_rip_1432F7BD0) = (u16)(rcx);
    rcx = (u64)(rbp);
    L_14224B9C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224B9C0;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x1c4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224BA4C;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A58));
    r9 = (u64)((u64)(&g_rip_142920F78));
    rdx = (u64)(*(u16*)(&g_rip_1432F7BD0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224BA4C:;
    *(u16*)(&g_rip_1432F7BD8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rbp);
    rax = (u64)(((rax) + (0x908ULL)));
    zf = ((u64)(((rax) + (0x908ULL))) == 0); sf = ((u64)(((rax) + (0x908ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F7BE0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_14224BA70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BA70;
    r8 = (u64)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x1d3ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224BAFC;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A70));
    r9 = (u64)((u64)(&g_rip_142920F80));
    rdx = (u64)(*(u16*)(&g_rip_1432F7BE0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    L_14224BAFC:;
    *(u16*)(&g_rip_1432F7BE8) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_1432F7BE0));
    rcx = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(&g_rip_1432F7BF0) = (u16)(rcx);
    L_14224BB20:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r14 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BB20;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x1e5ULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_140209CE0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224BBB8;
    rax = F_14220ED30_sub_14224AFE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_14224AFE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7A68));
    r9 = (u64)((u64)(&g_rip_142920F88));
    rdx = (u64)(*(u16*)(&g_rip_1432F7BF0));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_14224AFE0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432F7BF8) = (u16)(rax);
    goto L_14224BBC3;
    L_14224BBB8:;
    *(u16*)(&g_rip_1432F7BF8) = (u16)(0ULL);
    L_14224BBC3:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    rax = F_141583840_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79D0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BC0F;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79D0));
    L_14224BC0F:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7A90));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79D8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BC33;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79D8));
    L_14224BC33:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7AA0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79E8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BC57;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79E8));
    L_14224BC57:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7AB0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79E0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BC7B;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79E0));
    L_14224BC7B:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7AC0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79F0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BC9F;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79F0));
    L_14224BC9F:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7AD0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79F8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BCC3;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F79F8));
    L_14224BCC3:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7AF0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A00));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BCE7;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A00));
    L_14224BCE7:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B00));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A08));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BD0B;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A08));
    L_14224BD0B:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B10));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BD2F;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A10));
    L_14224BD2F:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B20));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BD53;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A18));
    L_14224BD53:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B30));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BD77;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A20));
    L_14224BD77:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B40));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BD9B;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A28));
    L_14224BD9B:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B58));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BDBF;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A30));
    L_14224BDBF:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B68));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BDE3;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A38));
    L_14224BDE3:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B80));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BE07;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A40));
    L_14224BE07:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7B90));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BE2B;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A48));
    L_14224BE2B:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7BA0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BE4F;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A50));
    L_14224BE4F:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7BB0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BE73;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A60));
    L_14224BE73:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7BC0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BE97;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A58));
    L_14224BE97:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7BD0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A70));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BEBB;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A70));
    L_14224BEBB:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7BE0));
    rax = F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A68));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224BEDF;
    rax = F_142249FA0_sub_14224AFE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7A68));
    L_14224BEDF:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7BF0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_14224AFE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224D1AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    if (!zf) { r8 = (u64)(rax); }
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)(r8);
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14224D350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rcx*4 + 0x40) = (u8)(((*(u8*)(rax + rcx*4 + 0x40)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx + rcx*4 + 0x40) = (u8)(((*(u8*)(rcx + rcx*4 + 0x40)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(r8));
    return rax;
}

u64 sub_14224E3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x19));
    *(u16*)(rdi + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rdi + 0x50) = (u16)(rcx);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rcx = (u64)(*(u16*)(rbp - 0x51));
    *(u16*)(rdi) = (u16)(rcx);
    *(u16*)(rdi + 8) = (u16)(r13);
    *(u16*)(rdi + 0x10) = (u16)(r13);
    *(u8*)(rdi + 0x18) = (u8)((u8)(r13));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224E3E3;
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rdi);
    goto L_14224E408;
    L_14224E3E3:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224E3F9;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224E3F9;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_14224E3F9:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224E40C;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224E40C;
    L_14224E408:;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    L_14224E40C:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_14036E320_sub_14224E3B0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14224E41D;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14224E41D:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x31)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (u64)(*(u16*)(rsp + 0x120));
    if ((sf != of)) goto L_14224E443;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224E3B0(rcx, rdx, r8, r9);
    L_14224E443:;
    { u16 _a = (u16)(*(u16*)(rbp + 0xf)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14224E461;
    rcx = (u64)(*(u16*)(rbp - 1));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224E3B0(rcx, rdx, r8, r9);
    L_14224E461:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x69)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224E488;
    rcx = (u64)(*(u16*)(rbp - 0x79));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224E3B0(rcx, rdx, r8, r9);
    L_14224E488:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224E524;
    r9 = (u64)(u32)(0xa0ULL);
    r8 = (u64)((u64)(&g_rip_142922270));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbp - 0x41);
    rax = F_1403CC540_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429223C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x30));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291FF54));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142775450));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0x20));
    rcx = (u64)(rax);
    rax = F_1403CC900_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142883E3C));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E3B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x6f);
    rax = F_1403CC730_sub_14224E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x41);
    rax = F_1403CC670_sub_14224E3B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14224E526;
    L_14224E524:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14224E526:;
    rbx = (u64)(*(u16*)(rsp + 0x128));
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224E741(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224E741(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x69)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224E778;
    rcx = (u64)(*(u16*)(rbp - 0x79));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224E741(rcx, rdx, r8, r9);
    L_14224E778:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224E814;
    r9 = (u64)(u32)(0xa0ULL);
    r8 = (u64)((u64)(&g_rip_142922270));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbp - 0x41);
    rax = F_1403CC540_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429223C0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x30));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291FF54));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142775450));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0x20));
    rcx = (u64)(rax);
    rax = F_1403CC900_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142883E3C));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224E741(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x6f);
    rax = F_1403CC730_sub_14224E741(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x41);
    rax = F_1403CC670_sub_14224E741(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14224E816;
    L_14224E814:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14224E816:;
    rbx = (u64)(*(u16*)(rsp + 0x128));
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14224F7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp - 0x40);
    rdx = (u64)(u32)(r9 - 0x78);
    rax = F_1403CC540_sub_14224F7B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142922380));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224F7B0(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14224F7B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142922390));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224F7B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rax);
    rax = F_1403CC7F0_sub_14224F7B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291BE50));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224F7B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x38);
    rax = F_1403CC730_sub_14224F7B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403CC670_sub_14224F7B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14224F933;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rbp - 0x40);
    r8 = (u64)(r15);
    rax = F_1401FFE10_sub_14224F7B0(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x18) = (u16)(r12);
    r8 = (u64)(rbx);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rdi);
    rax = F_142251870_sub_14224F7B0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp - 0x48));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F913;
    rcx = (u64)(u32)(*(u8*)(&g_rip_142C50300));
    rax = (u64)((u64)(&g_rip_142C50301));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F886;
    L_14224F870:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224F870;
    L_14224F886:;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C50300));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r15 + 0xb);
    rcx = (u64)(u32)(rdx + 0x45);
    rax = F_14020ACA0_sub_14224F7B0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F8CA;
    r8 = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)(rax + 0x20);
    rdx = (u64)(*(u16*)(rbp - 0x40));
    rax = F_1401FFE10_sub_14224F7B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    *(u16*)(rsi + 0x48) = (u16)(rcx);
    L_14224F8CA:;
    *(u16*)(rdi + 0x20) = (u16)((*(u16*)(rdi + 0x20)) + 1); zf = ((u16)(*(u16*)(rdi + 0x20)) == 0);
    *(u16*)(rsi + 8) = (u16)(r15);
    *(u16*)(rsi + 0x10) = (u16)(r15);
    *(u8*)(rsi + 0x18) = (u8)((u8)(r15));
    return F_14224F677_sub_14224F7B0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rsi);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224F8F5;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224F8F5;
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_14224F8F5:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224F908;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224F908;
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    L_14224F908:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_14036E320_sub_14224F7B0(rcx, rdx, r8, r9);
    L_14224F913:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14224F931;
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224F7B0(rcx, rdx, r8, r9);
    L_14224F931:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14224F933:;
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rdi = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224F920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x994c7bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224F920(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rdi = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14224FD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x99483bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224FD60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rdi = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422508F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 9) = (u8)(((*(u8*)(rbp + 9)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 9)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 9)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(r13);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CE4E0_sub_1422508F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225142F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(0x21ffffff80ffdULL);
    L_142251440:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(rcx - 0x2e);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142251450;
    cf = ((u64)(r10) >> ((rax) & 63)) & 1;
    if (cf) goto L_142251458;
    L_142251450:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x61ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x61ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x61ULL)); sf = ((u8)((((u8)(rcx)) - (0x61ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142251469;
    L_142251458:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)((long long)(i32)((u32)(r8)));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142251440;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_142251469:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142252040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142922410));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142922421));
    rax = (u64)(u32)(0x44ULL);
    *(u8*)(rcx + 0x10) = (u8)(0ULL);
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142259820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    r8 = (u64)((u64)(&g_rip_142922C01));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rbp = (u64)(u32)(rax*4 + 1);
    rax = (u64)(u32)(0x44ULL);
    L_142259860:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142259860;
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    r8 = (u64)((u64)(&g_rip_142922C00));
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x224ULL);
    rax = F_140209CE0_sub_142259820(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rax);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rbx = (u64)(rax);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1422595A0_sub_142259820(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1401FFE10_sub_142259820(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_142259820(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225AEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)(0x44ULL);
    L_14225AEF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225AEF0;
    rcx = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)((u64)(&g_rip_142922C00));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x20) = (u16)(0x1c2ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_14225AEE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14225AB90_sub_14225AEE0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1401FFE10_sub_14225AEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14225AEE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225B7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)((((u8)(*(u8*)(r8 - 0x75)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(r8 - 0x75)) << ((8 - ((0x84ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xde8ULL);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225CC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC730_sub_14225CC90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225CCB3;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_14225CC90(rcx, rdx, r8, r9);
    L_14225CCB3:;
    rdx = (u64)(u32)((u32)(rdi));
    *(u8*)(rbx + 0x14) = (u8)(1ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D2A20_sub_14225CC90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225F0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rdx);
    rdi = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rdi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225F0D3;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rax));
    rax = F_1404FFC70_sub_14225F0A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225F0D9;
    L_14225F0D3:;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14225F0D9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
}

u64 sub_14225FBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404EE930_sub_14225FBB0(rcx, rdx, r8, r9);
    r15 = (u64)(0x8000000000000000ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225FBD1;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14225FC8A_sub_14225FBB0(rcx, rdx, r8, r9);
    L_14225FBD1:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(r15) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225FC3E;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14225FBFD;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225FBB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_14225FBFD:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    return F_14225FC88_sub_14225FBB0(rcx, rdx, r8, r9);
    L_14225FC3E:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(r14);
    rsi = (u64)(((rsi) - (*(u16*)(rdi))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rdi))); cf = ((u64)(rsi) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rsi) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14225FBB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225FC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x4cULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14225FC75;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_14225FC60(rcx, rdx, r8, r9);
    goto L_14225FC7D;
    L_14225FC75:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_14225FC60(rcx, rdx, r8, r9);
    L_14225FC7D:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    r14 = (u64)(*(u16*)(rsp + 0x108));
    r13 = (u64)(*(u16*)(rsp + 0x140));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14225FE29(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14225FF50;
    L_14225FE40:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp + 7);
    *(u16*)(rbp + 7) = (u16)(rax);
    rcx = (u64)(rbp - 0x49);
    rax = (u64)(*(u16*)(rsi + 8));
    r8 = (r8 & ~0xFFULL) | (u8)(0x2cULL);
    *(u16*)(rbp + 0xf) = (u16)(rax);
    rax = F_142260BE0_sub_14225FE29(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x49));
    rdi = (u64)(*(u16*)(rbp - 0x41));
    r14 = (u64)(rax);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x21) = (u16)(rdi);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14225FF19;
    L_14225FE80:;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225FF00;
    r8 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp + 0x17);
    rdx = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E9310_sub_14225FE29(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x19));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) & (*(u16*)(rbp + 0x17))));
    zf = ((u64)(((rax) & (*(u16*)(rbp + 0x17)))) == 0); sf = ((u64)(((rax) & (*(u16*)(rbp + 0x17)))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax*8);
    r15 = (u64)(((r15) + (r13)));
    zf = ((u64)(((r15) + (r13))) == 0); sf = ((u64)(((r15) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r15));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225FEF6;
    r12 = (u64)(*(u16*)(r14));
    rsi = (u64)(*(u16*)(r14 + 8));
    L_14225FEC0:;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rdi);
    if (!cf) { r8 = (u64)(rsi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225FEE3;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(r12);
    rax = F_1404FFC70_sub_14225FE29(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225FEE7;
    L_14225FEE3:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14225FEF2;
    L_14225FEE7:;
    r15 = (u64)(rbx);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225FEC0;
    L_14225FEF2:;
    rdi = (u64)(*(u16*)(rbp - 0x21));
    L_14225FEF6:;
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14225FFDC;
    L_14225FF00:;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225FE80;
    rsi = (u64)(*(u16*)(rbp + 0x7f));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rax = (u64)(*(u16*)(rbp - 0x49));
    L_14225FF19:;
    rcx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(rcx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225FF3F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7B40));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225FE29(rcx, rdx, r8, r9);
    L_14225FF3F:;
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225FE40;
    L_14225FF50:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14225FF53:;
    r15 = (u64)(*(u16*)(rsp + 0x90));
    r12 = (u64)(*(u16*)(rsp + 0xd0));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225FFBC;
    r14 = (u64)(*(u16*)(rbp - 0x19));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225FFA6;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14225FF73:;
    rcx = (u64)(*(u16*)(r13 + rsi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225FF9E;
    L_14225FF80:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C50910));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225FE29(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225FF80;
    L_14225FF9E:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14225FF73;
    L_14225FFA6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C50980));
    rcx = (u64)(r13);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225FE29(rcx, rdx, r8, r9);
    L_14225FFBC:;
    r14 = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((u8)(rdi));
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225FFDC:;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rbp + 0x77));
    rax = F_1401FFF20_sub_14225FE29(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142260013;
    rcx = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)((u64)(&g_rip_142BE7B40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225FE29(rcx, rdx, r8, r9);
    L_142260013:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_14225FF53;
    return rax;
}

u64 sub_142260840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | (0xddULL)));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | (0xddULL))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | (0xddULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u8*)(rbp - 0x18) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_142260840(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(rbp - 0x30);
    rcx = (u64)(rsi);
    *(u8*)(rax + rbx) = (u8)((u8)(r13));
    rdx = (u64)(*(u16*)(&g_rip_142BDDA20));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rax = F_14225F7B0_sub_142260840(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x20)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226089A;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142260840(rcx, rdx, r8, r9);
    L_14226089A:;
    { u16 _a = (u16)(*(u16*)(r15 + 0x58)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422608B3;
    rdx = (u64)(*(u16*)(&g_rip_142BDDA28));
    r8 = (u64)(r15 + 0x50);
    rcx = (u64)(rsi);
    rax = F_14225F7B0_sub_142260840(rcx, rdx, r8, r9);
    L_1422608B3:;
    { u16 _a = (u16)(*(u16*)(r15 + 0x80)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422608CF;
    rdx = (u64)(*(u16*)(&g_rip_142BDDA38));
    r8 = (u64)(r15 + 0x78);
    rcx = (u64)(rsi);
    rax = F_14225F7B0_sub_142260840(rcx, rdx, r8, r9);
    L_1422608CF:;
    rbx = (u64)(*(u16*)(r15 + 0xa0));
    rax = (u64)(*(u16*)(r15 + 0xa8));
    r14 = (u64)(rax + rax*4);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142260908;
    L_1422608F0:;
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbx + 0x28);
    rcx = (u64)(rsi);
    rax = F_14225F7B0_sub_142260840(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422608F0;
    L_142260908:;
    rdx = (u64)(*(u16*)(&g_rip_142BDDA88));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226091F;
    L_142260914:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rdi)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142260914;
    goto L_142260922;
    L_14226091F:;
    rdi = (u64)(r13);
    L_142260922:;
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142260840(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x50);
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142262570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(4ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0x7eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142262589;
    rax = (u64)(r8 + rcx);
    return rax;
    L_142262589:;
    rax = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(2ULL);
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142265F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425EEE11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_142265FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142265FA0;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x98ULL);
    rax = F_140209CE0_sub_142265F80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142266016;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rdx = (u64)(rcx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_142923650));
    *(u16*)(rcx) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142266019;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdx + 0x60) = (u8)(0ULL);
    *(u16*)(rdx + 0x68) = (u16)(rax);
    *(u16*)(rdx + 0x70) = (u16)(rax);
    *(u16*)(rdx + 0x78) = (u16)(rax);
    *(u16*)(rdx + 0x80) = (u16)(rax);
    goto L_142266019;
    L_142266016:;
    rcx = (u64)(rax);
    L_142266019:;
    rax = (u64)(rcx + 0x10);
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142266A47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x69) = (u8)(((*(u8*)(rax + 0x69)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x69)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x69)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rdi)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142267320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x33ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x33ULL) & 7)) & 7))));
    *(u16*)(rbp - 0x31) = (u16)(rax);
    return rax;
}

u64 sub_142267F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x257501f8) = (u8)(((*(u8*)(rbx + 0x257501f8)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x257501f8)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x257501f8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142267FAB;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142267FAB:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422690E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_142269136;
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422690E0(rcx, rdx, r8, r9);
    goto L_142269136;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269136;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142269136;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdx)))); rdx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142269136;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    L_142269136:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x150)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226914F;
    rcx = (u64)(rsp + 0x158);
    rax = F_142266390_sub_1422690E0(rcx, rdx, r8, r9);
    goto L_142269186;
    L_14226914F:;
    rbx = (u64)(*(u16*)(rsp + 0x160));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269186;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142269186;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142269186;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142269186:;
    r11 = (u64)(rsp + 0x1c0);
    rax = (u64)(u32)((u8)(rdi));
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142269A01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x58) = (u16)(r13);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(r14);
    *(u8*)(rbp - 0x48) = (u8)((u8)(r13));
    r15 = (u64)(r9);
    rdi = (u64)(r8);
    rax = F_1401FE710_sub_142269A01(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x60));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(r13));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x58) = (u16)(r13);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r13));
    rax = F_1401FE710_sub_142269A01(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax) = (u8)((u8)(r13));
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x58) = (u16)(1ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142269A86;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    r8 = (u64)(u32)(r13 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_142269A01(rcx, rdx, r8, r9);
    L_142269A86:;
    rax = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1429239E0));
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(r8);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142269AC1;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269AB1;
    r8 = (u64)(((r8) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    r8 = (u64)(*(u16*)(r8));
    goto L_142269AB5;
    L_142269AB1:;
    rcx = (u64)(rbp - 0x10);
    L_142269AB5:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x10));
    L_142269AC1:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269ACF;
    r8 = (u64)(((r8) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142269AF8;
    goto L_142269AD3;
    L_142269ACF:;
    r8 = (u64)(rbp - 0x10);
    L_142269AD3:;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269AF8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142269A01(rcx, rdx, r8, r9);
    L_142269AF8:;
    *(u16*)(rsp + 0x240) = (u16)(rbx);
    return rax;
}

u64 sub_14226A1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14226A23B;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226A1E0(rcx, rdx, r8, r9);
    goto L_14226A23B;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226A23B;
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14226A23B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226A23B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14226A23B:;
    r11 = (u64)(rsp + 0x110);
    return rax;
}

u64 sub_14226B240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rbp - 0x21));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226B273;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14226B273;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226B273;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14226B273:;
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226B284;
    rcx = (u64)(*(u16*)(r14));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14226B287;
    goto L_14226B2B0;
    L_14226B284:;
    rcx = (u64)(r14);
    L_14226B287:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226B2A9;
    rcx = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226B240(rcx, rdx, r8, r9);
    L_14226B2A9:;
    *(u16*)(r14) = (u16)(1ULL);
    L_14226B2B0:;
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(r15);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14226B300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_FC2CFD75_sub_14226B300(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0x245c8948ULL)));
    zf = ((u32)((((u32)(rax)) & (0x245c8948ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x245c8948ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14226D5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 8) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14226D5DB;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141F92050_sub_14226D5B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    L_14226D5DB:;
    rax = (u64)(rcx + 1);
    r12 = (u64)(0xffffffffffffULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x5bULL);
    rbx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_14226EB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    r15 = (u64)(rdx);
    r14 = (u64)(r9);
    rbx = (u64)(r8);
    rdx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14226EC1F;
    rdi = (u64)(u32)(*(u16*)(r8 + 4));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14226EC1F;
    r8 = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14226EC1F;
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(u32)(rax + rdi);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14226EC1F;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14226EC0A;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14226EC0A;
    *(u16*)(r11 + 8) = (u16)(rbp);
    rbp = (u64)(r8);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsi = (u64)((long long)(short)(*(u16*)(rdx)));
    rsi = (u64)(((rsi) << (2ULL)));
    zf = ((u64)(((rsi) << (2ULL))) == 0); sf = ((u64)(((rsi) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) << (2ULL)));
    zf = ((u64)(((rbp) << (2ULL))) == 0); sf = ((u64)(((rbp) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14226EBFA;
    L_14226EBC0:;
    rax = (u64)((long long)(short)(*(u16*)(rbx)));
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rdi)));
    rdx = (u64)(rcx);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rsi)));
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14226EB40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + 0xc))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0xc)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14226EBC0;
    L_14226EBFA:;
    rbp = (u64)(*(u16*)(rsp + 0x280));
    rsi = (u64)(*(u16*)(rsp + 0x288));
    L_14226EC0A:;
    rbx = (u64)(*(u16*)(rsp + 0x290));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14226EC1F:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142923D48));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142923CB0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(rcx + 0x74);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14226EB40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14226EB40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14226FA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x80));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FA5A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226FA40(rcx, rdx, r8, r9);
    L_14226FA5A:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14226FA7A;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226FA40(rcx, rdx, r8, r9);
    L_14226FA7A:;
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbp + 0x60);
    rax = F_142277670_sub_14226FA40(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x68);
    *(u16*)(rbp + 0x68) = (u16)((u32)(rsi));
    rcx = (u64)(r12);
    rbx = (u64)(rax);
    rax = F_14226EF80_sub_14226FA40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FAB9;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14226FAB9:;
    rcx = (u64)(*(u16*)(rbp + 0x60));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FACC;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14226FACC:;
    rcx = (u64)(*(u16*)(rbp - 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FADD;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14226FB0B;
    goto L_14226FAE1;
    L_14226FADD:;
    rcx = (u64)(rbp - 8);
    L_14226FAE1:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FB03;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226FA40(rcx, rdx, r8, r9);
    L_14226FB03:;
    *(u16*)(rbp - 8) = (u16)(1ULL);
    L_14226FB0B:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FB1C;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14226FB4A;
    goto L_14226FB20;
    L_14226FB1C:;
    rcx = (u64)(rbp - 0x30);
    L_14226FB20:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226FB42;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226FA40(rcx, rdx, r8, r9);
    L_14226FB42:;
    *(u16*)(rbp - 0x30) = (u16)(1ULL);
    L_14226FB4A:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226FB73;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226FA40(rcx, rdx, r8, r9);
    L_14226FB73:;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x120ULL)));
    zf = ((u64)(((rsp) + (0x120ULL))) == 0); sf = ((u64)(((rsp) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422727BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    r8 = (u64)(u32)(0x18eULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rax = F_1403DF430_sub_1422727BA(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1422727BA(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1422727BA(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)(0ULL);
    goto L_142272853;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x14));
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142272812;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (8ULL)));
    zf = ((u8)((((u8)(rcx)) | (8ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x14) = (u8)((u8)(rcx));
    L_142272812:;
    *(u16*)(rdi + 0x20) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_142278760_sub_1422727BA(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_142278750_sub_1422727BA(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rdx = (u64)(rsp + 0x270);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_1421D3150_sub_1422727BA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rdi + 0xc) = (u16)(rcx);
    *(u8*)(rbp + 0x868) = (u8)(1ULL);
    L_142272853:;
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rbx = (u64)(*(u16*)(rsp + 0x280));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422757F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1422757F0:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi + 0x280);
    rax = F_14227A590_sub_1422757F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422757F0;
    rbp = (u64)(*(u16*)(rsp + 0x280));
    { u8 _a = (u8)(*(u8*)(rdi + 0x818)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422758BF;
    rax = F_1404E4380_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (u64)(0x431bde82d7b634dbULL);
    rcx = (u64)(((rcx) - (*(u16*)(rdi + 0x850))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rdi + 0x850))); cf = ((u64)(rcx) < (u64)(*(u16*)(rdi + 0x850))); sf = ((u64)(((rcx) - (*(u16*)(rdi + 0x850)))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (0x12ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rdi + 0x858)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142275927;
    rax = F_1404E4380_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x848));
    *(u16*)(rdi + 0x850) = (u16)(rax);
    rax = F_14228DA00_sub_1422757F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14227588A;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x848));
    rax = F_14228EDA0_sub_1422757F0(rcx, rdx, r8, r9);
    L_14227588A:;
    rax = (u64)(*(u16*)(rdi + 0x858));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x848) = (u16)((u32)(r12));
    *(u16*)(rdi + 0x858) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(0x4e20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1422758B5;
    *(u16*)(rdi + 0x858) = (u16)(0x4e20ULL);
    L_1422758B5:;
    rcx = (u64)(rdi);
    rax = F_142274E20_sub_1422757F0(rcx, rdx, r8, r9);
    goto L_142275927;
    L_1422758BF:;
    rax = F_1404E4380_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_1422757F0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (*(u16*)(rdi + 0x850))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdi + 0x850))); cf = ((u64)(rax) < (u64)(*(u16*)(rdi + 0x850))); sf = ((u64)(((rax) - (*(u16*)(rdi + 0x850)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x3b9aca00ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142275907;
    rax = F_1404E4380_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x888));
    *(u16*)(rdi + 0x850) = (u16)(rax);
    rax = F_14228A240_sub_1422757F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142275907;
    rcx = (u64)(rdi);
    rax = F_1422765F0_sub_1422757F0(rcx, rdx, r8, r9);
    L_142275907:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x868)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142275927;
    rcx = (u64)(rdi);
    rax = F_1422767D0_sub_1422757F0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1422735C0_sub_1422757F0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x868) = (u8)((u8)(r12));
    L_142275927:;
    rcx = (u64)(rdi + 0x7d0);
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1422757F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142275D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) | (*(u16*)(rdx - 0x6c))));
    zf = ((u32)((((u32)(rdi)) | (*(u16*)(rdx - 0x6c)))) == 0); sf = ((u32)((((u32)(rdi)) | (*(u16*)(rdx - 0x6c)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x482f0696) = (u16)((0 - (*(u16*)(rdx + 0x482f0696))));
    rax = (u64)(u32)(*(u16*)(rcx + 0x870));
    r11 = (u64)(rcx);
    r10 = (u64)(*(u16*)(rcx + 0x878));
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275DCF;
    L_142275D80:;
    rcx = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142275D91;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142275D80;
    return rax;
    L_142275D91:;
    rdx = (u64)(u32)(*(u8*)(rcx + 0x14));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275DCF;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275DCF;
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275DB4;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (8ULL)));
    zf = ((u8)((((u8)(rdx)) | (8ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x14) = (u8)((u8)(rdx));
    L_142275DB4:;
    *(u16*)(rcx + 0x20) = (u16)(0ULL);
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0xc) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(r9);
    *(u8*)(r11 + 0x868) = (u8)(1ULL);
    L_142275DCF:;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x870));
    r11 = (u64)(r8);
    r9 = (u64)(*(u16*)(rcx + 0x878));
    r10 = (u64)(rcx);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275E2D;
    L_142275DF0:;
    rcx = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142275E01;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142275DF0;
    return rax;
    L_142275E01:;
    rdx = (u64)(u32)(*(u8*)(rcx + 0x14));
    r8 = (u64)(rcx);
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (1ULL)));
    zf = ((u8)((((u8)(rcx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275E2D;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (4ULL)));
    zf = ((u8)((((u8)(rdx)) | (4ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x14) = (u8)((u8)(rdx));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r11));
    *(u16*)(rcx + 4) = (u16)(rax);
    *(u8*)(r10 + 0x868) = (u8)(1ULL);
    L_142275E2D:;
    return rax;
    return rax;
}

u64 sub_142275EF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rax = F_1403DF430_sub_142275EF8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142275EF8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142275EF8(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)(0ULL);
    return F_142275F7E_sub_142275EF8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x14));
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275F3D;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (8ULL)));
    zf = ((u8)((((u8)(rcx)) | (8ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x14) = (u8)((u8)(rcx));
    L_142275F3D:;
    *(u16*)(rdi + 0x20) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_142278760_sub_142275EF8(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_142278750_sub_142275EF8(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rdx = (u64)(rsp + 0x270);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_1421D3150_sub_142275EF8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rdi + 0xc) = (u16)(rcx);
    return rax;
}

u64 sub_142277920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142277920(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xb8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1404E0940_sub_142277920(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142278270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u16*)(rsp + 0x300));
    r12 = (u64)(*(u16*)(rsp + 0x340));
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142278298;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdi));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    goto L_1422782A1;
    L_142278298:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rdx) = (u8)(0x5fULL);
    L_1422782A1:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rax + r13) = (u8)((u8)(rsi));
    rax = (u64)(*(u16*)(rbp + 0x230));
    *(u16*)(rsp + 0x38) = (u16)(r13);
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1401FFE90_sub_142278270(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xaULL);
    rdx = (u64)((u64)(&g_rip_1429249F0));
    rcx = (u64)(rax);
    rax = F_1401FFE90_sub_142278270(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x88);
    rax = F_140212C90_sub_142278270(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x348));
    r14 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14227831C;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142278270(rcx, rdx, r8, r9);
    L_14227831C:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x58)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142278339;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142278270(rcx, rdx, r8, r9);
    L_142278339:;
    rdx = (u64)(*(u16*)(rbx + 0x88));
    rax = (u64)((u64)(&g_rip_142924888));
    rcx = (u64)(*(u16*)(rbx + 0xb8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_142290FD0_sub_142278270(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142278374;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14227839C;
    goto L_142278379;
    L_142278374:;
    rcx = (u64)(rsp + 0x58);
    L_142278379:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14227839C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142278270(rcx, rdx, r8, r9);
    L_14227839C:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x338));
    if (zf) goto L_142278421;
    rax = (u64)((u64)(&g_rip_142924860));
    *(u16*)(rbp - 0x40) = (u16)(rsi);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429248C0));
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x28) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x40);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    r8 = (u64)(u32)(0x94ULL);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(4ULL);
    rax = F_1403DF430_sub_142278270(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DD9A0_sub_142278270(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_142278270(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_142278270(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x308ULL)));
    zf = ((u64)(((rsp) + (0x308ULL))) == 0); sf = ((u64)(((rsp) + (0x308ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142278421:;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(rbx + 0xc8);
    rdx = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rbx + 0xb0) = (u16)(rdx);
    rax = F_1403EEEE0_sub_142278270(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x308ULL)));
    zf = ((u64)(((rsp) + (0x308ULL))) == 0); sf = ((u64)(((rsp) + (0x308ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422787A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429248C0));
    rax = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r8 = (u64)(u32)(rcx + 0x72);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x70) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_1422787A8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DF700_sub_1422787A8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DDBD0_sub_1422787A8(rcx, rdx, r8, r9);
    L_1422787FD:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x280ULL)));
    zf = ((u64)(((rsp) + (0x280ULL))) == 0); sf = ((u64)(((rsp) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rsp + 0x20);
    rax = F_14228F160_sub_1422787A8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x58);
    rax = F_140212C90_sub_1422787A8(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142278847;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422787A8(rcx, rdx, r8, r9);
    L_142278847:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422787FD;
    return rax;
}

u64 sub_142278850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xd2ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x280ULL)));
    zf = ((u64)(((rsp) + (0x280ULL))) == 0); sf = ((u64)(((rsp) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_14224E540_sub_14224F460(u64, u64, u64, u64);
u64 F_14224F460_sub_14224F460(u64, u64, u64, u64);
u64 F_14020AD90_sub_142250BA0(u64, u64, u64, u64);
u64 F_1403CE4E0_sub_142250BA0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14225A620(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_142260BE0_sub_14225FD70(u64, u64, u64, u64);
extern u8 g_rip_1428C1468;
extern u8 g_rip_1428C1478;
extern u8 g_rip_1428C1480;
extern u8 g_rip_1428C1484;
u64 F_1401FE710_sub_1422619B0(u64, u64, u64, u64);
extern u8 g_rip_1425F1A68;
extern u8 g_rip_1425F1AC8;
extern u8 g_rip_1426A3FB8;
extern u8 g_rip_1426A3FC8;
extern u8 g_rip_1426A3FD0;
extern u8 g_rip_1426A4034;
extern u8 g_rip_1426A7180;
extern u8 g_rip_142923578;
u64 F_1401FE710_sub_142262170(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142262170(u64, u64, u64, u64);
u64 F_14020AD90_sub_142262170(u64, u64, u64, u64);
u64 F_14020C130_sub_142262170(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142262170(u64, u64, u64, u64);
u64 F_1422615B0_sub_142262170(u64, u64, u64, u64);
u64 F_14020AD90_sub_142263BF0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_142265E40(u64, u64, u64, u64);
extern u8 g_rip_142923740;
u64 F_14226D200_sub_142267DC0(u64, u64, u64, u64);
u64 F_14226D240_sub_142267DC0(u64, u64, u64, u64);
u64 F_140371570_sub_14226CCF0(u64, u64, u64, u64);
extern u8 g_rip_1426B5070;
extern u8 g_rip_1426B5071;
extern u8 g_rip_142923FA0;
extern u8 g_rip_142924050;
u64 F_140209CE0_sub_142272093(u64, u64, u64, u64);
u64 F_14020AD90_sub_142272093(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142272093(u64, u64, u64, u64);
u64 F_1403DF430_sub_142272093(u64, u64, u64, u64);
u64 F_1403DF700_sub_142272093(u64, u64, u64, u64);
u64 F_1422722BE_sub_142272093(u64, u64, u64, u64);
u64 F_142278450_sub_142272093(u64, u64, u64, u64);
u64 F_142278760_sub_142272093(u64, u64, u64, u64);
extern u8 g_rip_1429243A8;
u64 F_14020AD90_sub_142274A40(u64, u64, u64, u64);
u64 F_1404E0910_sub_142274A40(u64, u64, u64, u64);
u64 F_1404E0940_sub_142274A40(u64, u64, u64, u64);
u64 F_141F99520_sub_142274A40(u64, u64, u64, u64);
extern u8 g_rip_14269F570;
extern u8 g_rip_1426A11B0;
extern u8 g_rip_142924A00;
extern u8 g_rip_142925058;
extern u8 g_rip_14329CD78;
u64 F_1402870F0_sub_14227B7B0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14227B7B0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14227B7B0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14227B7B0(u64, u64, u64, u64);
extern u8 g_rip_142924B00;
extern u8 g_rip_142924B10;
extern u8 g_rip_142924E68;
u64 F_1402870F0_sub_14227BE3B(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14227BE3B(u64, u64, u64, u64);
u64 F_1403DF430_sub_14227BE3B(u64, u64, u64, u64);
u64 F_1403DF700_sub_14227BE3B(u64, u64, u64, u64);
extern u8 g_rip_1428C2788;
extern u8 g_rip_1429252A8;
extern u8 g_rip_1429252F0;
u64 F_14020AD90_sub_14227CC60(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14227CC60(u64, u64, u64, u64);
u64 F_1403DF430_sub_14227CC60(u64, u64, u64, u64);
u64 F_1403DF700_sub_14227CC60(u64, u64, u64, u64);
u64 F_14227CB20_sub_14227CC60(u64, u64, u64, u64);
extern u8 g_rip_1429250D0;
u64 F_1402870F0_sub_142280090(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142280090(u64, u64, u64, u64);
u64 F_1403DF430_sub_142280090(u64, u64, u64, u64);
u64 F_1403DF700_sub_142280090(u64, u64, u64, u64);
u64 F_142280245_sub_142280090(u64, u64, u64, u64);

u64 sub_14224F460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    r15 = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x58)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14224F4BD;
    r14 = (u64)(u32)((u32)(rbx));
    L_14224F490:;
    rax = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rbp));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(r14 + rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14224F460_sub_14224F460(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F518;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14224F490;
    L_14224F4BD:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x40)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14224F4FD;
    rsi = (u64)(rbx);
    L_14224F4D0:;
    rax = (u64)(*(u16*)(rdi + 0x38));
    r8 = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rbp));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rsi + rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14224E540_sub_14224F460(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224F518;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14224F4D0;
    L_14224F4FD:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14224F4FF:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14224F518:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14224F4FF;
    return rax;
}

u64 sub_142250BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi + 0x50);
    if (zf) goto L_142250BAB;
    rax = (u64)(rsp + 0x20);
    L_142250BAB:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    if ((sf != of)) goto L_142250BD3;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142250BA0(rcx, rdx, r8, r9);
    L_142250BD3:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142250BEF;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142250BEF:;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rsi);
    rax = F_1403CE4E0_sub_142250BA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225A620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1401FFE10_sub_14225A620(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(rdi);
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    xmm[7] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14225FD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x31);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    rcx = (u64)(rbp - 0x49);
    rax = (u64)(*(u16*)(rdi + 8));
    r8 = (r8 & ~0xFFULL) | (u8)(0x2cULL);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    *(u16*)(rsp + 0xa0) = (u16)(r13);
    rax = F_142260BE0_sub_14225FD70(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(rbp - 0x19);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)(rdi);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdi)));
    zf = ((u64)(((r8) + (rdi))) == 0); sf = ((u64)(((r8) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 1) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x19) = (u16)(8ULL);
    *(u16*)(rbp - 9) = (u16)(rax);
    return rax;
}

u64 sub_1422619B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)(0x1eULL);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_1422619B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428C1468));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428C1478));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1428C1480));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1428C1484));
    *(u16*)(rcx + 0x1c) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x1e) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_142262170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r8);
    rsi = (u64)(rcx);
    rax = F_1422615B0_sub_142262170(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r13 - 1);
    { u8 _a = (u8)(*(u8*)(r15)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422621BB;
    rdi = (u64)(rbx);
    L_1422621B0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r15 + rdi)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422621B0;
    goto L_1422621BE;
    L_1422621BB:;
    rdi = (u64)(r13);
    L_1422621BE:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_1426A7180));
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x27) = (u16)((u32)(r13));
    rax = (u64)((u64)(&g_rip_1426A3FD0));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_1426A4034));
    rax = (u64)(rbp - 0x51);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1426A3FC8));
    *(u16*)(rbp - 0x11) = (u16)(r13);
    *(u16*)(rbp + 0x17) = (u16)(rax);
    xmm[1] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    r9 = (u64)(rdi);
    rax = (u64)(rbp - 1);
    *(u8*)(rbp - 1) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    rdx = (u64)(u32)(0x18ULL);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp + 0xf) = (u16)(0x10ULL);
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = F_14020C130_sub_142262170(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14226228E;
    rax = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rcx - 0x49)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142262289;
    rcx = (u64)(*(u16*)(rbp + rcx - 0x51));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(r14);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14226228E;
    rax = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    L_142262289:;
    *(u16*)(rbp + rcx - 0x49) = (u16)(((*(u16*)(rbp + rcx - 0x49)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x49)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x49)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14226228E:;
    rcx = (u64)(*(u16*)(rbp - 0x29));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x31))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x31))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x31))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x31)))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rbp - 0x11));
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1422622AE;
    rax = (u64)(*(u16*)(rbp - 0x19));
    r14 = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    L_1422622AE:;
    r12 = (u64)(*(u16*)(rbp - 0x19));
    rax = (u64)(rbp - 0x71);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rdx = (u64)(r14);
    *(u16*)(rbp - 0x79) = (u16)(rax);
    *(u8*)(rbp - 0x71) = (u8)((u8)(r13));
    rax = F_1401FE710_sub_142262170(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422622F4;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(r14);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_142262170(rcx, rdx, r8, r9);
    L_1422622F4:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsi);
    *(u8*)(rax + r14) = (u8)((u8)(r13));
    rax = (u64)(*(u16*)(rsp + 0x20));
    r13 = (u64)(*(u16*)(rsi + 8));
    r12 = (u64)(rax);
    r12 = (u64)(((r12) - (*(u16*)(rsi))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rsi))); cf = ((u64)(r12) < (u64)(*(u16*)(rsi))); sf = ((u64)(((r12) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    r13 = (u64)(((r13) + (r14)));
    zf = ((u64)(((r13) + (r14))) == 0); sf = ((u64)(((r13) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rbp + 0x67) = (u16)(rax);
    rax = F_1401FE710_sub_142262170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142262351;
    r8 = (u64)(r14);
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142262345;
    rdx = (u64)(rcx + r12);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142262170(rcx, rdx, r8, r9);
    goto L_142262351;
    L_142262345:;
    rdx = (u64)(*(u16*)(rbp + 0x67));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142262170(rcx, rdx, r8, r9);
    L_142262351:;
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rax + r13) = (u8)(0ULL);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsi + 8) = (u16)(r13);
    { u16 _r = (u16)(*(u16*)(rbp - 0x79)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142262385;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142262170(rcx, rdx, r8, r9);
    L_142262385:;
    rcx = (u64)(*(u16*)(rbp - 0x29));
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x31))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x31))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x31))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x31)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x51) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbp - 0x11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1422623AA;
    rax = (u64)(*(u16*)(rbp - 0x19));
    *(u8*)(rax + rcx) = (u8)(0ULL);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    L_1422623AA:;
    { u16 _a = (u16)(*(u16*)(rbp - 9)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1422623C8;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142262170(rcx, rdx, r8, r9);
    L_1422623C8:;
    rax = (u64)((u64)(&g_rip_1425F1A68));
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rbp + rcx - 0x59) = (u16)(rax);
    rdx = (u64)(*(u16*)(&g_rip_142BDDA88));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142262402;
    r8 = (u64)(rbx);
    L_1422623F6:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422623F6;
    goto L_142262405;
    L_142262402:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142262405:;
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x17ULL);
    rdx = (u64)((u64)(&g_rip_142923578));
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BDDA88));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226243D;
    r8 = (u64)(rbx);
    L_142262431:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142262431;
    goto L_142262440;
    L_14226243D:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142262440:;
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BDDA88));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226246C;
    r8 = (u64)(rbx);
    L_142262460:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142262460;
    goto L_14226246F;
    L_14226246C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14226246F:;
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(r15);
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BDDA88));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226249C;
    L_142262491:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142262491;
    goto L_14226249E;
    L_14226249C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14226249E:;
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142262170(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142263BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x28);
    *(u8*)(r14) = (u8)((u8)(rcx));
    rsi = (u64)(u32)(2ULL);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263C0F;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rsi)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263C65;
    goto L_142263C2A;
    L_142263C0F:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(0);
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    L_142263C2A:;
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142263C65;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263C65;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142263C65;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142263C65;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142263C65:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263CA6;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142263CA6;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263CA6;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142263CA6;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rbp)))); rbp = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rbp - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142263CA6;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142263CA6:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263CB6;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142263CB9;
    goto L_142263CE1;
    L_142263CB6:;
    rcx = (u64)(rdi);
    L_142263CB9:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142263CDA;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142263BF0(rcx, rdx, r8, r9);
    L_142263CDA:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_142263CE1:;
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142265E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142265E9A;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFE10_sub_142265E40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi + 0x30);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1401FFE10_sub_142265E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142265E9A:;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rdx = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142265ECC;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142265EC4;
    L_142265EB6:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_142265ECC;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142265EB6;
    L_142265EC4:;
    *(u16*)(rdi + 8) = (u16)(0ULL);
    L_142265ECC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142266620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rbp + 0x1e) = (u16)(((*(u16*)(rbp + 0x1e)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x1e)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x1e)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142266642;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142266642:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142267DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(5ULL);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)((u64)(&g_rip_142923740));
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rax = F_14226D200_sub_142267DC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142267E1F;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142267E07;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142267E0C;
    L_142267E07:;
    rcx = (u64)(rsp + 0x20);
    L_142267E0C:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_14226D240_sub_142267DC0(rcx, rdx, r8, r9);
    L_142267E1F:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_14226CCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140371570_sub_14226CCF0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x68);
    rsi = (u64)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = F_140371570_sub_14226CCF0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0xa0));
    r10 = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x98));
    r11 = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226CD58;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226CD4F;
    L_14226CD40:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(r8 + 8))) { *(u16*)(r8 + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(r8 + 8)); zf = 0; }
    if (zf) goto L_14226CD58;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226CD40;
    L_14226CD4F:;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    L_14226CD58:;
    r9 = (u64)(rsi);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(r10);
    rdx = (u64)(r11);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142272093(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL)));
    zf = ((u8)((((u8)(rax)) + (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142278450_sub_142272093(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422720C9;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142272093(rcx, rdx, r8, r9);
    L_1422720C9:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422720DB;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142272103;
    goto L_1422720E0;
    L_1422720DB:;
    rcx = (u64)(rsp + 0x68);
    L_1422720E0:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142272103;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142272093(rcx, rdx, r8, r9);
    L_142272103:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x400)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    if (!zf) goto L_142272175;
    rax = (u64)((u64)(&g_rip_142924050));
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142923FA0));
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x58) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp - 0x70);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rbp - 0x50) = (u16)(rdi);
    r8 = (u64)(u32)(0x13eULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_142272093(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DF700_sub_142272093(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDBD0_sub_142272093(rcx, rdx, r8, r9);
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1422722BE_sub_142272093(rcx, rdx, r8, r9);
    L_142272175:;
    *(u16*)(rsp + 0x508) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_1426B5071));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(u32)(0x44ULL);
    L_142272190:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142272190;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rcx = (u64)(u32)(rdx + 0x35);
    r8 = (u64)((u64)(&g_rip_1426B5070));
    rax = F_140209CE0_sub_142272093(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422721F3;
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    *(u16*)(rax + 0x30) = (u16)(rdi);
    *(u16*)(rax + 0x38) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    *(u16*)(rax + 0x28) = (u16)(rdi);
    goto L_1422721F6;
    L_1422721F3:;
    rsi = (u64)(rdi);
    L_1422721F6:;
    *(u16*)(rsi) = (u16)((u32)(r12));
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rsi + 4) = (u16)(xmm[0]);
    *(u8*)(rsi + 0x14) = (u8)((u8)(r13));
    rcx = (u64)(*(u16*)(rbp + 0x400));
    rax = F_142278760_sub_142272093(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x400));
    return rax;
}

u64 sub_142273A28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142274A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdi = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)((u64)(&g_rip_1429243A8));
    rcx = (u64)(((rcx) + (0x7d0ULL)));
    zf = ((u64)(((rcx) + (0x7d0ULL))) == 0); sf = ((u64)(((rcx) + (0x7d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rax = F_1404E0910_sub_142274A40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d8);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_142274A40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d0);
    rax = F_1404E0940_sub_142274A40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142274A9B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142274AC3;
    goto L_142274AA0;
    L_142274A9B:;
    rcx = (u64)(rsp + 0x30);
    L_142274AA0:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142274AC3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142274A40(rcx, rdx, r8, r9);
    L_142274AC3:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14227B7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(6ULL);
    rcx = (u64)((u64)(&g_rip_1426A11B0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227B7B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227B7F7;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227B80B;
    L_14227B7F7:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(*(u16*)(rbx + 8));
    L_14227B80B:;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x1c8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x1d0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)((u64)(&g_rip_14269F570));
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227B7B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (rdx)));
    zf = ((u64)(((r14) & (rdx))) == 0); sf = ((u64)(((r14) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227B894;
    rsi = (u64)(rax + 0x10);
    goto L_14227B89E;
    L_14227B894:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_14227B89E:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp + 0x1c8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1d0) = (u16)(r13);
    if (zf) goto L_14227B8B9;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14227B8B9:;
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(rbp + 0x1d0);
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rdx = (u64)(rbp + 0x1c8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_14227B941;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142925058));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x68) = (u16)(4ULL);
    r8 = (u64)(u32)(0x296ULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1403DF430_sub_14227B7B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DF700_sub_14227B7B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DDBD0_sub_14227B7B0(rcx, rdx, r8, r9);
    L_14227B941:;
    rbx = (u64)(*(u16*)(rsp + 0x2c0));
    rsp = (u64)(((rsp) + (0x280ULL)));
    zf = ((u64)(((rsp) + (0x280ULL))) == 0); sf = ((u64)(((rsp) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14227BE3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0x405ULL);
    rbx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    r14 = (u64)(u32)((u32)(r15));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsi);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402870F0_sub_14227BE3B(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227BFD7;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142924B10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227BE3B(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227BFD7;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142924B00));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227BE3B(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_14329CD78));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227BF18;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227BF2C;
    L_14227BF18:;
    xmm[0] = (u64)(0);
    rax = (u64)(rbx);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rdi + 8));
    L_14227BF2C:;
    r14 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rcx = (u64)((u64)(&g_rip_142924B10));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227BE3B(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) & (rdx)));
    zf = ((u64)(((rsi) & (rdx))) == 0); sf = ((u64)(((rsi) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227BF95;
    rbx = (u64)(rax + 0x10);
    goto L_14227BF9F;
    L_14227BF95:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_14227BF9F:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(r13 + 0xd0);
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp + 0x1b8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1c0) = (u16)((u32)(r14));
    if (zf) goto L_14227BFC1;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14227BFC1:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbp + 0x1b8);
    rdx = (u64)(rbp + 0x1c0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_14227C041;
    L_14227BFD7:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142924E68));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x214ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14227BE3B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14227BE3B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14227BE3B(rcx, rdx, r8, r9);
    L_14227C041:;
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14227CC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(0xffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14227CC9F;
    rsi = (u64)(((rsi) + (rsi)));
    zf = ((u64)(((rsi) + (rsi))) == 0); sf = ((u64)(((rsi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + rsi*8));
    goto L_14227CCA4;
    L_14227CC9F:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    L_14227CCA4:;
    *(u16*)(rdi + rax*8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    r8 = (u64)(rbx);
    rcx = (u64)(u32)(*(u16*)(r13));
    rax = (u64)(*(u16*)(r13 + 8));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227CCE2;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return F_14227CB20_sub_14227CC60(rcx, rdx, r8, r9);
    L_14227CCE2:;
    rsi = (u64)(0x8000000000000000ULL);
    rcx = (u64)(*(u16*)(rbp + 0x1d0));
    rcx = (u64)(((rcx) + (0x418ULL)));
    zf = ((u64)(((rcx) + (0x418ULL))) == 0); sf = ((u64)(((rcx) + (0x418ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14227CD06;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14227CD06:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rbp + 0x1d8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14227CD18:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14227CE21;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142C4E508));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14227CC60(rcx, rdx, r8, r9);
    goto L_14227CE21;
    rax = (u64)((u64)(&g_rip_1429252F0));
    *(u16*)(rsp + 0x58) = (u16)(r11);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x78) = (u16)(r11);
    r8 = (u64)(u32)(0x324ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(4ULL);
    rax = F_1403DF430_sub_14227CC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_14227CC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_14227CC60(rcx, rdx, r8, r9);
    rsi = (u64)(0x8000000000000000ULL);
    goto L_14227CD18;
    rax = (u64)((u64)(&g_rip_1429252A8));
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    r8 = (u64)(u32)(0x317ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(4ULL);
    rax = F_1403DF430_sub_14227CC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_14227CC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_14227CC60(rcx, rdx, r8, r9);
    L_14227CE21:;
    rbx = (u64)(*(u16*)(rsp + 0x2e0));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142280090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(6ULL);
    rcx = (u64)((u64)(&g_rip_1426A11B0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_142280090(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142280109;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14228011D;
    L_142280109:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(*(u16*)(rbx + 8));
    L_14228011D:;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x1cc) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp + 0x1c8) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rcx = (u64)((u64)(&g_rip_14269F570));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_142280090(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (rdx)));
    zf = ((u64)(((r14) & (rdx))) == 0); sf = ((u64)(((r14) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142280196;
    rsi = (u64)(rax + 0x10);
    goto L_1422801A0;
    L_142280196:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_1422801A0:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp + 0x1c0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1b8) = (u16)((u32)(r12));
    if (zf) goto L_1422801BB;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1422801BB:;
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(rbp + 0x1b8);
    r8 = (u64)(rbp + 0x1c8);
    rcx = (u64)(rdi);
    rdx = (u64)(rbp + 0x1c0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return F_142280245_sub_142280090(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429250D0));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x2b0ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_142280090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_142280090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_142280090(rcx, rdx, r8, r9);
    return rax;
}

u64 F_1403D1860_sub_142244EB0(u64, u64, u64, u64);
u64 F_1403D1410_sub_142245063(u64, u64, u64, u64);
u64 F_1403D16A0_sub_142245080(u64, u64, u64, u64);
u64 F_1403D1860_sub_142245080(u64, u64, u64, u64);
u64 F_1403D16A0_sub_142245330(u64, u64, u64, u64);
u64 F_1403D16A0_sub_142245615(u64, u64, u64, u64);
u64 F_142224A00_sub_142245643(u64, u64, u64, u64);
u64 F_1403D16A0_sub_142245B35(u64, u64, u64, u64);
u64 F_1403D0750_sub_142245CA5(u64, u64, u64, u64);
u64 F_1422464F0_sub_142245CA5(u64, u64, u64, u64);
u64 F_1403D0750_sub_142246331(u64, u64, u64, u64);
u64 F_14221C820_sub_142246331(u64, u64, u64, u64);
u64 F_1422322C0_sub_142246331(u64, u64, u64, u64);
u64 F_142247740_sub_142246331(u64, u64, u64, u64);
u64 F_1403D0870_sub_142246C20(u64, u64, u64, u64);
u64 F_142246C3D_sub_142246C20(u64, u64, u64, u64);
u64 F_1403D0750_sub_142247173(u64, u64, u64, u64);
u64 F_14224718E_sub_142247173(u64, u64, u64, u64);
u64 F_1422322C0_sub_1422474AC(u64, u64, u64, u64);
u64 F_1832474B4_sub_1422474AC(u64, u64, u64, u64);
u64 F_1403D0750_sub_1422475D0(u64, u64, u64, u64);
u64 F_14221C820_sub_142247920(u64, u64, u64, u64);
u64 F_1403CC660_sub_1422479E0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1422479E0(u64, u64, u64, u64);
u64 F_1403CC660_sub_142247ADB(u64, u64, u64, u64);
u64 F_1403D09B0_sub_142247ADB(u64, u64, u64, u64);
extern u8 g_rip_1426A9388;
u64 F_1403CC660_sub_142247DB0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_142247DB0(u64, u64, u64, u64);
u64 F_1403CC660_sub_142249290(u64, u64, u64, u64);
extern u8 g_rip_1432F7C08;
u64 F_142247AB0_sub_14224A2CB(u64, u64, u64, u64);
u64 F_14224A2D8_sub_14224A2CB(u64, u64, u64, u64);
u64 F_14224C958_sub_14224C925(u64, u64, u64, u64);
extern u8 g_rip_1429221F8;
u64 F_1566B99D5_sub_14224D327(u64, u64, u64, u64);
u64 F_187978867_sub_14224D327(u64, u64, u64, u64);
extern u8 g_rip_1429221A8;
extern u8 g_rip_142922248;
extern u8 g_rip_142C50578;
u64 F_14020AD90_sub_14224D800(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224DA45(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224DAB0(u64, u64, u64, u64);
extern u8 g_rip_142C505B8;
u64 F_14020AD90_sub_14224DC00(u64, u64, u64, u64);
u64 F_14224D530_sub_14224DC00(u64, u64, u64, u64);
u64 F_14224D630_sub_14224DC00(u64, u64, u64, u64);
extern u8 g_rip_1429222F0;
u64 F_1403CC540_sub_14224DCC8(u64, u64, u64, u64);
u64 F_1403CC730_sub_14224DCC8(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14224DCC8(u64, u64, u64, u64);
u64 F_14224DD2C_sub_14224DCC8(u64, u64, u64, u64);
u64 F_14224EDE0_sub_14224DCC8(u64, u64, u64, u64);
extern u8 g_rip_142922271;
u64 F_140209CE0_sub_14224DD50(u64, u64, u64, u64);
u64 F_142234E50_sub_14224DD50(u64, u64, u64, u64);
u64 F_14223A720_sub_14224DD50(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14224DFC8(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14224DFC8(u64, u64, u64, u64);
extern u8 g_rip_142BE80B0;
u64 F_14020ACA0_sub_14224E080(u64, u64, u64, u64);
u64 F_14020AD90_sub_14224E080(u64, u64, u64, u64);
u64 F_1403CE4E0_sub_14224E150(u64, u64, u64, u64);
u64 F_142234E50_sub_14224E150(u64, u64, u64, u64);
u64 F_142235D10_sub_14224E150(u64, u64, u64, u64);
u64 F_14224E22C_sub_14224E150(u64, u64, u64, u64);
u64 F_14224EDE0_sub_14224E150(u64, u64, u64, u64);
u64 F_1403CE4E0_sub_142250BF0(u64, u64, u64, u64);
u64 F_142250340_sub_142250D00(u64, u64, u64, u64);
u64 F_142251212_sub_142251100(u64, u64, u64, u64);
extern u8 g_rip_142B7DF50;
u64 F_142251A7E_sub_1422518F0(u64, u64, u64, u64);
u64 F_140209E60_sub_142252401(u64, u64, u64, u64);
u64 F_140209E60_sub_14225259E(u64, u64, u64, u64);
u64 F_1402C9160_sub_14225259E(u64, u64, u64, u64);
u64 F_1403CC700_sub_14225259E(u64, u64, u64, u64);
u64 F_142252180_sub_14225259E(u64, u64, u64, u64);
extern u8 g_rip_14291B4A0;
extern u8 g_rip_142922420;
extern u8 g_rip_142C50600;
extern u8 g_rip_142C50601;
u64 F_14020ACA0_sub_142252BBA(u64, u64, u64, u64);
u64 F_14220A7A0_sub_142252BBA(u64, u64, u64, u64);
u64 F_14220ED30_sub_142252BBA(u64, u64, u64, u64);
u64 F_142253548_sub_142252BBA(u64, u64, u64, u64);
u64 F_142253680_sub_142252BBA(u64, u64, u64, u64);
u64 F_142252FBF_sub_142252F40(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_14291E3E8;
u64 F_1403CC670_sub_142252F90(u64, u64, u64, u64);
u64 F_1403CC730_sub_142252F90(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142252F90(u64, u64, u64, u64);
extern u8 g_rip_1426D8908;
extern u8 g_rip_1427FAF94;
extern u8 g_rip_142922550;
extern u8 g_rip_1429225C8;
extern u8 g_rip_1429225F0;
u64 F_140366370_sub_142253860(u64, u64, u64, u64);
u64 F_1403CC540_sub_142253860(u64, u64, u64, u64);
u64 F_1403CC670_sub_142253860(u64, u64, u64, u64);
u64 F_1403CC730_sub_142253860(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142253860(u64, u64, u64, u64);
extern u8 g_rip_142922618;
u64 F_1403CC540_sub_142253964(u64, u64, u64, u64);
u64 F_1403CC670_sub_142253964(u64, u64, u64, u64);
u64 F_1403CC730_sub_142253964(u64, u64, u64, u64);
u64 F_1403CCD70_sub_142253964(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142253C50(u64, u64, u64, u64);
u64 F_142253C8A_sub_142253C50(u64, u64, u64, u64);
extern u8 g_rip_142922AC8;
u64 F_1401FE710_sub_142258780(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142258780(u64, u64, u64, u64);
u64 F_1403CDAC0_sub_142258780(u64, u64, u64, u64);
u64 F_142258886_sub_142258780(u64, u64, u64, u64);
u64 F_14225CF00_sub_142258780(u64, u64, u64, u64);
u64 F_1401FE710_sub_142258F09(u64, u64, u64, u64);
u64 F_14027CD60_sub_142259108(u64, u64, u64, u64);
u64 F_142259F40_sub_14225A060(u64, u64, u64, u64);
u64 F_1402134F0_sub_14225A7A0(u64, u64, u64, u64);
u64 F_14225A7DD_sub_14225A7A0(u64, u64, u64, u64);
u64 F_14225ADBF_sub_14225AC30(u64, u64, u64, u64);
u64 F_14225ADBF_sub_14225AC50(u64, u64, u64, u64);
extern u8 g_rip_142922D10;
u64 F_14020AD90_sub_14225BA40(u64, u64, u64, u64);
u64 F_1403CC670_sub_14225BA40(u64, u64, u64, u64);
u64 F_1403CC730_sub_14225BA40(u64, u64, u64, u64);
u64 F_1403CC7F0_sub_14225BA40(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14225BA40(u64, u64, u64, u64);
u64 F_1422594E0_sub_14225BA40(u64, u64, u64, u64);
u64 F_14225BCCB_sub_14225BA40(u64, u64, u64, u64);
extern u8 g_rip_142922E48;
u64 F_1403D1AA0_sub_14225C060(u64, u64, u64, u64);
extern u8 g_rip_142922E80;
u64 F_1403D1AF0_sub_14225C0A0(u64, u64, u64, u64);
u64 F_1403D2500_sub_14225C0A0(u64, u64, u64, u64);
u64 F_14225BFA0_sub_14225C0A0(u64, u64, u64, u64);
extern u8 g_rip_142923038;
u64 F_1403CC540_sub_14225C530(u64, u64, u64, u64);
u64 F_1403CC730_sub_14225C530(u64, u64, u64, u64);
u64 F_1403CCD70_sub_14225C530(u64, u64, u64, u64);
u64 F_1401FFE90_sub_14225D050(u64, u64, u64, u64);
u64 F_14020A000_sub_14225D050(u64, u64, u64, u64);
u64 F_1404DBBA0_sub_14225D050(u64, u64, u64, u64);
u64 F_17524A1DC_sub_14225D050(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14225EF10(u64, u64, u64, u64);
extern u8 g_rip_142BDDAD0;
u64 F_14225F743_sub_14225F4F0(u64, u64, u64, u64);
u64 F_142262A20_sub_14225F4F0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_14225F80D(u64, u64, u64, u64);
u64 F_1401FE710_sub_14225FAC8(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14225FAC8(u64, u64, u64, u64);
u64 F_14229A080_sub_14225FAC8(u64, u64, u64, u64);
u64 F_14229A150_sub_14225FAC8(u64, u64, u64, u64);
u64 F_14229A220_sub_14225FAC8(u64, u64, u64, u64);
u64 F_1401FE710_sub_142260020(u64, u64, u64, u64);
u64 F_140539B78_sub_142260020(u64, u64, u64, u64);
u64 F_142299AE0_sub_142260020(u64, u64, u64, u64);
extern u8 g_rip_1428C1240;
extern u8 g_rip_1425F0FE4;
extern u8 g_rip_1428C1410;
extern u8 g_rip_1428C1418;
u64 F_1401FE710_sub_142261700(u64, u64, u64, u64);
u64 F_1402AFD60_sub_142261700(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142261899(u64, u64, u64, u64);
u64 F_14226194B_sub_142261899(u64, u64, u64, u64);
u64 F_14020AD90_sub_142261978(u64, u64, u64, u64);
u64 F_14038CC20_sub_1422619A1(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1422624D0(u64, u64, u64, u64);
extern u8 g_rip_142BE7B41;
u64 F_14020AD90_sub_142262B11(u64, u64, u64, u64);
u64 F_14020ACA0_sub_142262E20(u64, u64, u64, u64);
u64 F_14027CD60_sub_1422636DA(u64, u64, u64, u64);
u64 F_1401FFE10_sub_142264430(u64, u64, u64, u64);
u64 F_14020AD90_sub_142264430(u64, u64, u64, u64);
u64 F_142263860_sub_142264430(u64, u64, u64, u64);
u64 F_142265DC0_sub_142264430(u64, u64, u64, u64);
u64 F_1404E9BC0_sub_142265EE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1422668A0(u64, u64, u64, u64);
u64 F_1422668D7_sub_1422668A0(u64, u64, u64, u64);
u64 F_142362800_sub_1422668B2(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142266905(u64, u64, u64, u64);
u64 F_142266938_sub_142266905(u64, u64, u64, u64);
extern u8 g_rip_142923618;
extern u8 g_rip_1429238C0;
extern u8 g_rip_1429235D0;
extern u8 g_rip_1429235D8;
u64 F_142263860_sub_142268310(u64, u64, u64, u64);
u64 F_1404DF0D0_sub_142268E94(u64, u64, u64, u64);
u64 F_14226996F_sub_142269940(u64, u64, u64, u64);
u64 F_1401FFE10_sub_142269990(u64, u64, u64, u64);
u64 F_14020AD90_sub_142269D30(u64, u64, u64, u64);
u64 F_14226A8EF_sub_14226A869(u64, u64, u64, u64);
extern u8 g_rip_142923A30;
u64 F_14220D250_sub_14226B90D(u64, u64, u64, u64);
u64 F_14226B964_sub_14226B90D(u64, u64, u64, u64);
extern u8 g_rip_1425D0448;
u64 F_1404DFAD0_sub_14226CB40(u64, u64, u64, u64);
extern u8 g_rip_1425EE4F0;
u64 F_1404FEE30_sub_14226DF32(u64, u64, u64, u64);
u64 F_14226E11F_sub_14226E0E2(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14226E120(u64, u64, u64, u64);
u64 F_140209E60_sub_14226E23F(u64, u64, u64, u64);
extern u8 g_rip_142923B00;
extern u8 g_rip_142923B01;
u64 F_1403DDBD0_sub_14226EAF0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14226EAF0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14226EAF0(u64, u64, u64, u64);
u64 F_14226EA28_sub_14226EAF0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14226ED00(u64, u64, u64, u64);
extern u8 g_rip_142923D90;
extern u8 g_rip_142923E20;
u64 F_14226EF80_sub_14226F380(u64, u64, u64, u64);
u64 F_14226F49D_sub_14226F380(u64, u64, u64, u64);
u64 F_142277880_sub_14226F380(u64, u64, u64, u64);
u64 F_1422779D0_sub_14226F380(u64, u64, u64, u64);
u64 F_142277A30_sub_14226F380(u64, u64, u64, u64);
extern u8 g_rip_1426E99E8;
extern u8 g_rip_142923E80;
extern u8 g_rip_1432F7C8C;
u64 F_1401FFE90_sub_14226F620(u64, u64, u64, u64);
u64 F_14027CD60_sub_14226F620(u64, u64, u64, u64);
u64 F_1404DC410_sub_14226F620(u64, u64, u64, u64);
u64 F_1404DC4C0_sub_14226F620(u64, u64, u64, u64);
u64 F_1401FE710_sub_14226F700(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14226F700(u64, u64, u64, u64);
u64 F_1401FE710_sub_14226F8C0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14226F8C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14226F8C0(u64, u64, u64, u64);
u64 F_14027CD60_sub_14226F8C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14226F8C0(u64, u64, u64, u64);
u64 F_1406C9C00_sub_14226F8C0(u64, u64, u64, u64);
u64 F_140209E60_sub_1422703E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422703E0(u64, u64, u64, u64);
extern u8 g_rip_142923FA1;
u64 F_1401FFE10_sub_142270723(u64, u64, u64, u64);
u64 F_1404E0920_sub_142270723(u64, u64, u64, u64);
u64 F_142270970_sub_142270723(u64, u64, u64, u64);
u64 F_142270E30_sub_142270723(u64, u64, u64, u64);
u64 F_142273F80_sub_142270723(u64, u64, u64, u64);
u64 F_1422797B0_sub_142270723(u64, u64, u64, u64);
u64 F_1401FE710_sub_142271FD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142271FD0(u64, u64, u64, u64);
u64 F_142270090_sub_14227221C(u64, u64, u64, u64);
u64 F_142278750_sub_14227221C(u64, u64, u64, u64);
u64 F_1404E0940_sub_1422722F0(u64, u64, u64, u64);
u64 F_141F99520_sub_1422722F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142272C70(u64, u64, u64, u64);
u64 F_142276BB0_sub_142272C70(u64, u64, u64, u64);
u64 F_142282600_sub_142272C70(u64, u64, u64, u64);
u64 F_142282910_sub_142272D30(u64, u64, u64, u64);
u64 F_142276BB0_sub_142273020(u64, u64, u64, u64);
u64 F_142282D80_sub_142273020(u64, u64, u64, u64);
u64 F_140209CE0_sub_142273340(u64, u64, u64, u64);
u64 F_142270090_sub_142273340(u64, u64, u64, u64);
extern u8 g_rip_1429240D8;
u64 F_1401FE710_sub_142274ED0(u64, u64, u64, u64);
u64 F_140209E60_sub_142274ED0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142274ED0(u64, u64, u64, u64);
u64 F_1403DD810_sub_142274ED0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142274ED0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142274ED0(u64, u64, u64, u64);
u64 F_1403DF700_sub_142274ED0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142274ED0(u64, u64, u64, u64);
u64 F_142275376_sub_142274ED0(u64, u64, u64, u64);
u64 F_142276CE0_sub_142274ED0(u64, u64, u64, u64);
u64 F_142288FA0_sub_142274ED0(u64, u64, u64, u64);
u64 F_1422898B0_sub_142274ED0(u64, u64, u64, u64);
u64 F_1401FE710_sub_1422750A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1422750A0(u64, u64, u64, u64);
u64 F_1401FE710_sub_142275154(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142275154(u64, u64, u64, u64);
u64 F_14228AA40_sub_142275154(u64, u64, u64, u64);
u64 F_1403DF430_sub_1422759E0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1422759E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142275AE9(u64, u64, u64, u64);
extern u8 g_rip_142924288;
u64 F_1404E0910_sub_142275F82(u64, u64, u64, u64);
u64 F_1404E0940_sub_142275F82(u64, u64, u64, u64);
u64 F_141F99520_sub_142275F82(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1422760A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422760A0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1422760A0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1422760A0(u64, u64, u64, u64);
u64 F_141F99520_sub_1422760A0(u64, u64, u64, u64);
u64 F_141F99520_sub_142276386(u64, u64, u64, u64);
u64 F_140209E60_sub_1422765F0(u64, u64, u64, u64);
u64 F_142288FA0_sub_1422765F0(u64, u64, u64, u64);
u64 F_14228EDA0_sub_1422765F0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1422767F0(u64, u64, u64, u64);
u64 F_142275AD0_sub_1422767F0(u64, u64, u64, u64);
u64 F_142276923_sub_1422767F0(u64, u64, u64, u64);
extern u8 g_rip_142C4E509;
u64 F_14020ACA0_sub_142276A71(u64, u64, u64, u64);
u64 F_14020AD90_sub_1422772C8(u64, u64, u64, u64);
extern u8 g_rip_142924858;
u64 F_1401FE710_sub_142278150(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142278150(u64, u64, u64, u64);
u64 F_14020AD90_sub_142278150(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142278150(u64, u64, u64, u64);
u64 F_1403DF430_sub_142278A2D(u64, u64, u64, u64);
u64 F_14020ACA0_sub_142278D50(u64, u64, u64, u64);
u64 F_140216650_sub_142278D50(u64, u64, u64, u64);
extern u8 g_rip_142924AE0;
extern u8 g_rip_142924AF0;
u64 F_1403DF430_sub_14227DF99(u64, u64, u64, u64);
u64 F_1402870F0_sub_14227E096(u64, u64, u64, u64);
u64 F_14227E122_sub_14227E096(u64, u64, u64, u64);
extern u8 g_rip_142924B1C;
extern u8 g_rip_142924B24;
extern u8 g_rip_142924B2C;
extern u8 g_rip_142924F48;
u64 F_1402870F0_sub_14227EC50(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14227EC50(u64, u64, u64, u64);
u64 F_1403DF430_sub_14227EC50(u64, u64, u64, u64);
u64 F_1403DF700_sub_14227EC50(u64, u64, u64, u64);
extern u8 g_rip_1426A11A8;
extern u8 g_rip_142925110;
u64 F_1402870F0_sub_14227F540(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14227F540(u64, u64, u64, u64);
u64 F_1403DF430_sub_14227F540(u64, u64, u64, u64);
u64 F_1403DF700_sub_14227F540(u64, u64, u64, u64);

u64 sub_1422434D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_142244EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403D1860_sub_142244EB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142244FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_142245063(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224507A;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(5ULL);
    rax = F_1403D1410_sub_142245063(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_14224507A:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142245080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + rdx + 0x48) = (u16)(((*(u16*)(rsp + rdx + 0x48)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsp + rdx + 0x48)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsp + rdx + 0x48)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(6ULL);
    rax = F_1403D1860_sub_142245080(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422450B4;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(7ULL);
    rax = F_1403D1860_sub_142245080(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1422450B4:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422450E1;
    rdx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422450D1;
    rax = (u64)(*(u16*)(&g_rip_1432F79F0));
    rdx = (u64)(*(u16*)(rax + 0x48));
    L_1422450D1:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(8ULL);
    rax = F_1403D16A0_sub_142245080(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1422450E1:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142245260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_142245330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403D16A0_sub_142245330(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1422453C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422453DC;
    rax = (u64)(*(u16*)(&g_rip_1432F79D8));
    rdx = (u64)(*(u16*)(rax + 0xc0));
    L_1422453DC:;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_142245615(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14224563B;
    r14 = (u64)(u32)((u32)(rsi));
    L_142245620:;
    rdx = (u64)(*(u16*)(rbx + 0x60));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x3e7ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142245615(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(r14 + 8);
    L_14224563B:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142245620;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142245643(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 8);
    r9 = (u64)(rdi);
    rdx = (u64)(u32)(0x3e8ULL);
    r8 = (u64)(u32)(0x20000000ULL);
    rax = F_142224A00_sub_142245643(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_142245B35(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142245B40:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403D16A0_sub_142245B35(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142245B40;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142245CA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rbx + rax));
    rax = (u64)(rdx + 1);
    *(u8*)(rdx) = (u8)(0x12ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142245CC1;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_142245CC9;
    L_142245CC1:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_142245CA5(rcx, rdx, r8, r9);
    L_142245CC9:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_1422464F0_sub_142245CA5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142245CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(rsi + rax));
    return rax;
}

u64 sub_142245F16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142246331(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14224639F;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_142246350:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rbp = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(r9 + 2);
    *(u16*)(r9) = (u16)(0x3ebaULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142246374;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_14224637C;
    L_142246374:;
    rdx = (u64)(rax);
    rax = F_1403D0750_sub_142246331(rcx, rdx, r8, r9);
    L_14224637C:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_142247740_sub_142246331(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142246350;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    L_14224639F:;
    rcx = (u64)(rbx + 8);
    rdx = (u64)(u32)(0x3e8ULL);
    r8 = (u64)(u32)(0x20000000ULL);
    rax = F_1422322C0_sub_142246331(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rbx + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422463DB;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422463DB;
    rax = F_14221C820_sub_142246331(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_1422463DB:;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(r14 + 8);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422463FE;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422463FE;
    rax = F_14221C820_sub_142246331(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1422463FE:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142246498(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(rdx);
    return rax;
}

u64 sub_14224651C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)((u8)(rcx)) << ((0xe8ULL) & 7)) | ((u8)((u8)(rcx)) >> ((8 - ((0xe8ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0x187401a8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x187401a8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x187401a8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_142246A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0xa8));
    rbp = (u64)(*(u16*)(rdi + rax));
    return rax;
}

u64 sub_142246C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_142246C29;
    rax = F_1403D0870_sub_142246C20(rcx, rdx, r8, r9);
    return F_142246C3D_sub_142246C20(rcx, rdx, r8, r9);
    L_142246C29:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142247173(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142247183;
    *(u8*)(r9) = (u8)((u8)(rcx));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    return F_14224718E_sub_142247173(rcx, rdx, r8, r9);
    L_142247183:;
    rdx = (u64)(r9);
    rax = F_1403D0750_sub_142247173(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    return rax;
}

u64 sub_1422474AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1832474B4_sub_1422474AC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x20000000ULL);
    rax = F_1422322C0_sub_1422474AC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1422475D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    if ((zf || (sf != of))) goto L_14224760C;
    *(u8*)(rdx) = (u8)(0xaULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142247604;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_14224760C;
    L_142247604:;
    rax = F_1403D0750_sub_1422475D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_14224760C:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_142247760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + rcx*4 + 0x74)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_142247920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14221C820_sub_142247920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224799C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11) = (u8)(((*(u8*)(r11)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x8bULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x8bULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1422479D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1422479D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    return rax;
}

u64 sub_1422479E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) - ((u8)(rdi)) - (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1422479E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1422479E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142247ADB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfe18493dULL)));
    zf = ((u32)((((u32)(rax)) + (0xfe18493dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfe18493dULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_142247ADB(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_142247ADB(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x24) = (u16)(1ULL);
    *(u16*)(rbx + 0x38) = (u16)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_142247B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_142247B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_142247DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0010));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142247DFE;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_142247DB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_142247DB0(rcx, rdx, r8, r9);
    L_142247DFE:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_142248780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rdx + 0x20) = (u16)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x24));
    *(u16*)(r9 + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rdx + 0x24) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x38));
    *(u16*)(r9 + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rdx + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r9 + 0x28));
    *(u16*)(r9 + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rdx + 0x28) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(r9 + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rdx + 0x30) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r9 + 0x40));
    *(u16*)(r9 + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r9 + 0x3c));
    *(u16*)(r9 + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rdx + 0x3c) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r9 + 0x48));
    *(u16*)(r9 + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_1422490D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10ae995ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10ae995ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10ae995ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422491A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x4601e0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x4601e0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x4601e0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x460180ULL)));
    zf = ((u32)((((u32)(rax)) + (0x460180ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x460180ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x460120ULL)));
    zf = ((u32)((((u32)(rax)) + (0x460120ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x460120ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1403CC660_sub_142249290(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F7B00));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x3766f66e)))(rcx, rdx, r8, r9);
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) | ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rdx)) | ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rdx)) | ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1422492C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x4600c0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x4600c0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x4600c0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x460060ULL)));
    zf = ((u32)((((u32)(rax)) + (0x460060ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x460060ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x460000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x460000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x460000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_1422493E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x45ffa0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x45ffa0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x45ffa0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x45ff40ULL)));
    zf = ((u32)((((u32)(rax)) + (0x45ff40ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x45ff40ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_1422494A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x45fee0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x45fee0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x45fee0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x45fe80ULL)));
    zf = ((u32)((((u32)(rax)) + (0x45fe80ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x45fe80ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x45fe20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x45fe20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x45fe20ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14224ABE0));
    rcx = (u64)((u64)(&g_rip_1432F7C00));
    return rax;
}

u64 sub_142249C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (0x200ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x200ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x200ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0xc0));
    return rax;
}

u64 sub_142249E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x38));
    return rax;
}

u64 sub_142249E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14291B731));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_142249EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142249EEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rax = (u64)(*(u16*)(rcx + 0xc8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142249F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_14291B731));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_142249FB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_1432F7C08)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14224A087(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_142920FC0));
    return rax;
}

u64 sub_14224A160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x2d3ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xd0ULL);
    return rax;
}

u64 sub_14224A20B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x33) = (u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)((((u16)(*(u16*)(rax - 0x73)) >> ((0x49ULL) & 15)) | ((u16)(*(u16*)(rax - 0x73)) << ((16 - ((0x49ULL) & 15)) & 15))));
    *(u16*)(rcx + rbp*2 - 0x38) = (u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14224A217(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_14224A220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_142920FC0));
    *(u16*)(rsp + 0x20) = (u16)(0x2d5ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    return rax;
}

u64 sub_14224A2CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_142247AB0_sub_14224A2CB(rcx, rdx, r8, r9);
    return F_14224A2D8_sub_14224A2CB(rcx, rdx, r8, r9);
    rbx = (u64)(r14);
    return rax;
}

u64 sub_14224A2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_14224C710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224C736;
    L_14224C720:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224C720;
    L_14224C736:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_14224C88D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x85811c9dc5b94100));
    *(u8*)(rbp + rbx + 0xf) = (u8)(((*(u8*)(rbp + rbx + 0xf)) << (0x1fULL)));
    zf = ((u8)(((*(u8*)(rbp + rbx + 0xf)) << (0x1fULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rbx + 0xf)) << (0x1fULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_14224C925(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224C933;
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rdi);
    return F_14224C958_sub_14224C925(rcx, rdx, r8, r9);
    L_14224C933:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14224D327(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1566B99D5_sub_14224D327(rcx, rdx, r8, r9);
    return F_187978867_sub_14224D327(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rcx + 8);
    rax = (u64)((u64)(&g_rip_1429221F8));
    *(u16*)(rdx + 0x28) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x28);
    *(u16*)(rax + 8) = (u16)(rax);
    return rax;
}

u64 sub_14224D41B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x1aULL)));
    zf = ((u8)((((u8)(rax)) + (0x1aULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x1aULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14224D800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142922248));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14224D849;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142C50578));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224D800(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1429221A8));
    *(u16*)(rbx + 8) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14224D849:;
    rax = (u64)((u64)(&g_rip_1429221A8));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_14224D930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_14224DA45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1429221F8));
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0x88)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14224DA9B;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14224DA70:;
    rcx = (u64)(*(u16*)(rbx + 0x80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rdi));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224DA45(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 8);
    rax = (u64)((long long)(i32)((u32)(rsi)));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14224DA70;
    L_14224DA9B:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14224DAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224DAB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(0ULL);
    return rax;
}

u64 sub_14224DB21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142922248));
    return rax;
}

u64 sub_14224DC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14224DC2C;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C505B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224DC00(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_14224DC2C:;
    rcx = (u64)(rdi + 0x58);
    rax = F_14224D530_sub_14224DC00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_14224D630_sub_14224DC00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14224D630_sub_14224DC00(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)((u64)(&g_rip_1429221A8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14224DC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14224DCC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14224EDE0_sub_14224DCC8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    return F_14224DD2C_sub_14224DCC8(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x13bULL);
    r8 = (u64)((u64)(&g_rip_142922270));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_14224DCC8(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429222F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14224DCC8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x168);
    rax = F_1403CC730_sub_14224DCC8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14224DD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142922271));
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14224DD80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224DD80;
    r8 = (u64)((u64)(&g_rip_142922270));
    *(u16*)(rsp + 0x20) = (u16)(0x101ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xd0ULL);
    rax = F_140209CE0_sub_14224DD50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224DDC5;
    rcx = (u64)(rax);
    rax = F_142234E50_sub_14224DD50(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_14224DDC7;
    L_14224DDC5:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14224DDC7:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14223A720_sub_14224DD50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14224DDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x80));
    return rax;
}

u64 sub_14224DF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14224DFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14224DFC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_14224DFC8(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x180) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbp = (u64)(rax);
    rax = F_1404FEE30_sub_14224DFC8(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsi + 0x90));
    return rax;
}

u64 sub_14224E066(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { r11 = (u64)(rdx); }
    return rax;
}

u64 sub_14224E080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r11);
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x90) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE80B0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224E0B6;
    L_14224E0A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14224E0A0;
    L_14224E0B6:;
    rcx = (u64)(r11*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE80B0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_14224E080(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x80));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rsi + 0x88));
    r9 = (u64)(rax);
    rax = (u64)(rcx + rdx*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14224E11A;
    L_14224E100:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14224E100;
    rcx = (u64)(*(u16*)(rsi + 0x80));
    L_14224E11A:;
    rax = (u64)(*(u16*)(rsi + 0x90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14224E140;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE80B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14224E080(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x90));
    L_14224E140:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x80) = (u16)(rbx);
    *(u16*)(rsi + 0x90) = (u16)(rax);
    return rax;
}

u64 sub_14224E150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax + 0x48000000)); *(u8*)(rax + 0x48000000) = (u8)(_xt); }
    rcx = (u64)(u32)(rbx + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14224E16A;
    rax = (u64)(*(u16*)(rbx + rdi*8));
    *(u16*)(rcx) = (u16)(rax);
    goto L_14224E16D;
    L_14224E16A:;
    *(u16*)(rcx) = (u16)(rbp);
    L_14224E16D:;
    *(u16*)(rsi + 0x88) = (u16)((*(u16*)(rsi + 0x88)) + 1); zf = ((u16)(*(u16*)(rsi + 0x88)) == 0);
    rcx = (u64)(rsp + 0x80);
    rax = F_142234E50_sub_14224E150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsp + 0x80);
    rdx = (u64)(rbp);
    rax = F_1403CE4E0_sub_14224E150(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14224E1D8;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rsi + 8);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    r8 = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_14224EDE0_sub_14224E150(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x80);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_142235D10_sub_14224E150(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    return F_14224E22C_sub_14224E150(rcx, rdx, r8, r9);
    L_14224E1D8:;
    r9 = (u64)(u32)(0x13bULL);
    r8 = (u64)((u64)(&g_rip_142922270));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_14224F7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + rdi*2 + 0x41) = (u8)(((*(u8*)(rdx + rdi*2 + 0x41)) << (0xb9ULL)));
    zf = ((u8)(((*(u8*)(rdx + rdi*2 + 0x41)) << (0xb9ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + rdi*2 + 0x41)) << (0xb9ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14224F960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(r8);
    r14 = (u64)(rdx);
    r13 = (u64)(rcx);
    r10 = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14224FDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x50);
    r15 = (u64)(r8);
    r8 = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(rsp + 0x20);
    r12 = (u64)(rdx);
    return rax;
}

u64 sub_1422504BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xc93345167c000000));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(r13);
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_142250740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rdi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1422508C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(xmm[0]);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_142250990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    r13 = (u64)(r8);
    rbx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_142250BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rsi);
    rax = F_1403CE4E0_sub_142250BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142250C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r9);
    r15 = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_142250D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r9);
    rax = F_142250340_sub_142250D00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142250E88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp + 0xf0);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142250F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    return rax;
}

u64 sub_142251100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    goto L_142251111;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    L_142251111:;
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    rbx = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225112F;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142251212_sub_142251100(rcx, rdx, r8, r9);
    L_14225112F:;
    rdi = (u64)((long long)(short)(*(u16*)(rsp + 0x28)));
    return rax;
}

u64 sub_142251130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x28)));
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DF50));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rcx = (u64)(rbx + rdi);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x4c) = (u16)(r15);
    *(u16*)(rsp + 0x54) = (u16)((u16)(r15));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x60) = (u16)(0x4000000ULL);
    *(u16*)(rsp + 0x64) = (u16)(0x2000000ULL);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142251670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    r12 = (u64)(r8);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_142251870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rcx + 8);
    return rax;
}

u64 sub_1422518F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x37) = (u8)(((*(u8*)(rcx + rcx*4 + 0x37)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x37)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x37)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    return F_142251A7E_sub_1422518F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142252401(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140209E60_sub_142252401(rcx, rdx, r8, r9);
    goto L_14225242D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14225242D;
    rax = (u64)(*(u16*)(rdx + 0x40));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14225242D;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225242D;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14225242D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14225242D:;
    r10 = (u64)(u32)(*(u16*)(r13 + 0x2c));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r15 = (u64)(((r15) + (0x88ULL)));
    zf = ((u64)(((r15) + (0x88ULL))) == 0); sf = ((u64)(((r15) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14225259E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(r14 + 0x20);
    rax = F_1403CC700_sub_14225259E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14 + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422525D4;
    rcx = (u64)(rbx);
    rax = F_142252180_sub_14225259E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14225259E(rcx, rdx, r8, r9);
    L_1422525D4:;
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402C9160_sub_14225259E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142252608(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x18baULL)));
    zf = ((u32)((((u32)(rax)) | (0x18baULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x18baULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142252A64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14291B4A0));
    *(u16*)(rsp + 0xa0) = (u16)(rdi);
    rsi = (u64)(rbx);
    *(u16*)(rsp + 0xa8) = (u16)(r12);
    rdi = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rcx = (u64)(*(u16*)(rbp + 8));
    rdx = (u64)(*(u16*)(r15 + 0x30));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    { u16 _a = (u16)(*(u16*)(rdx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142252BBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142252BEB;
    rax = F_14220A7A0_sub_142252BBA(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x10));
    { u16 _a = (u16)(*(u16*)(r8 + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142252BEB;
    rax = F_14220ED30_sub_142252BBA(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0xf0ULL)));
    zf = ((u64)(((rsp) + (0xf0ULL))) == 0); sf = ((u64)(((rsp) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    L_142252BEB:;
    rbx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x118) = (u16)(rsi);
    *(u16*)(rsp + 0xe8) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142252C17;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = F_142253680_sub_142252BBA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_142252C17:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx + rax*8);
    rax = (u64)(*(u16*)(rcx + rax*8));
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142252C41;
    L_142252C30:;
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142252C41;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142252C30;
    L_142252C41:;
    rdi = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(0x811c9dc5ULL);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142252D31;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C50600));
    r9 = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142C50601));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142252C86;
    L_142252C70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142252C70;
    L_142252C86:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C50600));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = F_14020ACA0_sub_142252BBA(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142252CBD;
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(r12);
    L_142252CBD:;
    *(u16*)(rsi) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142252CDA;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_142252CEF;
    L_142252CDA:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_142252CEF:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142252CFE;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_142252D16;
    L_142252CFE:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_142252D16:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142252D2C;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rbx);
    rax = F_142253680_sub_142252BBA(rcx, rdx, r8, r9);
    L_142252D2C:;
    rcx = (u64)(u32)(0x811c9dc5ULL);
    L_142252D31:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142252D43;
    rax = (u64)(*(u16*)(rax + 0x40));
    return F_142253548_sub_142252BBA(rcx, rdx, r8, r9);
    L_142252D43:;
    *(u16*)(rsp + 0xe0) = (u16)(r13);
    r9 = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0xd8) = (u16)(r14);
    r14 = (u64)((u64)(&g_rip_142922421));
    *(u16*)(rsp + 0xd0) = (u16)(r15);
    rcx = (u64)(r14);
    r15 = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x70) = (u16)((u32)(r15));
    rax = (u64)(u32)((u32)(r15));
    L_142252D80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142252D80;
    r8 = (u64)((u64)(&g_rip_142922420));
    return rax;
}

u64 sub_142252F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_142252FBF_sub_142252F40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x18ULL);
    return F_142252FBF_sub_142252F40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r8 + rax*4 + 0x225398c));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    return F_142252FBF_sub_142252F40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    return F_142252FBF_sub_142252F40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    return F_142252FBF_sub_142252F40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x8cULL);
    r8 = (u64)((u64)(&g_rip_142922420));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x90);
    return rax;
}

u64 sub_142252F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14291E3E8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142252F90(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x120);
    rax = F_1403CC730_sub_142252F90(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC670_sub_142252F90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(8ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rcx = (u64)(u32)((u32)(r8)); }
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(r14) = (u16)((u32)(rbx));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(((rdi) + (0x88ULL)));
    zf = ((u64)(((rdi) + (0x88ULL))) == 0); sf = ((u64)(((rdi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142253860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_1427FAF94));
    xmm[3] = (u64)(*(u16*)(&g_rip_1426D8908));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    r9 = (u64)(xmm[3]);
    rdx = (u64)(u32)(rbx + 0x10);
    rcx = (u64)(rsp + 0x20);
    rax = F_140366370_sub_142253860(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)((long long)(i32)((u32)(rax)));
    if (zf) goto L_1422538EB;
    r9 = (u64)(u32)(rbx + 0x3c);
    r8 = (u64)((u64)(&g_rip_142922550));
    rdx = (u64)(u32)(rbx + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_142253860(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429225C8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142253860(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_142253860(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    L_1422538EB:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422538FD;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_142253860(rcx, rdx, r8, r9);
    L_1422538FD:;
    rax = (u64)(u32)(rbp - 1);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    { u8 _a = (u8)(*(u8*)(rsp + rcx + 0x20)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142253947;
    r9 = (u64)(u32)(0x3dULL);
    r8 = (u64)((u64)(&g_rip_142922550));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x3a);
    rax = F_1403CC540_sub_142253860(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429225F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142253860(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_142253860(rcx, rdx, r8, r9);
    L_142253947:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142253964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142922550));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (4ULL)));
    zf = ((u32)((((u32)(rbx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x3b);
    rax = F_1403CC540_sub_142253964(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142922618));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_142253964(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_142253964(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422539AA;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_142253964(rcx, rdx, r8, r9);
    L_1422539AA:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u8*)(rax) = (u8)(0ULL);
    rcx = (u64)(rbx);
    L_1422539D4:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422539D4;
    return rax;
}

u64 sub_142253C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1404FEE30_sub_142253C50(rcx, rdx, r8, r9);
    return F_142253C8A_sub_142253C50(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_1422540CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x98) = (u16)((u32)(rsi));
    rcx = (u64)(*(u16*)(rbx + 0x80));
    r8 = (u64)(rbx + 0xa0);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_142255EDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rcx + 0 + 0x4d));
    return rax;
}

u64 sub_142256007(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r15 = (u64)((long long)(i32)((u32)(rdx)));
    r13 = (u64)(rax);
    r13 = (u64)(((r13) + (*(u16*)(rbx + 0x98))));
    zf = ((u64)(((r13) + (*(u16*)(rbx + 0x98)))) == 0); sf = ((u64)(((r13) + (*(u16*)(rbx + 0x98)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142256014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r15)));
    zf = ((u64)(((r12) + (r15))) == 0); sf = ((u64)(((r12) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142258780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xf000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xf000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xf000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(3ULL);
    rcx = (u64)(u32)((((u32)(rcx)) | (0xe0808ULL)));
    zf = ((u32)((((u32)(rcx)) | (0xe0808ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0xe0808ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1422587C7;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x1fffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14225880E;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(rsp + 0xc0);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x1c0000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x1c0000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x1c0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) | (0xffc20202ULL)));
    zf = ((u32)((((u32)(rcx)) | (0xffc20202ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0xffc20202ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3f000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3f000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3f000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(4ULL);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1422587C7:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(r8));
    rax = F_1403CDAC0_sub_142258780(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rax));
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1401FFE90_sub_142258780(rcx, rdx, r8, r9);
    r14 = (u64)(rbp - 1);
    return F_142258886_sub_142258780(rcx, rdx, r8, r9);
    L_14225880E:;
    rdx = (u64)((u64)(&g_rip_142922AC8));
    rcx = (u64)(rsi);
    rax = F_14225CF00_sub_142258780(rcx, rdx, r8, r9);
    r14 = (u64)(rbp - 1);
    return F_142258886_sub_142258780(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rsi);
    rbx = (u64)(u32)(*(u8*)(r14));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_142258780(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rcx + rax) = (u8)((u8)(rbx));
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rdi + rax) = (u8)((u8)(r12));
    *(u16*)(rsi + 8) = (u16)(rdi);
    return rax;
}

u64 sub_142258F09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x28);
    rdi = (u64)(*(u16*)(rax));
    rbx = (u64)(((rbx) - (r15)));
    zf = ((u64)(rbx) == (u64)(r15)); cf = ((u64)(rbx) < (u64)(r15)); sf = ((u64)(((rbx) - (r15))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x20) = (u16)(r9);
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(r10);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    rax = F_1401FE710_sub_142258F09(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142259108(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xb6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xb6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xb6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9 + rax*8);
    goto L_142259114;
    rdx = (u64)(rbp - 0x30);
    L_142259114:;
    rax = F_14027CD60_sub_142259108(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225A060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x73) = (u16)(((*(u16*)(rcx - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x53ULL)));
    zf = ((u8)((((u8)(rax)) | (0x53ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x53ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xfff0bdc0ULL)));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xd1b71759ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + rdx*2));
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + rdx*2 + 1));
    rcx = (u64)(r11 + rdx*2);
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xffffd8f0ULL)));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x51eb851fULL);
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + rdx*2));
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + rdx*2 + 1));
    rcx = (u64)(r11 + rdx*2);
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u64)(long long)(-0x64LL))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(r11 + rax*2);
    rax = (u64)(u32)(*(u8*)(r11 + rax*2));
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    rax = (u64)(r10 + 2);
    *(u8*)(r10 + 2) = (u8)(0ULL);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225A10D;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142259F40_sub_14225A060(rcx, rdx, r8, r9);
    L_14225A10D:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(0x12e0be826d694b2fULL);
    return rax;
}

u64 sub_14225A7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x20);
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14225A7CF;
    rdx = (u64)(rdi + 1);
    rcx = (u64)(rbx);
    rax = F_1402134F0_sub_14225A7A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rdi);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return F_14225A7DD_sub_14225A7A0(rcx, rdx, r8, r9);
    L_14225A7CF:;
    rcx = (u64)(rbx + 0x18);
    rax = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14225AA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14225AC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14225ADBF_sub_14225AC30(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(8ULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC30(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0xcULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225AC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0xdULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(9ULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0xbULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0x5cULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0x3fULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0x27ULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0x22ULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_14225ADBF_sub_14225AC50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225AEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142922C01));
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_14225AF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14225B3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14225B413;
    L_14225B401:;
    r8 = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14225B425;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14225B401;
    L_14225B413:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225B425:;
    { u8 _a = (u8)(*(u8*)(rdi - 1)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rdi - 1);
    if (!zf) goto L_14225B449;
    rdi = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14225B425;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14225B449:;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14225B413;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rdx) = (u8)((u8)(rax));
    if (zf) goto L_14225B45E;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x2bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14225B466;
    L_14225B45E:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14225B413;
    L_14225B466:;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    return rax;
}

u64 sub_14225B800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(r11 - 0x38);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x60));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rbp + 0x68));
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x70));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x78));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x80));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x88));
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x90));
    *(u16*)(rbp - 0x70) = (u16)(rax);
    return rax;
}

u64 sub_14225BA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp - 0x50);
    *(u8*)(rdi + rax) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_1422594E0_sub_14225BA40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(r14);
    rax = F_1403CC7F0_sub_14225BA40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291BE50));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14225BA40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x60);
    rax = F_1403CC730_sub_14225BA40(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225BAA7;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225BA40(rcx, rdx, r8, r9);
    L_14225BAA7:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225BAC6;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14225BA40(rcx, rdx, r8, r9);
    L_14225BAC6:;
    rcx = (u64)(rbp - 0x28);
    rax = F_1403CC670_sub_14225BA40(rcx, rdx, r8, r9);
    return F_14225BCCB_sub_14225BA40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x61ULL);
    r8 = (u64)((u64)(&g_rip_142922D10));
    return rax;
}

u64 sub_14225C060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142922E48));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403D1AA0_sub_14225C060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225C0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142922E80));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403D2500_sub_14225C0A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_1403D1AF0_sub_14225C0A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14225BFA0_sub_14225C0A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14225C530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142922F80));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_14225C530(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142923038));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_14225C530(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_14225C530(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14225CE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14225D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rax);
    rax = F_1404DBBA0_sub_14225D050(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14225D06E;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14225D06E;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1401FFE90_sub_14225D050(rcx, rdx, r8, r9);
    L_14225D06E:;
    rcx = (u64)(rsi);
    rax = F_14020A000_sub_14225D050(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x450));
    r11 = (u64)(rsp + 0x430);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_17524A1DC_sub_14225D050(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x76b7baf0) = (u16)(((*(u16*)(rbx - 0x76b7baf0)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx - 0x76b7baf0)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x76b7baf0)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14225D47E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14225D480:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14225D480;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    return rax;
}

u64 sub_14225D780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14225D780:;
    rdx = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u8*)(r8) = (u8)((u8)(rdx));
    r8 = (u64)(r8 + 1);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14225D780;
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_14225E049(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rcx + rcx*4 + 0x7d) = (u8)((((u8)(*(u8*)(rcx + rcx*4 + 0x7d)) >> ((0x27ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 + 0x7d)) << ((8 - ((0x27ULL) & 7)) & 7))));
    rdx = (u64)(rbp - 0x41);
    rcx = (u64)(rbp + 0x17);
    return rax;
}

u64 sub_14225EF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsp));
    rax = F_1404FEE30_sub_14225EF10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    r14 = (u64)(*(u16*)(rsp + 0xb0));
    r12 = (u64)(*(u16*)(rsp + 0xa0));
    *(u8*)(rbx + rax) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_14225F166(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r15 + 8));
    return rax;
}

u64 sub_14225F4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rdi));
    return F_14225F743_sub_14225F4F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BDDAD0));
    rax = (u64)(rbp);
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    *(u16*)(rbp - 8) = (u16)(rsi);
    *(u8*)(rbp) = (u8)((u8)(rdi));
    rax = F_142262A20_sub_14225F4F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x18);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_14225F80D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1401FFE90_sub_14225F80D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14225FAC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rbx);
    { u64 _a = (u64)(r15), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14225FAE9;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15 + rax);
    rax = F_1404FEE30_sub_14225FAC8(rcx, rdx, r8, r9);
    goto L_14225FB05;
    L_14225FAE9:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x48))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x48)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x48)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_14225FAC8(rcx, rdx, r8, r9);
    goto L_14225FB05;
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x48);
    rax = F_1401FE710_sub_14225FAC8(rcx, rdx, r8, r9);
    L_14225FB05:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rbp - 0x60);
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rax = F_14229A220_sub_14225FAC8(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rcx = (u64)(rbp - 0x60);
    rdx = (u64)(rbx);
    rax = F_14229A080_sub_14225FAC8(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rbp - 0x60);
    rax = F_14229A150_sub_14225FAC8(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u16*)(rbp - 0x80));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x68) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0x1cULL);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rbp + 0x30) = (u16)(0x1cULL);
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_14225FAC8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbp - 0x78);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    r9 = (u64)(u32)(rcx + 0x14);
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 0x1c) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_142260020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140539B78_sub_142260020(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x38) = (u16)((u32)(rax));
    rdi = (u64)(rbp - 0x40);
    rsi = (u64)(u32)(0x10ULL);
    L_142260044:;
    rcx = (u64)(rbp + 0x38);
    rax = F_142299AE0_sub_142260020(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    *(u8*)(rdi) = (u8)((u8)(rcx));
    rdi = (u64)(rdi + 1);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142260044;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(r14);
    rax = (u64)(rbp - 0x18);
    *(u16*)(rbp + 0x40) = (u16)(0x18ULL);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x28) = (u16)(r12);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rdx = (u64)(u32)(r12 + 0x18);
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    *(u8*)(rbp - 0x18) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_142260020(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    r9 = (u64)(u32)(r12 + 0x10);
    return rax;
}

u64 sub_1422600A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp - 0x40);
    xmm[0] = (u64)(0);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + 0x18) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x28) = (u16)(0x18ULL);
    return rax;
}

u64 sub_142260560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_142260571(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r13);
    r12 = (u64)(r8);
    rcx = (u64)(0x800000000000000fULL);
    r15 = (u64)(rdx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1428C1240));
    rcx = (u64)(rsi);
    *(u8*)(rax) = (u8)((u8)(r13));
    r8 = (u64)(u32)(r13 + 4);
    return rax;
}

u64 sub_142260950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_142261700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142261700:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142261700;
    rcx = (u64)(rbp - 0x80);
    rax = F_1402AFD60_sub_142261700(rcx, rdx, r8, r9);
    goto L_142261766;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp - 0x80);
    rax = F_1402AFD60_sub_142261700(rcx, rdx, r8, r9);
    goto L_142261766;
    rax = (u64)(*(u16*)(rbp - 0x80));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rbp + rcx - 0x70));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226175F;
    rcx = (u64)(*(u16*)(rbp + rcx - 0x78));
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    r8 = (u64)(u32)(6ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142261766;
    rax = (u64)(*(u16*)(rbp - 0x80));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x70) = (u16)(((*(u16*)(rbp + rcx - 0x70)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x70)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x70)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_142261766;
    L_14226175F:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rcx - 0x70) = (u16)((u32)(rax));
    L_142261766:;
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rdx = (u64)(u32)(9ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_142261700(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    xmm[0] = (u64)(*(u16*)(&g_rip_1428C1410));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_1428C1418));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rax + 9) = (u8)((u8)(rsi));
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x58))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x58))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x58))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x58)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142261899(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    r8 = (u64)(r15);
    rcx = (u64)(r13);
    rax = F_1404FEE30_sub_142261899(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(0x8000000000000000ULL);
    r13 = (u64)(*(u16*)(rsp + 0x148));
    *(u8*)(rax + r14) = (u8)((u8)(rsi));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    { u64 _r = (u64)(r12) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142261905;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rsi));
    return F_14226194B_sub_142261899(rcx, rdx, r8, r9);
    L_142261905:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(r14);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_142261978(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x140));
    if (!zf) goto L_14226199E;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142261978(rcx, rdx, r8, r9);
    L_14226199E:;
    rcx = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_1422619A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14038CC20_sub_1422619A1(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1422624D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(r8);
    r8 = (u64)(rdx);
    r11 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422624F1;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14226255F;
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(r10);
    return F_1404FEE30_sub_1422624D0(rcx, rdx, r8, r9);
    L_1422624F1:;
    rax = (u64)(u32)((u32)(r9));
    *(u8*)(rsp + 0x23) = (u8)((u8)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x22) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14226253A;
    { u64 _a = (u64)(r10), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14226255F;
    L_142262520:;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsp + rax + 0x20));
    *(u8*)(r10) = (u8)(((*(u8*)(r10)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r10)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r10)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u64 _a = (u64)(r10), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142262520;
    return rax;
    L_14226253A:;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14226255F;
    r10 = (u64)(((r10) - (rcx)));
    zf = ((u64)(r10) == (u64)(rcx)); cf = ((u64)(r10) < (u64)(rcx)); sf = ((u64)(((r10) - (rcx))) >> (63)) & 1; of = 0;
    L_142262542:;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsp + rax + 0x20));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(r11))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(r11)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(r11)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + r11) = (u8)((u8)(rcx));
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    { u64 _a = (u64)(r11), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142262542;
    L_14226255F:;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(0ULL);
    return rax;
}

u64 sub_142262880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r8);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)((u64)(&g_rip_142BE7B41));
    rsi = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE7B40));
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx + rsi);
    rsi = (u64)(((long long)(rsi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142262B11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (0x44ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142262B33;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142262B11(rcx, rdx, r8, r9);
    L_142262B33:;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(r15 + 0x20);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142262B48;
    rax = (u64)(rbx + 0x30);
    L_142262B48:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142262C46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdi = (u64)(u32)(0x4119fa80ULL);
    rax = (u64)(u32)(rax + 0x20);
    rcx = (u64)(u32)((u8)(rax));
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(r8)); }
    *(u8*)(r10) = (u8)((u8)(rcx));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    return rax;
}

u64 sub_142262E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE7B40));
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_142262E20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rbp + 7) = (u16)(rax);
    return rax;
}

u64 sub_142262F44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x7446009cULL) - (cf ? 1 : 0)));
    *(u8*)(0x5340f8a5c3a529d3) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1422636DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_1422636E5:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226371F;
    rax = (u64)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 8);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x10);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rdi - 8) = (u16)(rbp);
    *(u16*)(rdi) = (u16)(rbp);
    rax = F_14027CD60_sub_1422636DA(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x38);
    rax = F_14027CD60_sub_1422636DA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    L_14226371F:;
    rdi = (u64)(((rdi) + (0x68ULL)));
    zf = ((u64)(((rdi) + (0x68ULL))) == 0); sf = ((u64)(((rdi) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x68ULL)));
    zf = ((u64)(((rbx) + (0x68ULL))) == 0); sf = ((u64)(((rbx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1422636E5;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142263930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    r10 = (u64)((u64)(&g_rip_1426B5071));
    return rax;
}

u64 sub_142263950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)(0x44ULL);
    L_142263960:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142263960;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x88) = (u16)(rbp);
    return rax;
}

u64 sub_142264430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x80);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx + 8);
    rsi = (u64)(r8);
    r15 = (u64)(rdx);
    *(u16*)(rbp + 0xa0) = (u16)((u32)(rdi));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142264511;
    { u8 _r = (u8)(*(u8*)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226447A;
    rcx = (u64)(*(u16*)(r8));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14226447D;
    L_14226447A:;
    rcx = (u64)(rsi);
    L_14226447D:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x20));
    *(u8*)(rbp - 0x80) = (u8)(1ULL);
    *(u8*)(rbp - 0x78) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422644D6;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbp - 0x70);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1401FFE10_sub_142264430(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rbp - 0x48);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1401FFE10_sub_142264430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    rdx = (u64)(rbp - 0x80);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rbx = (u64)(u32)(3ULL);
    goto L_142264561;
    L_1422644D6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142264506;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142264502;
    L_1422644F4:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rbx + 8))) { *(u16*)(rbx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 8)); zf = 0; }
    if (zf) goto L_142264506;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422644F4;
    L_142264502:;
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    L_142264506:;
    rdx = (u64)(rbp - 0x80);
    rbx = (u64)(u32)(3ULL);
    goto L_142264561;
    L_142264511:;
    rbx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbp - 0x18);
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFE10_sub_142264430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)(rbp - 0x18);
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x18) = (u8)((u8)(rdi));
    rax = F_142263860_sub_142264430(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142264558;
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142264430(rcx, rdx, r8, r9);
    L_142264558:;
    rdx = (u64)(rbp + 0x18);
    rbx = (u64)(u32)(4ULL);
    L_142264561:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(r15 + 8);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r15) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226457A;
    rax = F_142265DC0_sub_142264430(rcx, rdx, r8, r9);
    goto L_14226458F;
    L_14226457A:;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rdi);
    *(u16*)(rdx + 8) = (u16)(rdi);
    L_14226458F:;
    r14 = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_142265394(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rbx + 0x41) = (u8)(((*(u8*)(rsp + rbx + 0x41)) << (0x8bULL)));
    zf = ((u8)(((*(u8*)(rsp + rbx + 0x41)) << (0x8bULL))) == 0); sf = ((u8)(((*(u8*)(rsp + rbx + 0x41)) << (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x6fef8b40) = (u8)(((*(u8*)(rbp - 0x6fef8b40)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x6fef8b40)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x6fef8b40)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + 1);
    return rax;
}

u64 sub_142265B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx + 0x20);
    return rax;
}

u64 sub_142265C4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6bd9cdULL)));
    zf = ((u32)((((u32)(rax)) + (0x6bd9cdULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6bd9cdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x21);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbp + 0x17));
    return rax;
}

u64 sub_142265EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdi);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1404E9BC0_sub_142265EE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x50);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x48));
    rax = F_1404E9BC0_sub_142265EE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x6c);
    *(u16*)(rbx + 0x64) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x64));
    rax = F_1404E9BC0_sub_142265EE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u8*)(rbx + 0xf0) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142266107(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_142266821(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1422668A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1422668A0(rcx, rdx, r8, r9);
    return F_1422668D7_sub_1422668A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 0x18);
    return rax;
}

u64 sub_1422668B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142362800_sub_1422668B2(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x27a276b8) = (u8)(((*(u8*)(rax - 0x27a276b8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x27a276b8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x27a276b8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142266905(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_14226691F;
    rax = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(u32)(0x12ULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + rax);
    rax = F_1404FEE30_sub_142266905(rcx, rdx, r8, r9);
    return F_142266938_sub_142266905(rcx, rdx, r8, r9);
    L_14226691F:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142923608));
    return rax;
}

u64 sub_142266928(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0xfULL)));
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(&g_rip_142923618));
    return rax;
}

u64 sub_142266A6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xfULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x185b8949) = (u8)(((*(u8*)(rax + 0x185b8949)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x185b8949)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x185b8949)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x28) = (u16)(rdi);
    *(u16*)(r11 - 0x30) = (u16)(r13);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x38) = (u16)(r15);
    return rax;
}

u64 sub_14226730D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r13 + 0x70);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rbp - 0x51) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r15));
    return rax;
}

u64 sub_14226732E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 8) = (u16)(rsi);
    rbx = (u64)(r14);
    r8 = (u64)(*(u16*)(rbp - 0x59));
    return rax;
}

u64 sub_142267602(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142267610;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142267610:;
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1429238C0));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    return rax;
}

u64 sub_142267A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rcx = (u64)(rdx + 0x80);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x30));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x40));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x50));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x60));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x70));
    r8 = (u64)(((r8) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(r8) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(r8) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((r8) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_142267F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142267F60:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_142267F75;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142267F60;
    *(u16*)(rdi) = (u16)(0ULL);
    L_142267F75:;
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_142268310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_1429235D0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_1429235D8));
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rcx = (u64)(r15 + 8);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rax + 0x29) = (u8)(0ULL);
    *(u16*)(rsp + 0x70) = (u16)(0x29ULL);
    *(u16*)(rbp - 0x70) = (u16)((u32)(r14));
    *(u8*)(r15) = (u8)(0ULL);
    rax = F_142263860_sub_142268310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142268B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142268C23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x29)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142268E94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r10 + 0x40) = (u8)(((*(u8*)(r10 + 0x40)) & ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r10 + 0x40)) & ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r10 + 0x40)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x28);
    rax = F_1404DF0D0_sub_142268E94(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142268ED8;
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x68);
    rdx = (u64)(u32)(0x14ULL);
    r8 = (u64)(rsp + 0x70);
    rax = F_1404DF0D0_sub_142268E94(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    L_142268ED8:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x7c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x6fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142268F04;
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x84);
    rdx = (u64)(u32)(0x70ULL);
    r8 = (u64)(rbp - 0x74);
    rax = F_1404DF0D0_sub_142268E94(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x78));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    L_142268F04:;
    rax = (u64)(u32)(*(u16*)(rbp - 4));
    *(u16*)(rbx + 0xf4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp));
    *(u8*)(rbx + 0xf8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    *(u16*)(rbx + 0xfc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rbx + 0x100) = (u16)(rax);
    return rax;
}

u64 sub_142269590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(((i32)(*(u16*)(rcx + 0x10)) * (i32)(0xf8ULL)));
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    return rax;
}

u64 sub_142269940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rdx = (u64)(((rdx) + (0x50ULL)));
    zf = ((u64)(((rdx) + (0x50ULL))) == 0); sf = ((u64)(((rdx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226996C;
    r8 = (u64)(rbx);
    L_142269960:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142269960;
    return F_14226996F_sub_142269940(rcx, rdx, r8, r9);
    L_14226996C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142269990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = F_1401FFE10_sub_142269990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0xdc));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142269D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269D4A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142269D30(rcx, rdx, r8, r9);
    L_142269D4A:;
    *(u16*)(rsi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi) = (u16)(r14);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142269D8A;
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142269D8A;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142269D8A;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142269D8A:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142269DA9;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142269D30(rcx, rdx, r8, r9);
    L_142269DA9:;
    rbx = (u64)(*(u16*)(rsp + 0x240));
    r11 = (u64)(rsp + 0x210);
    return rax;
}

u64 sub_142269EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_14226A869(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    return F_14226A8EF_sub_14226A869(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    return rax;
}

u64 sub_14226B317(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    rax = (u64)((u64)(&g_rip_142923A30));
    rbx = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14226B90D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rbp + 0x48);
    rsi = (u64)(rdx);
    *(u16*)(rbp - 0x20) = (u16)(r15);
    r12 = (u64)(rcx);
    *(u16*)(rbp - 0x18) = (u16)(r15);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x10) = (u16)(r15);
    rdx = (u64)(u32)(r15 + 1);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8);
    rax = F_14220D250_sub_14226B90D(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x18));
    rdi = (u64)(*(u16*)(rbp - 0x20));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14226B960;
    rax = (u64)(*(u16*)(rdi + rbx*8));
    *(u16*)(rdi + rdx*8) = (u16)(rax);
    return F_14226B964_sub_14226B90D(rcx, rdx, r8, r9);
    L_14226B960:;
    *(u16*)(rdi + rdx*8) = (u16)(rsi);
    return rax;
}

u64 sub_14226CB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(0x100441ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0448)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(rax);
    rax = F_1404DFAD0_sub_14226CB40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    return rax;
}

u64 sub_14226DE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14226DE77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x405ULL);
    r9 = (u64)((u64)(&g_rip_1425EE4F0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    if (!zf) { r9 = (u64)(rdx); }
    rax = (u64)(*(u16*)(rsp + 0x38));
    r14 = (u64)(0xffff000000000000ULL);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_14226DEB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx - 0x38) = (u16)((*(u16*)(rbx + rcx - 0x38)) - 1); zf = ((u16)(*(u16*)(rbx + rcx - 0x38)) == 0);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(r9);
    rax = (u64)(rbx);
    L_14226DEC1:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14226DEC1;
    rdi = (u64)(*(u16*)(r8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14226DF32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rbx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_14226DF32(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    rsi = (u64)(0xffffffffffffULL);
    rdi = (u64)(*(u16*)(rbp + 0x28));
    return rax;
}

u64 sub_14226E080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(r11 - 0x48);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14226E0E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 1);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)((*(u16*)(rsp + 0x38)) - 1); zf = ((u16)(*(u16*)(rsp + 0x38)) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14226E11C;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14226E110:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14226E110;
    return F_14226E11F_sub_14226E0E2(rcx, rdx, r8, r9);
    L_14226E11C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14226E120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1401FFE10_sub_14226E120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14226E23F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14226E23F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(rsi);
    return rax;
}

u64 sub_14226E401(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142923B01));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14226E420:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226E420;
    r8 = (u64)((u64)(&g_rip_142923B00));
    *(u16*)(rsp + 0x20) = (u16)(0x2dULL);
    return rax;
}

u64 sub_14226E442(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x74b7f4b0) = (u8)(((*(u8*)(rbp - 0x74b7f4b0)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x74b7f4b0)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x74b7f4b0)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14226E733(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rcx);
    rax = (u64)(u32)(rsi + rsi*2);
    rdx = (u64)(u32)(rax*2 + 2);
    return rax;
}

u64 sub_14226EAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x653d77ULL)));
    zf = ((u32)((((u32)(rax)) + (0x653d77ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x653d77ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    xmm[6] = (u64)(0);
    rax = F_1403DF430_sub_14226EAF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DF700_sub_14226EAF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DDBD0_sub_14226EAF0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[7]);
    return F_14226EA28_sub_14226EAF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14226EC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_14226ED00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(((rbp) << (2ULL)));
    zf = ((u64)(((rbp) << (2ULL))) == 0); sf = ((u64)(((rbp) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r9);
    r14 = (u64)(((r14) << (2ULL)));
    zf = ((u64)(((r14) << (2ULL))) == 0); sf = ((u64)(((r14) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14226ED10:;
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 8)));
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(((long long)(rdx) * (long long)(rbp)));
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r12)));
    zf = ((u64)(((rdx) + (r12))) == 0); sf = ((u64)(((rdx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*4);
    rax = F_1404FEE30_sub_14226ED00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14226ED10;
    r14 = (u64)(*(u16*)(rsp + 0x288));
    return rax;
}

u64 sub_14226EEBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbp = (u64)(*(u16*)(rsp + 0x290));
    r15 = (u64)(*(u16*)(rsp + 0x298));
    rbx = (u64)(*(u16*)(rsp + 0x2a0));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142923D48));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142923CB0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(rcx + 0x74);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    return rax;
}

u64 sub_14226F140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14226F380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14226F380:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14226F38E;
    r10 = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_14226F392;
    L_14226F38E:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_14226F392:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14226F380;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14226F41A;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r10 + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14226F41A;
    rdx = (u64)(rsp + 0x290);
    *(u16*)(rsp + 0x290) = (u16)((u32)(rdi));
    rax = F_14226EF80_sub_14226F380(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x2a0));
    rcx = (u64)(*(u16*)(rax));
    rax = F_1422779D0_sub_14226F380(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x290);
    *(u16*)(rsp + 0x290) = (u16)((u32)(rdi));
    rcx = (u64)(r14);
    rax = F_14226EF80_sub_14226F380(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x2a0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rcx = (u64)(*(u16*)(rax));
    rax = F_142277A30_sub_14226F380(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x290);
    *(u16*)(rsp + 0x290) = (u16)((u32)(rdi));
    rcx = (u64)(r14);
    rax = F_14226EF80_sub_14226F380(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(*(u16*)(rax));
    rax = F_142277880_sub_14226F380(rcx, rdx, r8, r9);
    return F_14226F49D_sub_14226F380(rcx, rdx, r8, r9);
    L_14226F41A:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142923E20));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142923D90));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(rbx + 0x31);
    rax = (u64)((u64)(&g_rip_1428C2870));
    return rax;
}

u64 sub_14226F52A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x270));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14226F620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14027CD60_sub_14226F620(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142923E80));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x20);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    r12 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1432F7C8C));
    rcx = (u64)(rbp - 0x80);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rbx = (u64)(u32)((u32)(r8));
    *(u16*)(&g_rip_1432F7C8C) = (u16)((u32)(rdx));
    rax = F_1404DC410_sub_14226F620(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp - 0x58);
    rdi = (u64)(rax);
    rax = F_1404DC4C0_sub_14226F620(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426E99E8));
    rcx = (u64)(rax);
    rax = F_1401FFE90_sub_14226F620(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFE90_sub_14226F620(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14226F700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rdi));
    rax = F_1401FE710_sub_14226F700(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226F73F;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rbx);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_14226F700(rcx, rdx, r8, r9);
    L_14226F73F:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rax + rbx) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_14226F8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226F8C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 8);
    rcx = (u64)(rbp - 0x80);
    rax = F_1406C9C00_sub_14226F8C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x80));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226F8F5;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14226F91B;
    goto L_14226F8F9;
    L_14226F8F5:;
    rcx = (u64)(rbp - 0x80);
    L_14226F8F9:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x80));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226F91B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226F8C0(rcx, rdx, r8, r9);
    L_14226F91B:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14226F93B;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14226F8C0(rcx, rdx, r8, r9);
    L_14226F93B:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rsp + 0x48);
    r15 = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_1401FE710_sub_14226F8C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14226F980;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_14226F8C0(rcx, rdx, r8, r9);
    L_14226F980:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp - 0x58);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_14027CD60_sub_14226F8C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_14226F8C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422703E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(r9)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x9de11fULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422703E0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x18) = (u16)(0ULL);
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_1422703E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 8) = (u16)(r13);
    return rax;
}

u64 sub_142270490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x39) = (u8)(((*(u8*)(r8 - 0x39)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x39)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x39)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(1ULL);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(1ULL);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x88) = (u16)(rax);
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0x98) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)(1ULL);
    return rax;
}

u64 sub_1422704F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    *(u16*)(rcx + 0xc0) = (u16)(rax);
    *(u16*)(rcx + 0xa0) = (u16)(1ULL);
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    *(u16*)(rcx + 0xd8) = (u16)(rax);
    *(u16*)(rcx + 0xe0) = (u16)(rax);
    *(u16*)(rcx + 0xe8) = (u16)(rax);
    *(u16*)(rcx + 0xc8) = (u16)(1ULL);
    *(u16*)(rcx + 0xf8) = (u16)(rax);
    *(u16*)(rcx + 0x100) = (u16)(rax);
    *(u16*)(rcx + 0x108) = (u16)(rax);
    *(u16*)(rcx + 0x110) = (u16)(rax);
    *(u16*)(rcx + 0xf0) = (u16)(1ULL);
    *(u16*)(rcx + 0x120) = (u16)(rax);
    *(u16*)(rcx + 0x128) = (u16)(rax);
    *(u16*)(rcx + 0x130) = (u16)(rax);
    *(u16*)(rcx + 0x138) = (u16)(rax);
    *(u16*)(rcx + 0x118) = (u16)(1ULL);
    return rax;
}

u64 sub_142270590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x150) = (u16)(rax);
    *(u16*)(rcx + 0x158) = (u16)(rax);
    *(u16*)(rcx + 0x160) = (u16)(rax);
    *(u16*)(rcx + 0x140) = (u16)(1ULL);
    *(u16*)(rcx + 0x170) = (u16)(rax);
    *(u16*)(rcx + 0x178) = (u16)(rax);
    *(u16*)(rcx + 0x180) = (u16)(rax);
    *(u16*)(rcx + 0x188) = (u16)(rax);
    *(u16*)(rcx + 0x168) = (u16)(1ULL);
    *(u16*)(rcx + 0x198) = (u16)(rax);
    *(u16*)(rcx + 0x1a0) = (u16)(rax);
    *(u16*)(rcx + 0x1a8) = (u16)(rax);
    *(u16*)(rcx + 0x1b0) = (u16)(rax);
    *(u16*)(rcx + 0x190) = (u16)(1ULL);
    *(u16*)(rcx + 0x1c0) = (u16)(rax);
    *(u16*)(rcx + 0x1c8) = (u16)(rax);
    *(u16*)(rcx + 0x1d0) = (u16)(rax);
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    *(u16*)(rcx + 0x1b8) = (u16)(1ULL);
    return rax;
}

u64 sub_142270641(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1e0) = (u16)(1ULL);
    *(u16*)(rcx + 0x210) = (u16)(rax);
    *(u16*)(rcx + 0x218) = (u16)(rax);
    *(u16*)(rcx + 0x220) = (u16)(rax);
    *(u16*)(rcx + 0x228) = (u16)(rax);
    *(u16*)(rcx + 0x208) = (u16)(1ULL);
    *(u16*)(rcx + 0x238) = (u16)(rax);
    *(u16*)(rcx + 0x240) = (u16)(rax);
    *(u16*)(rcx + 0x248) = (u16)(rax);
    *(u16*)(rcx + 0x250) = (u16)(rax);
    *(u16*)(rcx + 0x230) = (u16)(1ULL);
    *(u16*)(rcx + 0x260) = (u16)(rax);
    *(u16*)(rcx + 0x268) = (u16)(rax);
    *(u16*)(rcx + 0x270) = (u16)(rax);
    *(u16*)(rcx + 0x278) = (u16)(rax);
    *(u16*)(rcx + 0x258) = (u16)(1ULL);
    *(u16*)(rcx + 0x288) = (u16)(rax);
    *(u16*)(rcx + 0x290) = (u16)(rax);
    *(u16*)(rcx + 0x298) = (u16)(rax);
    return rax;
}

u64 sub_1422706D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x298) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x2a0) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x280) = (u16)(1ULL);
    return rax;
}

u64 sub_142270723(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFE10_sub_142270723(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi + 0x40);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1401FFE10_sub_142270723(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(rdi + 0x68);
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_1401FFE10_sub_142270723(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x80));
    rdx = (u64)(rbx + 0x90);
    *(u8*)(rdi + 0x90) = (u8)((u8)(rax));
    rcx = (u64)(rdi + 0xa0);
    rax = (u64)(u32)(*(u8*)(rbx + 0x81));
    *(u8*)(rdi + 0x91) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x82));
    *(u8*)(rdi + 0x92) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x83));
    *(u8*)(rdi + 0x93) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rdi + 0x98) = (u16)(rax);
    rax = F_142270970_sub_142270723(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_142273F80_sub_142270723(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi + 0x280);
    rax = F_1422797B0_sub_142270723(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_142270E30_sub_142270723(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d0);
    rax = F_1404E0920_sub_142270723(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d8);
    rax = F_1404E0920_sub_142270723(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi + 0x838);
    *(u16*)(rdi + 0x7e0) = (u16)(rbx);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x830) = (u16)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rdi + 0x7e8) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_142923FA1));
    *(u16*)(rdi + 0x7f0) = (u16)(rbx);
    *(u16*)(rdi + 0x7f8) = (u16)(rbx);
    *(u16*)(rdi + 0x800) = (u16)(rbx);
    *(u16*)(rdi + 0x808) = (u16)(rbx);
    *(u16*)(rdi + 0x828) = (u16)(rbx);
    *(u16*)(rdi + 0x820) = (u16)(rax);
    *(u16*)(rdi + 0x810) = (u16)(rbx);
    *(u8*)(rdi + 0x818) = (u8)((u8)(rbx));
    *(u8*)(rax) = (u8)((u8)(rbx));
    *(u16*)(rdi + 0x850) = (u16)(rbx);
    *(u16*)(rdi + 0x860) = (u16)(rbx);
    *(u16*)(rdi + 0x870) = (u16)(rbx);
    *(u16*)(rdi + 0x878) = (u16)(rbx);
    return rax;
}

u64 sub_142271FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    if (zf) goto L_142272046;
    rax = (u64)(rbp + 0x1d0);
    rbx = (u64)(0xffffffffffffffffULL);
    L_142271FF0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142271FF0;
    rax = (u64)(rsp + 0x48);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    rax = F_1401FE710_sub_142271FD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142272078;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbp + 0x1d0);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_142271FD0(rcx, rdx, r8, r9);
    goto L_142272078;
    L_142272046:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_142271FD0(rcx, rdx, r8, r9);
    L_142272078:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rsp + 0x68);
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbp + 0x400);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    return rax;
}

u64 sub_14227221C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142278750_sub_14227221C(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x870);
    *(u16*)(rsi + 0x38) = (u16)(rax);
    rax = F_142270090_sub_14227221C(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(r14 + 0x878));
    rax = (u64)(*(u16*)(rbp + 0x400));
    return rax;
}

u64 sub_1422722F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x7e0);
    rdx = (u64)(rsp + 0x68);
    rax = F_141F99520_sub_1422722F0(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x7d8);
    rax = F_1404E0940_sub_1422722F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x4d0));
    r14 = (u64)(*(u16*)(rsp + 0x4d8));
    return rax;
}

u64 sub_1422727A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2870));
    return rax;
}

u64 sub_142272C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx + 0x280);
    r9 = (u64)(u32)(*(u16*)(rax + 0x14));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = F_142282600_sub_142272C70(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_142276BB0_sub_142272C70(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142272CBA;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142272C70(rcx, rdx, r8, r9);
    L_142272CBA:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142272D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rax - 0x58);
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax - 0x40);
    *(u16*)(rax - 0x50) = (u16)(rdx);
    *(u16*)(rax - 0x58) = (u16)(rcx);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rax - 0x48) = (u16)(rcx);
    *(u8*)(rax - 0x40) = (u8)((u8)(rdx));
    rcx = (u64)(rbx + 0x280);
    *(u16*)(rax - 0x68) = (u16)(rdx);
    rdx = (u64)(rax - 0x30);
    rax = F_142282910_sub_142272D30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_142273020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x40));
    r9 = (u64)(rcx + 0x38);
    rbx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(rcx + 0x10);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x280);
    rax = F_142282D80_sub_142273020(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_142276BB0_sub_142273020(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_142273340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_140209CE0_sub_142273340(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14227337F;
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x30) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    *(u16*)(rax + 0x28) = (u16)(rsi);
    goto L_142273382;
    L_14227337F:;
    rdi = (u64)(rsi);
    L_142273382:;
    *(u16*)(rdi) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x870);
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    *(u8*)(rdi + 0x14) = (u8)(1ULL);
    *(u16*)(rdi + 0x30) = (u16)(rbx);
    rax = F_142270090_sub_142273340(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x878));
    return rax;
}

u64 sub_142273801(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6b0ecaULL)));
    zf = ((u32)((((u32)(rax)) + (0x6b0ecaULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6b0ecaULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    return rax;
}

u64 sub_142273AD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6b086aULL)));
    zf = ((u32)((((u32)(rax)) + (0x6b086aULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6b086aULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142273BE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbx + r9*4 + 0x47) = (u8)(((*(u8*)(rbx + r9*4 + 0x47)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + r9*4 + 0x47)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + r9*4 + 0x47)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_142273EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_142274A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142274CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    r14 = (u64)(r8);
    rcx = (u64)(((rcx) + (0x7d0ULL)));
    zf = ((u64)(((rcx) + (0x7d0ULL))) == 0); sf = ((u64)(((rcx) + (0x7d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142274ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142274ED0(rcx, rdx, r8, r9);
    goto L_142274F12;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    rbx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rsi = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1401FE710_sub_142274ED0(rcx, rdx, r8, r9);
    L_142274F12:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rbp + 0x470);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x810));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_1422898B0_sub_142274ED0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(r14);
    rbx = (u64)(*(u16*)(rdi + 0x888));
    *(u16*)(rdi + 0x888) = (u16)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142274F65;
    rcx = (u64)(rbx);
    rax = F_142288FA0_sub_142274ED0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xb8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142274ED0(rcx, rdx, r8, r9);
    L_142274F65:;
    rbx = (u64)(*(u16*)(rbp + 0x470));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142274F86;
    rcx = (u64)(rbx);
    rax = F_142288FA0_sub_142274ED0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xb8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142274ED0(rcx, rdx, r8, r9);
    L_142274F86:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142274FAF;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142274ED0(rcx, rdx, r8, r9);
    L_142274FAF:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x888)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14227502C;
    rax = (u64)((u64)(&g_rip_1429240D8));
    *(u16*)(rbp + 0x18) = (u16)(r14);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142923FA0));
    rax = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rcx = (u64)(rbp + 0x18);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rbp + 0x38) = (u16)(r14);
    r8 = (u64)(u32)(0x293ULL);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(4ULL);
    rax = F_1403DF430_sub_142274ED0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x814));
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DD810_sub_142274ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DF700_sub_142274ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DDBD0_sub_142274ED0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142275376_sub_142274ED0(rcx, rdx, r8, r9);
    L_14227502C:;
    rcx = (u64)(rdi + 0x870);
    *(u16*)(rsp + 0x578) = (u16)(r15);
    rax = F_142276CE0_sub_142274ED0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x890) = (u16)(0ULL);
    rax = (u64)(rsp + 0x78);
    r15 = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rax = (u64)(rbp - 0x60);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x810));
    return rax;
}

u64 sub_142275080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x814));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbp - 0x68) = (u16)(rsi);
    *(u16*)(rbp - 0x40) = (u16)(rsi);
    rsi = (u64)(r15);
    return rax;
}

u64 sub_1422750A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x78);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r14);
    *(u8*)(rsp + 0x78) = (u8)(0ULL);
    *(u16*)(rbp - 0x70) = (u16)(r14);
    *(u8*)(rbp - 0x60) = (u8)(0ULL);
    *(u16*)(rbp - 0x48) = (u16)(r14);
    *(u8*)(rbp - 0x38) = (u8)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(0x101ULL);
    *(u16*)(rbp - 0x20) = (u16)(r14);
    rax = F_1401FE710_sub_1422750A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422750FB;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422750F3;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_1422750A0(rcx, rdx, r8, r9);
    goto L_1422750FB;
    L_1422750F3:;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_1422750A0(rcx, rdx, r8, r9);
    L_1422750FB:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbp - 0x78);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    r15 = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rsi = (u64)(r15);
    rbx = (u64)(*(u16*)(rdi + 0x48));
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x78))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x78))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x78))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x78)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1422750A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275149;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x78));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142275141;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_1422750A0(rcx, rdx, r8, r9);
    goto L_142275149;
    L_142275141:;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_1422750A0(rcx, rdx, r8, r9);
    L_142275149:;
    rax = (u64)(*(u16*)(rbp - 0x78));
    rcx = (u64)(rbp - 0x50);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    return rax;
}

u64 sub_142275154(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x7f) = (u8)(((*(u8*)(rbx + rcx*4 + 0x7f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x6fa276b8LL));
    rsi = (u64)(r15);
    rbx = (u64)(*(u16*)(rdi + 0x70));
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_142275154(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142275195;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14227518D;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_142275154(rcx, rdx, r8, r9);
    goto L_142275195;
    L_14227518D:;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_142275154(rcx, rdx, r8, r9);
    L_142275195:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp - 0x10);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(u32)(*(u8*)(rdi + 0x90));
    *(u8*)(rbp - 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x91));
    *(u8*)(rbp - 0x27) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x92));
    *(u8*)(rbp - 0x26) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x93));
    *(u8*)(rbp - 0x25) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x98));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    rax = F_14228AA40_sub_142275154(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi + 0x820);
    return rax;
}

u64 sub_1422759E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_1422759E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1422759E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_142275AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rdx + 0x18));
    rbp = (u64)(rdx);
    r8 = (u64)(*(u16*)(rdx + 0x20));
    rax = (u64)(r8);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142275AE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275B77;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(rdi);
    r10 = (u64)(rdi);
    L_142275B10:;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + 0x10);
    r9 = (u64)(rcx + r8*8);
    rcx = (u64)(r10);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275B50;
    r8 = (u64)(u32)(*(u16*)(rdx));
    L_142275B26:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142275B43;
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    { u16 _a = (u16)(*(u16*)(rdx + 4)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142275B43;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142275B43;
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u16 _a = (u16)(*(u16*)(rdx + 0xc)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142275B82;
    L_142275B43:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142275B26;
    rcx = (u64)(*(u16*)(rbp + 0x18));
    L_142275B50:;
    r8 = (u64)(*(u16*)(rbp + 0x20));
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rdx = (u64)(rdi);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rcx);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142275B10;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_142275B77:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142275B82:;
    rsi = (u64)(rax);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275BC1;
    L_142275B90:;
    rcx = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142275BAE;
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    { u16 _a = (u16)(*(u16*)(rdi + 4)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142275BAE;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142275BAE;
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u16 _a = (u16)(*(u16*)(rdi + 0xc)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142275BB8;
    L_142275BAE:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_142275BB8:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142275B90;
    L_142275BC1:;
    rcx = (u64)(*(u16*)(rbp + 0x18));
    { u64 _a = (u64)(rsi), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142275B50;
    rbx = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(r9);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r9)));
    zf = ((u64)(rbx) == (u64)(r9)); cf = ((u64)(rbx) < (u64)(r9)); sf = ((u64)(((rbx) - (r9))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_142275AE9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142275ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    r8 = (u64)(u32)(0x18eULL);
    return rax;
}

u64 sub_142275F77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x868) = (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x278));
    return rax;
}

u64 sub_142275F82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_142275F86;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_142275F86:;
    rbx = (u64)(*(u16*)(rsp + 0x280));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xd9af896dULL)));
    zf = ((u32)((((u32)(rax)) + (0xd9af896dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd9af896dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x5c8948fe) = (u16)(((*(u16*)(rdi + 0x5c8948fe)) ^ ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdi + 0x5c8948fe)) ^ ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x5c8948fe)) ^ ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx - 8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(r8));
    rax = (u64)((u64)(&g_rip_142924288));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(((rcx) + (0x7d0ULL)));
    zf = ((u64)(((rcx) + (0x7d0ULL))) == 0); sf = ((u64)(((rcx) + (0x7d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1404E0910_sub_142275F82(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d8);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_142275F82(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d0);
    rax = F_1404E0940_sub_142275F82(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142276081(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0ULL);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(r8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r9));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142276095(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1422760A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    rax = F_1404E0910_sub_1422760A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d8);
    rdx = (u64)(rsp + 0x40);
    rax = F_141F99520_sub_1422760A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d0);
    rax = F_1404E0940_sub_1422760A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x40)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422760DE;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142276108;
    goto L_1422760E3;
    L_1422760DE:;
    rcx = (u64)(rsp + 0x40);
    L_1422760E3:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x40)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276108;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422760A0(rcx, rdx, r8, r9);
    L_142276108:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0x50ULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rdi = (u64)(u32)(0xb685ccb3ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    rcx = (u64)(rsp + 0x60);
    rax = F_1401FFE10_sub_1422760A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    return rax;
}

u64 sub_142276386(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x38);
    rax = F_141F99520_sub_142276386(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x7d0);
    return rax;
}

u64 sub_1422765F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdi = (u64)(rcx);
    *(u8*)(rcx + 0x818) = (u8)(2ULL);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x848));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_14228EDA0_sub_1422765F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x888));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x848) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x888) = (u16)(rbp);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14227664D;
    rcx = (u64)(rbx);
    rax = F_142288FA0_sub_1422765F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xb8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1422765F0(rcx, rdx, r8, r9);
    L_14227664D:;
    rbx = (u64)(*(u16*)(rdi + 0x870));
    return rax;
}

u64 sub_1422767D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    rdi = (u64)(rcx);
    *(u16*)(rbp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_1422767F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rsi);
    { u8 _a = (u8)(*(u8*)(rdi + 0x93)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rcx*8);
    rax = (u64)(rdx + 0xf);
    if (zf) goto L_142276894;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14227681C;
    rax = (u64)(0xffffffffffffff0ULL);
    L_14227681C:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1422767F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rbx));
    r12 = (u64)(rsp + 0x20);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276880;
    r15 = (u64)(u32)((u32)(rbx));
    L_142276840:;
    rax = (u64)(*(u16*)(rdi + 0x870));
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(r15 + rax));
    rdx = (u64)(rsi);
    rax = F_142275AD0_sub_1422767F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142276869;
    rax = (u64)(u32)(*(u8*)(rsi + 0x14));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142276870;
    L_142276869:;
    *(u16*)(r12 + rbx*8) = (u16)(rsi);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_142276870:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rdi + 0x878)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142276840;
    L_142276880:;
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rcx = (u64)(rdi + 0x140);
    *(u16*)(rbp + 0x38) = (u16)(r12);
    return F_142276923_sub_1422767F0(rcx, rdx, r8, r9);
    L_142276894:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1422768A3;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1422768A3:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1422767F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142276A71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_142C4E509));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4E508));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142276AC6;
    L_142276AB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142276AB0;
    L_142276AC6:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C4E508));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_142276A71(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rsi = (u64)(rax);
    r9 = (u64)(rax);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142276F92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x677176b7) = (u8)(((*(u8*)(rax - 0x677176b7)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x677176b7)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x677176b7)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x78) = (u8)(((*(u8*)(rax - 0x78)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x78)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x78)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1422772C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1422772C8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(rsp + 0x30);
    r12 = (u64)(*(u16*)(rsi + 0x60));
    return rax;
}

u64 sub_142277309(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rdi);
    return rax;
}

u64 sub_142277A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x6acd6bULL)));
    zf = ((u32)((((u32)(rax)) | (0x6acd6bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x6acd6bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_142277A79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142924770));
    return rax;
}

u64 sub_142277BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_142278150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142924858));
    r8 = (u64)(u32)(6ULL);
    rcx = (u64)(rsp + 0x58);
    *(u8*)(rax + rdi) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1401FFE90_sub_142278150(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rdi = (u64)(*(u16*)(rax + 8));
    r14 = (u64)(*(u16*)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_142278150(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422781B7;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_142278150(rcx, rdx, r8, r9);
    L_1422781B7:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rdi) = (u8)((u8)(rsi));
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422781F3;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142278150(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_1422781F3:;
    r15 = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x30);
    r12 = (u64)(*(u16*)(rbx + 8));
    r14 = (u64)(r12);
    r14 = (u64)(((r14) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(r14) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((r14) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdi + r15);
    rdx = (u64)(r13);
    rax = F_1401FE710_sub_142278150(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142278246;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(r15);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142278239;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_142278150(rcx, rdx, r8, r9);
    goto L_142278246;
    L_142278239:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_142278150(rcx, rdx, r8, r9);
    L_142278246:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)((u64)(&g_rip_1426E99E8));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rax + r13) = (u8)((u8)(rsi));
    rdi = (u64)(((rdi) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((rdi) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r13);
    return rax;
}

u64 sub_142278A2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1429248C0));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_142278A2D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142278D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    goto L_142278D80;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_142278D50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142278D80;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_142278D80:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(r15 + 0x50);
    rax = F_140216650_sub_142278D50(rcx, rdx, r8, r9);
    goto L_142278DBC;
    { u8 _r = (u8)(*(u8*)(r15 + 0x50)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142278DA9;
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142278DAD;
    L_142278DA9:;
    rax = (u64)(r15 + 0x50);
    L_142278DAD:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(r15 + 0x50) = (u16)(1ULL);
    L_142278DBC:;
    rsi = (u64)(r14 + 0x78);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(r15 + 0x78)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14227DD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x188);
    rsp = (u64)(((rsp) - (0x288ULL)));
    zf = ((u64)(rsp) == (u64)(0x288ULL)); cf = ((u64)(rsp) < (u64)(0x288ULL)); sf = ((u64)(((rsp) - (0x288ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(*(u16*)(rdx));
    r13 = (u64)((u64)(&g_rip_142924AE0));
    r14 = (u64)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_14227DF99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)(4ULL);
    r8 = (u64)(u32)(0x205ULL);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_14227DF99(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142924AF0));
    return rax;
}

u64 sub_14227E096(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfULL) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xc7ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xc7ULL) & 7)) & 7))));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    rsi = (u64)(*(u16*)(rbx + 8));
    r12 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(9ULL);
    rcx = (u64)((u64)(&g_rip_142924B10));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_14227E096(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) & (rdx)));
    zf = ((u64)(((rsi) & (rdx))) == 0); sf = ((u64)(((rsi) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227E118;
    rdi = (u64)(rax + 0x10);
    return F_14227E122_sub_14227E096(rcx, rdx, r8, r9);
    L_14227E118:;
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_14227EC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xb) = (u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xcfULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xcfULL) & 15)) & 15))));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227EF1B;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142924B24));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r13));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227EF1B;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142924B10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r13));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227EF1B;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142924B10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r13));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(((rbx) + (0x148ULL)));
    zf = ((u64)(((rbx) + (0x148ULL))) == 0); sf = ((u64)(((rbx) + (0x148ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_14329CD78));
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227ED45;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227ED59;
    L_14227ED45:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rdi));
    r14 = (u64)(*(u16*)(rdi + 8));
    L_14227ED59:;
    r12 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rcx = (u64)((u64)(&g_rip_142924B1C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227EDC5;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227EDD9;
    L_14227EDC5:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rdi));
    r14 = (u64)(*(u16*)(rdi + 8));
    L_14227EDD9:;
    r13 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rcx = (u64)((u64)(&g_rip_142924B24));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227EE49;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227EE5D;
    L_14227EE49:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rdi));
    r14 = (u64)(*(u16*)(rdi + 8));
    L_14227EE5D:;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x1cc) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp + 0x1c8) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rcx = (u64)((u64)(&g_rip_142924B2C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227EC50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (rdx)));
    zf = ((u64)(((r14) & (rdx))) == 0); sf = ((u64)(((r14) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227EED6;
    rsi = (u64)(rax + 0x10);
    goto L_14227EEE0;
    L_14227EED6:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_14227EEE0:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp + 0x1c0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1b8) = (u16)((u32)(r12));
    if (zf) goto L_14227EEFB;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14227EEFB:;
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(rbp + 0x1b8);
    r8 = (u64)(rbp + 0x1c8);
    rcx = (u64)(rbx);
    rdx = (u64)(rbp + 0x1c0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_14227EF85;
    L_14227EF1B:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142924F48));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x249ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14227EC50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14227EC50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14227EC50(rcx, rdx, r8, r9);
    L_14227EF85:;
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    return rax;
}

u64 sub_14227F540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xb) = (u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xcbULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xcbULL) & 15)) & 15))));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227F540(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_14329CD78));
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227F565;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227F579;
    L_14227F565:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(*(u16*)(rbx + 8));
    L_14227F579:;
    r12 = (u64)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rcx = (u64)((u64)(&g_rip_1426A11A8));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227F540(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227F5E5;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227F5F9;
    L_14227F5E5:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(*(u16*)(rbx + 8));
    L_14227F5F9:;
    r13 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(6ULL);
    rcx = (u64)((u64)(&g_rip_1426A11B0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227F540(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227F669;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14227F67D;
    L_14227F669:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(*(u16*)(rbx + 8));
    L_14227F67D:;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x1c4) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp + 0x1c0) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rcx = (u64)((u64)(&g_rip_14269F570));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_14227F540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (rdx)));
    zf = ((u64)(((r14) & (rdx))) == 0); sf = ((u64)(((r14) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14227F6F6;
    rsi = (u64)(rax + 0x10);
    goto L_14227F700;
    L_14227F6F6:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_14227F700:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp + 0x1b8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1c8) = (u16)(r12);
    if (zf) goto L_14227F71B;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14227F71B:;
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(rbp + 0x1c8);
    r8 = (u64)(rbp + 0x1c0);
    rcx = (u64)(rdi);
    rdx = (u64)(rbp + 0x1b8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_14227F7A5;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142925110));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142924A00));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x2bcULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14227F540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14227F540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14227F540(rcx, rdx, r8, r9);
    L_14227F7A5:;
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
