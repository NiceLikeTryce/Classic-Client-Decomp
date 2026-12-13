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

} // namespace wow
