#include "wow/types.h"

namespace wow {

extern void T_sub_141881DC0();
void sub_141881DC0() { T_sub_141881DC0(); }

extern void* A_sub_1418825D0(); extern void T_sub_1418825D0(void*);
void sub_1418825D0() { T_sub_1418825D0(A_sub_1418825D0()); }

extern void A_sub_1418823F0(void*); extern void B_sub_1418823F0(void*);
void sub_1418823F0(void* a) { A_sub_1418823F0(a); B_sub_1418823F0(a); }

extern void A_sub_1411A4260(void*); extern void B_sub_1411A4260(void*);
void sub_1411A4260(void* a) { A_sub_1411A4260(a); B_sub_1411A4260(a); }
extern void A_sub_141518C10(void*); extern void B_sub_141518C10(void*);
void sub_141518C10(void* a) { A_sub_141518C10(a); B_sub_141518C10(a); }
extern void A_sub_141674E60(void*); extern void B_sub_141674E60(void*);
void sub_141674E60(void* a) { A_sub_141674E60(a); B_sub_141674E60(a); }
extern void A_sub_142431250(void*); extern void B_sub_142431250(void*);
void sub_142431250(void* a) { A_sub_142431250(a); B_sub_142431250(a); }

extern void T_sub_1418B5130(void*);

extern u8 T_sub_1418AFA70(void*, u16);
u8 sub_1418AFA70(void* a, u16 b) { if (b != 0x4b) return T_sub_1418AFA70(a, b); return 1; }

extern void T1_sub_1418B1C40(void*); extern void T2_sub_1418B1C40(void*);
void sub_1418B1C40(u8* p) { if (*reinterpret_cast<signed char*>(p + 0x308) < 0) T1_sub_1418B1C40(p); else T2_sub_1418B1C40(p); }

extern void A_sub_1418B1CF0(void*); extern void T_sub_1418B1CF0(void*); void sub_1418B1CF0(u8* p) { *reinterpret_cast<u64*>(p + 0x300) = 0; if (p[0x308] & 0x20) { p[0x308] &= 0xdf; A_sub_1418B1CF0(p + 0x28); } if (p[0x308] & 1) { p[0x308] &= 0xfe; A_sub_1418B1CF0(p + 0x28); } p[0x308] &= 0x7f; *reinterpret_cast<u32*>(p + 0x310) = 0x3f800000; T_sub_1418B1CF0(p); }


extern u8 g1_sub_141895810, g2_sub_141895810; extern void A_sub_141895810(void*, void*, u32, u32); void sub_141895810(u8* p) { if (*reinterpret_cast<void**>(p + 0x40) && p[0x4c]) A_sub_141895810(*reinterpret_cast<void**>(p + 0x40), &g1_sub_141895810, 0x82, 0); if (*reinterpret_cast<void**>(p + 0x30) && p[0x3c]) A_sub_141895810(*reinterpret_cast<void**>(p + 0x30), &g2_sub_141895810, 0x82, 0); }

extern u8 A_sub_14189EDD0(u8*); extern u8 g_sub_14189EDD0; extern void T_sub_14189EDD0(u8*, i32, void*, u32); void sub_14189EDD0(u8* p) { i32 d = (signed char)A_sub_14189EDD0(p); T_sub_14189EDD0(p + 0x300, d, &g_sub_14189EDD0, 0x12f); }



extern void T_sub_1418B5130(u8*); void sub_1418B5130(u8* p) { T_sub_1418B5130(p - 0x1d8); }

extern void* A_sub_1418BE400(); extern void f_sub_1418BE400(); extern void B_sub_1418BE400(void*, u32, u8, void*, u64); void sub_1418BE400() { B_sub_1418BE400(A_sub_1418BE400(), 0x60, 5, reinterpret_cast<void*>(f_sub_1418BE400), 0); }

extern void A_sub_1418844A0(u64, u64, u64, u64); void sub_1418844A0(u64 a, u64 b, u64 c) { A_sub_1418844A0(a, b, b - a, c); }

u64 F_14079E330_sub_1418817E0(u64, u64, u64, u64);
extern u8 g_rip_142C367C0;
u64 F_14020AD90_sub_1418824A0(u64, u64, u64, u64);
u64 F_140210980_sub_1418824A0(u64, u64, u64, u64);
u64 F_141884230_sub_141883F80(u64, u64, u64, u64);
u64 F_1406FA720_sub_141884630(u64, u64, u64, u64);
u64 F_140591E30_sub_141885B90(u64, u64, u64, u64);
extern u8 g_rip_142BBD410;
u64 F_14097A680_sub_141885F0A(u64, u64, u64, u64);
u64 F_1418987F0_sub_141885F0A(u64, u64, u64, u64);
u64 F_14132B6F0_sub_1418862BA(u64, u64, u64, u64);
u64 F_140590520_sub_14188C269(u64, u64, u64, u64);
extern u8 g_rip_142810950;
extern u8 g_rip_142810D00;
extern u8 g_rip_142810D08;
extern u8 g_rip_142810D10;
u64 F_14050E884_sub_14188EAB3(u64, u64, u64, u64);
u64 F_140591120_sub_14188EAB3(u64, u64, u64, u64);
u64 F_14189D8D0_sub_14188EAB3(u64, u64, u64, u64);
u64 F_14189DAA0_sub_14188EAB3(u64, u64, u64, u64);
u64 F_14189DE50_sub_14188EAB3(u64, u64, u64, u64);
extern u8 g_rip_142810988;
u64 F_14050E884_sub_14188EB50(u64, u64, u64, u64);
u64 F_14058F130_sub_14188EB50(u64, u64, u64, u64);
u64 F_140590520_sub_14188EB50(u64, u64, u64, u64);
u64 F_140591120_sub_14188EB50(u64, u64, u64, u64);
u64 F_14189D870_sub_14188EB50(u64, u64, u64, u64);
u64 F_14189DA40_sub_14188EB50(u64, u64, u64, u64);
u64 F_14189DDF0_sub_14188EB50(u64, u64, u64, u64);
u64 F_140591E30_sub_14188EFFD(u64, u64, u64, u64);
extern u8 g_rip_142BED740;
u64 F_14020AD90_sub_141894DDE(u64, u64, u64, u64);
extern u8 g_rip_1425E4320;
extern u8 g_rip_142811028;
u64 F_140AEA600_sub_141899C00(u64, u64, u64, u64);
extern u8 g_rip_1431EE334;
extern u8 g_rip_1431EF6D8;
u64 F_141094790_sub_141899F90(u64, u64, u64, u64);
u64 F_1413CFBA0_sub_14189A040(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14189A040(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14189C043(u64, u64, u64, u64);
u64 F_14086BDE0_sub_14189C043(u64, u64, u64, u64);
extern u8 g_rip_1431EF6A0;
extern u8 g_rip_1427A52D8;
extern u8 g_rip_1427FE530;
extern u8 g_rip_142810EC0;
extern u8 g_rip_142810ED0;
extern u8 g_rip_142810EE0;
extern u8 g_rip_142810EE8;
u64 F_14050E884_sub_14189DC70(u64, u64, u64, u64);
u64 F_1410947D0_sub_14189DE40(u64, u64, u64, u64);
u64 F_14189EB70_sub_14189EB59(u64, u64, u64, u64);
u64 F_1401FE120_sub_14189EBA9(u64, u64, u64, u64);
u64 F_1407B0F40_sub_1418A088C(u64, u64, u64, u64);
u64 F_1407B0F40_sub_1418A1141(u64, u64, u64, u64);
extern u8 g_rip_1431AF7C4;
u64 F_14058F540_sub_1418B1180(u64, u64, u64, u64);
u64 F_140591120_sub_1418B1180(u64, u64, u64, u64);
u64 F_140963320_sub_1418B1180(u64, u64, u64, u64);
u64 F_1418B2170_sub_1418B1180(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142D20970;
extern u8 g_rip_1431B5E28;
extern u8 g_rip_1431B5E2C;
u64 F_1404FDBDC_sub_1418B2170(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1418B2170(u64, u64, u64, u64);
u64 F_1408E5940_sub_1418B3610(u64, u64, u64, u64);
u64 F_1408CAD70_sub_1418B3650(u64, u64, u64, u64);
u64 F_1408CAD70_sub_1418B3749(u64, u64, u64, u64);
u64 F_1408ED010_sub_1418B3749(u64, u64, u64, u64);
u64 F_140733300_sub_1418B4E40(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1418B5070(u64, u64, u64, u64);
u64 F_14079BF40_sub_1418B5070(u64, u64, u64, u64);
u64 F_140863340_sub_1418B5070(u64, u64, u64, u64);
u64 F_1405C8270_sub_1418B5370(u64, u64, u64, u64);
u64 F_1405CDE90_sub_1418B53A7(u64, u64, u64, u64);
u64 F_1409FEC80_sub_1418B53A7(u64, u64, u64, u64);
extern u8 g_rip_1431EF840;
extern u8 g_rip_1431EF844;
u64 F_1404FDBDC_sub_1418B5A90(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1418B5A90(u64, u64, u64, u64);
extern u8 g_rip_142CD0970;
extern u8 g_rip_142CD37F0;
extern u8 g_rip_142CE2640;
extern u8 g_rip_142CE9A80;
u64 F_1405CCD70_sub_1418B8240(u64, u64, u64, u64);
u64 F_14070CD80_sub_1418B8240(u64, u64, u64, u64);
u64 F_1408634B0_sub_1418B8240(u64, u64, u64, u64);
u64 F_1418B6980_sub_1418B8240(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
extern u8 g_rip_142BE6C68;
u64 F_14020AD90_sub_1418B8350(u64, u64, u64, u64);
u64 F_1409A5250_sub_1418B8350(u64, u64, u64, u64);
u64 F_1409AA0E0_sub_1418B8350(u64, u64, u64, u64);
u64 F_140C493E0_sub_1418B8350(u64, u64, u64, u64);
u64 F_14132B970_sub_1418B8350(u64, u64, u64, u64);
u64 F_14132C010_sub_1418B8350(u64, u64, u64, u64);
u64 F_1418B5B20_sub_1418B8350(u64, u64, u64, u64);
u64 F_1418B6980_sub_1418B8350(u64, u64, u64, u64);
extern u8 g_rip_1431EF850;
u64 F_140C493E0_sub_1418B8750(u64, u64, u64, u64);
u64 F_1418B5FF0_sub_1418B8750(u64, u64, u64, u64);
u64 F_1418B881E_sub_1418B8750(u64, u64, u64, u64);
u64 F_1417198F0_sub_1418B8860(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1418B90DE(u64, u64, u64, u64);
u64 F_1418B9190_sub_1418B9FF0(u64, u64, u64, u64);
u64 F_1418BA5D0_sub_1418BA728(u64, u64, u64, u64);
extern u8 g_rip_142BBDBA0;
u64 F_140592420_sub_1418BC1B0(u64, u64, u64, u64);
u64 F_14095D700_sub_1418BC1B0(u64, u64, u64, u64);
extern u8 g_rip_14276F280;
extern u8 g_rip_14276F288;
extern u8 g_rip_14276FBD4;
extern u8 g_rip_1427EAE10;
u64 F_14050E884_sub_1418BC420(u64, u64, u64, u64);
u64 F_1408EE330_sub_1418BC490(u64, u64, u64, u64);
u64 F_1408F9A40_sub_1418BC610(u64, u64, u64, u64);
u64 F_1418BC000_sub_1418BC610(u64, u64, u64, u64);
extern u8 g_rip_142812E90;
extern u8 g_rip_142BBDBB0;
u64 F_14095E240_sub_1418BD3D0(u64, u64, u64, u64);
u64 F_1418BDE60_sub_1418BDE25(u64, u64, u64, u64);

u64 sub_141880E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141881118(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418817E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079E330_sub_1418817E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418819E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1418824A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140210980_sub_1418824A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141882529;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1418824C0:;
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141882501;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418824E5;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418824E5;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418824EC;
    L_1418824E5:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418824EC:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    L_141882501:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C367C0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1418824A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140210980_sub_1418824A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418824C0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141882529:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418830B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1418832A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418832AC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1418832AC:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1418832BE;
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x10))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418832C0;
    L_1418832BE:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1418832C0:;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x10)));
    r8 = (u64)(u32)(*(u16*)(r15 + rcx*4));
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 0x10)));
    r9 = (u64)(u32)(*(u16*)(r15 + rcx*4));
    rcx = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418832DE;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1418832E9;
    L_1418832DE:;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418832FF;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418832FF;
    L_1418832E9:;
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418832FB;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418832FB;
    rax = (u64)(u32)(1ULL);
    goto L_141883325;
    L_1418832FB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141883325;
    L_1418832FF:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14188330E;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    goto L_141883325;
    L_14188330E:;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x14));
    rdx = (u64)(u32)(*(u16*)(rax + 0x14));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14188331F;
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    goto L_141883325;
    L_14188331F:;
    { u8 _a = (u8)((u8)(r14)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    L_141883325:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141883F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141884230_sub_141883F80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141883F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    r15 = (u64)(rcx);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141884630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x20) = (u16)((u32)(rbx));
    rax = F_1406FA720_sub_141884630(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)(rbx);
    rdi = (u64)(0xffffffffffffffffULL);
    rax = (u64)(u32)(*(u16*)(r12 + 0x78));
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14188509A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x190);
    return rax;
}

u64 sub_141885850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(rcx + 0xe8);
    r8 = (u64)(rcx);
    *(u16*)(r10) = (u16)(0xffffffffULL);
    r11 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141885873;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418858C7;
    L_141885873:;
    r9 = (u64)(u32)(*(u16*)(rcx + 0xe4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1418858C7;
    *(u16*)(rsp) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141885890:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(*(u16*)(rax + rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418858A8;
    rax = (u64)(*(u16*)(rax + rbx + 8));
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418858BB;
    L_1418858A8:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141885890;
    rbx = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1418858BB:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418858C3;
    *(u16*)(r10) = (u16)((u32)(rdx));
    L_1418858C3:;
    rbx = (u64)(*(u16*)(rsp));
    L_1418858C7:;
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141885880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141885890:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(*(u16*)(rax + rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418858A8;
    rax = (u64)(*(u16*)(rax + rbx + 8));
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418858BB;
    L_1418858A8:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141885890;
    rbx = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1418858BB:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418858C3;
    *(u16*)(r10) = (u16)((u32)(rdx));
    L_1418858C3:;
    rbx = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141885B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    r13 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(r8 + 4);
    rax = F_140591E30_sub_141885B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    return rax;
}

u64 sub_141885C2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x19686e0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x19686e0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x19686e0ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141885CBB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp + 0x98);
    return rax;
}

u64 sub_141885CC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x68) = (u8)((u8)(r12));
    return rax;
}

u64 sub_141885CFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp + 0xb1) = (u8)((u8)(rax));
    rdi = (u64)(u32)((u32)(r12));
    *(u8*)(rbp + 0xb0) = (u8)((u8)(r14));
    return rax;
}

u64 sub_141885EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x218ULL)));
    zf = ((u64)(((rsp) + (0x218ULL))) == 0); sf = ((u64)(((rsp) + (0x218ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141885F0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rbx = (u64)(u32)(*(u16*)(&g_rip_142BBD410));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14097A680_sub_141885F0A(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x20));
    if (sf) goto L_141885F29;
    rax = F_1418987F0_sub_141885F0A(rcx, rdx, r8, r9);
    L_141885F29:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1418862BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 8);
    rax = F_14132B6F0_sub_1418862BA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14188C269(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_14188C269(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_14188EAB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142810D08));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14188EAB3(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EADE;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((u8)(rbx));
    rax = F_14189DE50_sub_14188EAB3(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14188EADE:;
    rdx = (u64)((u64)(&g_rip_142810D10));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14188EAB3(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EB0A;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((u8)(rbx));
    rax = F_14189D8D0_sub_14188EAB3(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14188EB0A:;
    rdx = (u64)((u64)(&g_rip_142810D00));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14188EAB3(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EB29;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((u8)(rbx));
    rax = F_14189DAA0_sub_14188EAB3(rcx, rdx, r8, r9);
    L_14188EB29:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142810950));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14188EAB3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14188EB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F130_sub_14188EB50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EB7E;
    rdx = (u64)((u64)(&g_rip_142810988));
    rax = F_140591120_sub_14188EB50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14188EB7E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_14188EB50(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142810D08));
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14050E884_sub_14188EB50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EBAD;
    rax = F_14189DDF0_sub_14188EB50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14188EBAD:;
    rdx = (u64)((u64)(&g_rip_142810D10));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_14188EB50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EBCD;
    rax = F_14189D870_sub_14188EB50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14188EBCD:;
    rdx = (u64)((u64)(&g_rip_142810D00));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_14188EB50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188EBE5;
    rax = F_14189DA40_sub_14188EB50(rcx, rdx, r8, r9);
    L_14188EBE5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14188EFFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x88) = (u16)((u32)(rsi));
    r8 = (u64)(u32)(*(u16*)(rax + 0x40));
    rax = F_140591E30_sub_14188EFFD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    return rax;
}

u64 sub_14188F4BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141894DDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx - 0x18));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141894DDE(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x18) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rbx - 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141896600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1418974B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(rsp));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x78) = (u16)(r13);
    r14 = (u64)(*(u16*)(rbx + 0xa0));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141899C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141899C38;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(rcx + 8);
    rcx = (u64)(rbx + 8);
    rax = F_140AEA600_sub_141899C00(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142811028));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141899C38:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141899F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EE334)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141899F9F;
    rax = F_141094790_sub_141899F90(rcx, rdx, r8, r9);
    L_141899F9F:;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431EF6D8));
    return rax;
}

u64 sub_14189A040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1415D8A00_sub_14189A040(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1baULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1415D8A00_sub_14189A040(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1b9ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1415D8A00_sub_14189A040(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x2c));
    rax = F_1413CFBA0_sub_14189A040(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14189C043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14086BDE0_sub_14189C043(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(r15);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14189C086;
    rbx = (u64)(rbx*4);
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0xa0);
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14189C043(rcx, rdx, r8, r9);
    r14 = (u64)(rbp + 0xa0);
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_14189C086:;
    rdi = (u64)(((rdi) - (r14)));
    zf = ((u64)(rdi) == (u64)(r14)); cf = ((u64)(rdi) < (u64)(r14)); sf = ((u64)(((rdi) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(r14);
    rdi = (u64)(((rdi) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14189D711(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14189DA49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x417601f8) = (u16)(((*(u16*)(rbx + 0x417601f8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x417601f8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x417601f8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431EF6A0));
    return rax;
}

u64 sub_14189DC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142810EC0));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14189DC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189DCA3;
    *(u16*)(rbx) = (u16)(6ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14189DCA3:;
    rdx = (u64)((u64)(&g_rip_1427FE530));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14189DC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189DCC9;
    *(u16*)(rbx) = (u16)(7ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14189DCC9:;
    rdx = (u64)((u64)(&g_rip_142810ED0));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14189DC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189DCEF;
    *(u16*)(rbx) = (u16)(2ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14189DCEF:;
    rdx = (u64)((u64)(&g_rip_1427A52D8));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14189DC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189DD15;
    *(u16*)(rbx) = (u16)(9ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14189DD15:;
    rdx = (u64)((u64)(&g_rip_142810EE0));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14189DC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189DD3B;
    *(u16*)(rbx) = (u16)(0xaULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14189DD3B:;
    rdx = (u64)((u64)(&g_rip_142810EE8));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14189DC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189DD61;
    *(u16*)(rbx) = (u16)(0xcULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14189DD61:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14189DE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1410947D0_sub_14189DE40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14189EB59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x28ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rcx)) - (0x28ULL))) >> (31)) & 1; of = 0;
    return F_14189EB70_sub_14189EB59(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14189EBA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x360ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_14189EBA9(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14189EDC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14189EDC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14189F8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x28) = (u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418A0780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf1ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)(rcx);
    goto L_1418A07A1;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418A079D;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418A079D:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418A07A1:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1418A088C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_1407B0F40_sub_1418A088C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418A0AE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xb496) = (u8)(((*(u8*)(rbx + 0xb496)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xb496)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xb496)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x37) = (u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1418A0DF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1418A1004(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1418A1044(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418A1141(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407B0F40_sub_1418A1141(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418A1214(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1418A29A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1418A2C52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1418AEE72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF7C4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1418AFA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x594));
    *(u16*)(rcx + 0x598) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_1418B0CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0xc01ad8f7ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x308) = (u8)(((*(u8*)(rbx + 0x308)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x308)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x308)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B1180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_1418B2170_sub_1418B1180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_1418B1180(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B11C9;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_1418B1180(rcx, rdx, r8, r9);
    goto L_1418B11CC;
    L_1418B11C9:;
    rbx = (u64)(rax);
    L_1418B11CC:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x309));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_1418B1180(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B1250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | (3ULL)));
    zf = ((u16)(((*(u16*)(rax)) | (3ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) | (3ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x318) = (u16)((u32)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x1cULL)));
    zf = ((u8)((((u8)(rax)) | (0x1cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x1cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x320) = (u16)(r8);
    *(u8*)(rbx + 0x309) = (u8)(((*(u8*)(rbx + 0x309)) & (0xfcULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x309)) & (0xfcULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x309)) & (0xfcULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x308) = (u8)((u8)(rax));
    rax = (u64)(rbx + 0x364);
    *(u16*)(rbx + 0x328) = (u16)(r8);
    *(u16*)(rbx + 0x330) = (u16)(r8);
    *(u16*)(rbx + 0x338) = (u16)(r8);
    *(u16*)(rbx + 0x340) = (u16)(r8);
    *(u16*)(rbx + 0x348) = (u16)(r8);
    *(u16*)(rbx + 0x350) = (u16)(r8);
    *(u16*)(rbx + 0x358) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)((u32)(r8));
    rax = (u64)(rax + 0xc);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1418B2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431B5E2C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1418B21A2;
    L_1418B2197:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431B5E28));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1418B21A2:;
    rcx = (u64)((u64)(&g_rip_1431B5E2C));
    rax = F_1404FDC3C_sub_1418B2170(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431B5E2C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1418B2197;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_1431B5E2C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431B5E28) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_1418B2170(rcx, rdx, r8, r9);
    goto L_1418B2197;
    return rax;
}

u64 sub_1418B3130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1418B3610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (u64)(*(u16*)(rdi + 0x218));
    rbx = (u64)(*(u16*)(rax + 8));
    rax = F_1408E5940_sub_1418B3610(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi + 0x218);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418B3650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rcx + 0x308));
    rax = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (4ULL)));
    zf = ((u8)((((u8)(rax)) >> (4ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1418B367F;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (0xefULL)));
    zf = ((u8)((((u8)(r8)) & (0xefULL))) == 0); sf = ((u8)((((u8)(r8)) & (0xefULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (4ULL)));
    zf = ((u8)((((u8)(rdx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x308) = (u8)((u8)(r8));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1408CAD70_sub_1418B3650(rcx, rdx, r8, r9);
    L_1418B367F:;
    return rax;
    r8 = (u64)(u32)(*(u8*)(rcx + 0x308));
    rax = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (3ULL)));
    zf = ((u8)((((u8)(rax)) >> (3ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1418B3749(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (5ULL)));
    zf = ((u8)((((u8)(rdx)) << (5ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x308) = (u8)((u8)(r8));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1408CAD70_sub_1418B3749(rcx, rdx, r8, r9);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x308));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)((u8)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1418B37B4;
    { u16 _a = (u16)(*(u16*)(rbx + 0x330)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418B37B4;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B37B4;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x300) = (u16)((u32)(rdx));
    rcx = (u64)(rbx + 0x28);
    *(u8*)(rbx + 0x308) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x304) = (u16)(0x3e8ULL);
    rax = F_1408CAD70_sub_1418B3749(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408ED010_sub_1418B3749(rcx, rdx, r8, r9);
    L_1418B37B4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x300) = (u16)(rdx);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B37D7;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x28);
    *(u8*)(rbx + 0x308) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408CAD70_sub_1418B3749(rcx, rdx, r8, r9);
    L_1418B37D7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B3B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x350));
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(*(u16*)(rsp + 0x130));
    rsp = (u64)(((rsp) + (0x120ULL)));
    zf = ((u64)(((rsp) + (0x120ULL))) == 0); sf = ((u64)(((rsp) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x350));
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x120ULL)));
    zf = ((u64)(((rsp) + (0x120ULL))) == 0); sf = ((u64)(((rsp) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418B4E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140733300_sub_1418B4E40(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return rax;
}

u64 sub_1418B5070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14079BF40_sub_1418B5070(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1418B5070(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14079BF40_sub_1418B5070(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1418B5070(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418B50D1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B50D1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    return rax;
}

u64 sub_1418B5370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0x568ULL);
    rcx = (u64)(r15);
    rbx = (u64)(u32)(*(u8*)(rsi + 0x667));
    *(u8*)(rsp + 0x5c) = (u8)(0ULL);
    rax = F_1405C8270_sub_1418B5370(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xc8));
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1418B53A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u8*)(rsp + 0x30) = (u8)(0xffULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405CDE90_sub_1418B53A7(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    rcx = (u64)(rbp);
    *(u16*)(rsi + rbx*4 + 0x580) = (u16)((u32)(r13));
    *(u16*)(rsi + rbx*4 + 0x5cc) = (u16)((u32)(r12));
    rax = F_1409FEC80_sub_1418B53A7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418B5813(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_1418B5820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1418B5A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1939dafULL)));
    zf = ((u32)((((u32)(rax)) + (0x1939dafULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1939dafULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) goto L_1418B5AA2;
    L_1418B5A97:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431EF840));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1418B5AA2:;
    rcx = (u64)((u64)(&g_rip_1431EF844));
    rax = F_1404FDC3C_sub_1418B5A90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EF844)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1418B5A97;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_1431EF844));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431EF840) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_1418B5A90(rcx, rdx, r8, r9);
    goto L_1418B5A97;
    return rax;
}

u64 sub_1418B5D5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418B8240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(r9);
    rbp = (u64)(u32)((u32)(r8));
    r9 = (u64)(rsp + 0x68);
    r15 = (u64)(rdx);
    r12 = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD37F0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((u32)(rsi));
    rax = F_1408634B0_sub_1418B8240(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B828E;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14070CD80_sub_1418B8240(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_1418B828E:;
    r9 = (u64)(rsp + 0x68);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142CD0970));
    rbx = (u64)(rsi);
    rax = F_1408634B0_sub_1418B8240(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B82CD;
    rcx = (u64)(rax);
    rax = F_1405CCD70_sub_1418B8240(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x68);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CE9A80));
    rax = F_1408634B0_sub_1418B8240(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_1418B82CD:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B8316;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418B8316;
    rdi = (u64)(u32)((u32)(rsi));
    rbx = (u64)(rsi);
    L_1418B82E0:;
    rdx = (u64)(u32)(*(u16*)(r14 + rbx*4));
    r9 = (u64)(rsp + 0x68);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CE2640));
    rax = F_1408634B0_sub_1418B8240(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B8303;
    { u16 _a = (u16)(*(u16*)(rax + 0x32)), _b = (u16)((u16)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1418B8310;
    L_1418B8303:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1418B82E0;
    goto L_1418B8316;
    L_1418B8310:;
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)(*(u16*)(r14 + rax*4));
    L_1418B8316:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    r9 = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(r12);
    rax = F_1418B6980_sub_1418B8240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B8350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B846D;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x110) = (u16)(rbx);
    rcx = (u64)(rsp + 0x30);
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rax = F_140C493E0_sub_1418B8350(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_14132C010_sub_1418B8350(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0xb0);
    rax = F_1409A5250_sub_1418B8350(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0xb0);
    rax = F_1409AA0E0_sub_1418B8350(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_14132B970_sub_1418B8350(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1418B5B20_sub_1418B8350(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x184));
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_1418B6980_sub_1418B8350(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x88)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1418B840D;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    rax = F_14020AD90_sub_1418B8350(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    L_1418B840D:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1418B8431;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1418B8350(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    L_1418B8431:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x110));
    if ((sf != of)) goto L_1418B8459;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1418B8350(rcx, rdx, r8, r9);
    L_1418B8459:;
    r11 = (u64)(rsp + 0x100);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_1418B846D:;
    return rax;
    return rax;
}

u64 sub_1418B8750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1418B5FF0_sub_1418B8750(rcx, rdx, r8, r9);
    return F_1418B881E_sub_1418B8750(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140C493E0_sub_1418B8750(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1431EF850));
    return rax;
}

u64 sub_1418B8841(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx - 0x7473e1ff));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1418B8860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1417198F0_sub_1418B8860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418B8977(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B89C0;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418B89A4;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B89A4;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418B89AB;
    L_1418B89A4:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418B89AB:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_1418B89C0:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418B8A06;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B8A06;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1418B89F0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_1418B89F0:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B8A06:;
    rax = (u64)(r10);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B8CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_1418B9010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1418B90DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_1418B90DE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418B911A;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B911A:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1418B9226(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1418B9FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x40))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x40)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    return F_1418B9190_sub_1418B9FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418BA410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_1418BA728(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_1418BA5D0_sub_1418BA728(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1418BA7D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418BA7EA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BA7EA;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418BA7F1;
    L_1418BA7EA:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418BA7F1:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418BB9F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1418BBA05;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418BBA0C;
    L_1418BBA05:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418BBA0C:;
    *(u16*)(rax) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbx);
    return rax;
}

u64 sub_1418BC1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_1418BC1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BBDBA0));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_1418BC1B0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BBDBA0) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1418BC420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1427EAE10));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_1418BC420(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BC47D;
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_1418BC420(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BC47D;
    rdx = (u64)((u64)(&g_rip_14276F288));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_1418BC420(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BC47D;
    rdx = (u64)((u64)(&g_rip_14276F280));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_1418BC420(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BC47D;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418BC47D:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418BC490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rax = F_1408EE330_sub_1418BC490(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x300));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1418BC610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1418BC000_sub_1418BC610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rdi + 0x300));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = F_1408F9A40_sub_1418BC610(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418BC6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1418BD12C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418BD140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418BD3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)((u64)(&g_rip_142812E90));
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)((u64)(&g_rip_142BBDBB0));
    rax = F_14095E240_sub_1418BD3D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418BDE25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x28) = (u8)(0ULL);
    L_1418BDE29:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1418BDE60_sub_1418BDE25(rcx, rdx, r8, r9);
    goto L_1418BDE29;
    return rax;
}

u64 sub_1418BDF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    r10 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rbx + 0x2f90));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

extern u8 g_rip_1431EE0A8;
extern u8 g_rip_1431EE0AC;
extern u8 g_rip_1431EE0F0;
extern u8 g_rip_1431EE0F4;
u64 F_14058F700_sub_1418829F0(u64, u64, u64, u64);
extern u8 g_rip_1428107D8;
extern u8 g_rip_142C36AB8;
extern u8 g_rip_142C36AB9;
extern u8 g_rip_142CE78E0;
u64 F_14020ACA0_sub_14188BAD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14188BAD0(u64, u64, u64, u64);
u64 F_14058E490_sub_14188BAD0(u64, u64, u64, u64);
u64 F_14058F100_sub_14188BAD0(u64, u64, u64, u64);
u64 F_14058F700_sub_14188BAD0(u64, u64, u64, u64);
u64 F_1405904A0_sub_14188BAD0(u64, u64, u64, u64);
u64 F_140591120_sub_14188BAD0(u64, u64, u64, u64);
u64 F_1408820F0_sub_14188BAD0(u64, u64, u64, u64);
u64 F_1410AE070_sub_14188BAD0(u64, u64, u64, u64);
u64 F_1417AB440_sub_14188BAD0(u64, u64, u64, u64);
u64 F_1418952D0_sub_14188BAD0(u64, u64, u64, u64);
u64 F_141895A90_sub_14188BAD0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141895C70(u64, u64, u64, u64);
u64 F_140780A40_sub_141895C70(u64, u64, u64, u64);
u64 F_140863340_sub_141895C70(u64, u64, u64, u64);
extern u8 g_rip_14189CD10;
extern u8 g_rip_1431EE1CC;
extern u8 g_rip_1431EE318;
extern u8 g_rip_1431EE338;
extern u8 g_rip_1431EE33C;
extern u8 g_rip_1431EF6B8;
extern u8 g_rip_1431EF6C0;
u64 F_1410947D0_sub_14189BB6C(u64, u64, u64, u64);
u64 F_141893DB0_sub_14189BB6C(u64, u64, u64, u64);
extern u8 g_rip_14189CC10;
extern u8 g_rip_1431EF6E0;
u64 F_141094740_sub_14189D870(u64, u64, u64, u64);
u64 F_141893DB0_sub_14189D870(u64, u64, u64, u64);
extern u8 g_rip_142811090;
extern u8 g_rip_1428112A8;
extern u8 g_rip_142811390;
u64 F_1408CA760_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408CA790_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408CAC70_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408E7940_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408EF800_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408EF8E0_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408EF980_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408EFC30_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408F1390_sub_14189EA20(u64, u64, u64, u64);
u64 F_1408F1450_sub_14189EA20(u64, u64, u64, u64);
u64 F_1405D8520_sub_1418B4D80(u64, u64, u64, u64);
u64 F_141716F10_sub_1418B4D80(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1418B4F70(u64, u64, u64, u64);
u64 F_14079BF40_sub_1418B4F70(u64, u64, u64, u64);
u64 F_140863340_sub_1418B4F70(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1418B8B25(u64, u64, u64, u64);
u64 F_14026CF60_sub_1418B8B25(u64, u64, u64, u64);
u64 F_1410421A0_sub_1418BD3B8(u64, u64, u64, u64);
extern u8 g_rip_142C370A0;
u64 F_14020AD90_sub_1418BDB5F(u64, u64, u64, u64);
u64 F_14083BD70_sub_1418BDD0E(u64, u64, u64, u64);
u64 F_1418BDE04_sub_1418BDD0E(u64, u64, u64, u64);

u64 sub_141880D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u16*)(rsp + rdx - 0x75) = (u16)(((*(u16*)(rsp + rdx - 0x75)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsp + rdx - 0x75)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsp + rdx - 0x75)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431EE0A8) = (u16)(rax);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(&g_rip_1431EE0A8) = (u16)((u32)(rax));
    *(u8*)(&g_rip_1431EE0AC) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418829F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431EE0F0));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431EE0F4));
    rax = F_14058F700_sub_1418829F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10624dd3ULL);
    rcx = (u64)(rdi);
    rax = (u64)((i32)rax * (i32)((u32)(rbx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F700_sub_1418829F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418870AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0xf0001d4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax + rcx*8)); *(u8*)(rax + rcx*8) = (u8)(_xt); }
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax - 0x73)); *(u8*)(rax - 0x73) = (u8)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (0xfe778b3dULL)));
    zf = ((u32)((((u32)(rax)) + (0xfe778b3dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfe778b3dULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14188BAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    r14 = (u64)(rcx);
    rax = F_14058F100_sub_14188BAD0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188BB04;
    rdx = (u64)((u64)(&g_rip_1428107D8));
    rax = F_140591120_sub_14188BAD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14188BB04:;
    *(u16*)(rsp + 0x98) = (u16)(rbx);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rax = F_1405904A0_sub_14188BAD0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14188BB5D;
    rbx = (u64)(u32)((u32)(rsi));
    L_14188BB30:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    rax = F_14058E490_sub_14188BAD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BE69;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_14058F700_sub_14188BAD0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14188BB30;
    goto L_14188BE69;
    L_14188BB5D:;
    rcx = (u64)(*(u16*)(&g_rip_142CE78E0));
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    rbp = (u64)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    r13 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r15 = (u64)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BD43;
    rdx = (u64)(rsp + 0x90);
    *(u16*)(rsp + 0x30) = (u16)(0xfffffffeULL);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rax = F_1408820F0_sub_14188BAD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14188BD43;
    r14 = (u64)(u32)(*(u16*)(rsp + 0x88));
    r12 = (u64)(u32)((u32)(r13));
    L_14188BBD0:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    rcx = (u64)(rax + 8);
    rax = F_141895A90_sub_14188BAD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14188BD1A;
    rcx = (u64)(r13 + 8);
    rax = F_1417AB440_sub_14188BAD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188BD1A;
    rdx = (u64)(r15);
    r9 = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14188BD0B;
    r8 = (u64)(rdx + 1);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14188BD0B;
    rcx = (u64)(r15);
    rax = (u64)(0x3fffffffffffffffULL);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C36AB9));
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r10);
    rax = (u64)(((rax) ^ (r15)));
    zf = ((u64)(((rax) ^ (r15))) == 0); sf = ((u64)(((rax) ^ (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r12));
    r15 = (u64)(((r15) ^ (rax)));
    zf = ((u64)(((r15) ^ (rax))) == 0); sf = ((u64)(((r15) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C36AB8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BC96;
    L_14188BC80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188BC80;
    L_14188BC96:;
    rcx = (u64)(r10*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C36AB8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_14188BAD0(rcx, rdx, r8, r9);
    r10 = (u64)(rdi + rbp*8);
    rbx = (u64)(rax);
    rdx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14188BCE0;
    r9 = (u64)(rax);
    r9 = (u64)(((r9) - (rdi)));
    zf = ((u64)(r9) == (u64)(rdi)); cf = ((u64)(r9) < (u64)(rdi)); sf = ((u64)(((r9) - (rdi))) >> (63)) & 1; of = 0;
    L_14188BCD0:;
    r8 = (u64)(*(u16*)(rdx));
    *(u16*)(r9 + rdx) = (u16)(r8);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14188BCD0;
    L_14188BCE0:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14188BCFB;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36AB8));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14188BAD0(rcx, rdx, r8, r9);
    L_14188BCFB:;
    rax = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(rbx);
    r15 = (u64)(((r15) & (rax)));
    zf = ((u64)(((r15) & (rax))) == 0); sf = ((u64)(((r15) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14188BD0B:;
    rax = (u64)(rdi + rbp*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BD17;
    *(u16*)(rax) = (u16)(r13);
    L_14188BD17:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    L_14188BD1A:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14188BBD0;
    r14 = (u64)(*(u16*)(rsp + 0x80));
    r13 = (u64)(u32)(0x811c9dc5ULL);
    L_14188BD43:;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_14058E490_sub_14188BAD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BE35;
    rbx = (u64)(rbp*8);
    r12 = (u64)(rbx + rdi);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14188BE0B;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C36AB8));
    rcx = (u64)((u64)(&g_rip_142C36AB9));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BD97;
    L_14188BD81:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r13 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14188BD81;
    L_14188BD97:;
    rbx = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r9 = (u64)(u32)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142C36AB8));
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_14188BAD0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (u64)(rax);
    rdx = (u64)(rbx + rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14188BDE4;
    L_14188BDD1:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14188BDDB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    L_14188BDDB:;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14188BDD1;
    L_14188BDE4:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = F_1418952D0_sub_14188BAD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36AB8));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14188BAD0(rcx, rdx, r8, r9);
    L_14188BE0B:;
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14188BE33;
    L_14188BE13:;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1410AE070_sub_14188BAD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(r14);
    rax = F_14058F700_sub_14188BAD0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14188BE13;
    L_14188BE33:;
    rsi = (u64)(u32)((u32)(rbp));
    L_14188BE35:;
    r13 = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r15 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    if (sf) goto L_14188BE64;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36AB8));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14188BAD0(rcx, rdx, r8, r9);
    L_14188BE64:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    L_14188BE69:;
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141895C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140780A40_sub_141895C70(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141895E30;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141895E30;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140780A40_sub_141895C70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141895DF6;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141895D85;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141895D38;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141895CEB;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141895CEB:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141895D38:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140780A40_sub_141895C70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141895D85:;
    rax = F_140780A40_sub_141895C70(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141895C70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140780A40_sub_141895C70(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141895C70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141895DE2;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141895DE2:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141895DF6:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141895E30:;
    rax = F_140780A40_sub_141895C70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14189BB6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EE338)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(r13 + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0xa0));
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(&g_rip_1431EE1CC) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0x3c));
    r13 = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(&g_rip_142BBD410) = (u16)((u32)(rax));
    if (!zf) goto L_14189BC14;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EE33C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14189BC14;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EE318)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14189BC14;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431EF6B8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14189BC0F;
    rcx = (u64)(*(u16*)(&g_rip_1431EF6C0));
    r9 = (u64)((u64)(&g_rip_14189CD10));
    r10 = (u64)(((long long)(rax) * (long long)(0x288ULL)));
    rax = (u64)(0x6522c3f35ba78195ULL);
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = F_141893DB0_sub_14189BB6C(rcx, rdx, r8, r9);
    L_14189BC0F:;
    rax = F_1410947D0_sub_14189BB6C(rcx, rdx, r8, r9);
    L_14189BC14:;
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14189C020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x4cULL);
    rsi = (u64)(u32)(rbp + 0xa0);
    if (zf) { rax = (u64)(u32)((u32)(r15)); }
    r9 = (u64)(rdx);
    *(u8*)(rbp - 0x38) = (u8)((u8)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(*(u16*)(rbp - 0x48));
    r8 = (u64)(rcx + rax*4);
    rcx = (u64)(rbp - 0x50);
    return rax;
}

u64 sub_14189D870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431EF6D8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14189D8C0;
    rcx = (u64)(*(u16*)(&g_rip_1431EF6E0));
    r9 = (u64)((u64)(&g_rip_14189CC10));
    r10 = (u64)(((long long)(rax) * (long long)(0x288ULL)));
    rax = (u64)(0x6522c3f35ba78195ULL);
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = F_141893DB0_sub_14189D870(rcx, rdx, r8, r9);
    L_14189D8C0:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141094740_sub_14189D870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14189EA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1408E7940_sub_14189EA20(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142811090));
    *(u16*)(rdi + 0x310) = (u16)(0xffffffffULL);
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rdi + 0x28);
    rax = (u64)((u64)(&g_rip_1428112A8));
    *(u16*)(rdi + 0x314) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142811390));
    *(u16*)(rdi + 0x1d8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x320) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x324) = (u16)((u16)(rax));
    *(u8*)(rdi + 0x326) = (u8)((u8)(rax));
    *(u16*)(rdi + 0x328) = (u16)((u16)(rax));
    *(u16*)(rdi + 0x32c) = (u16)(rax);
    *(u16*)(rdi + 0x338) = (u16)(rax);
    *(u16*)(rdi + 0x340) = (u16)(rax);
    *(u16*)(rdi + 0x348) = (u16)(rax);
    *(u16*)(rdi + 0x350) = (u16)(rax);
    *(u16*)(rdi + 0x358) = (u16)(rax);
    *(u16*)(rdi + 0x318) = (u16)(0x3f800000ULL);
    rax = F_1408CAC70_sub_14189EA20(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi + 0x28);
    rax = F_1408CA790_sub_14189EA20(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi + 0x28);
    rax = F_1408CA760_sub_14189EA20(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1408EF800_sub_14189EA20(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1408EF8E0_sub_14189EA20(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1408EFC30_sub_14189EA20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1ec));
    cf = ((u32)((u32)(rax)) >> ((0x11ULL) & 31)) & 1;
    if (!cf) goto L_14189EB1F;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x20000ULL);
    rcx = (u64)(rdi);
    rax = F_1408EF980_sub_14189EA20(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1408F1450_sub_14189EA20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1ec));
    L_14189EB1F:;
    cf = ((u32)((u32)(rax)) >> ((0x12ULL) & 31)) & 1;
    if (!cf) goto L_14189EB3D;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x40000ULL);
    rcx = (u64)(rdi);
    rax = F_1408EF980_sub_14189EA20(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1408F1390_sub_14189EA20(rcx, rdx, r8, r9);
    L_14189EB3D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B4D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x85480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x85480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x85480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1418B4D98;
    rax = F_1405D8520_sub_1418B4D80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x568) = (u16)(0ULL);
    L_1418B4D98:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141716F10_sub_1418B4D80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418B4F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14079BF40_sub_1418B4F70(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B5114;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1418B5114;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14079BF40_sub_1418B4F70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1418B50DF;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1418B5071;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1418B502A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1418B4FE1;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B4FE1:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B502A:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14079BF40_sub_1418B4F70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B5071:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14079BF40_sub_1418B4F70(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1418B4F70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14079BF40_sub_1418B4F70(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1418B4F70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418B50D1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B50D1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B50DF:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B5114:;
    rax = F_14079BF40_sub_1418B4F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B6A18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x50);
    rdx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_1418B8B25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_1418B8B25(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    *(u16*)(rax + 0x20) = (u16)(r11);
    *(u16*)(rax + 0x28) = (u16)((u32)(r11));
    *(u16*)(rax + 0x30) = (u16)((u32)(r11));
    *(u16*)(rax + 0x38) = (u16)(r11);
    *(u16*)(rax + 0x40) = (u16)((u32)(r11));
    *(u16*)(rax + 0x48) = (u16)((u32)(r11));
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B8BA8;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418B8B8C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B8B8C;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418B8B93;
    L_1418B8B8C:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1418B8B93:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_1418B8BA8:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418B8BEE;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B8BEE;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1418B8BD8;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_1418B8BD8:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418B8BEE:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x1766c70429876e05) = (u8)((u8)(rax));
    if (cf) goto L_1418B8C1B;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    L_1418B8C1B:;
    rbx = (u64)(rcx);
    rax = F_14026CF60_sub_1418B8B25(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    *(u16*)(rbx + 0x48) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_1418BD3B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u16 _a = (u16)(*(u16*)(rdi + 0x47)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x90ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    return F_1410421A0_sub_1418BD3B8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418BD50A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x23) = (u8)(((*(u8*)(rcx + 0x23)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x46ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x46ULL) & 7)) & 7))));
    *(u8*)(rax - 0x48) = (u8)(((*(u8*)(rax - 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10422148) = (u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418BDB5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x19)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418BDB88;
    rcx = (u64)(*(u16*)(rbp - 0x29));
    rdx = (u64)((u64)(&g_rip_142C370A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1418BDB5F(rcx, rdx, r8, r9);
    L_1418BDB88:;
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418BDD0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    return F_1418BDE04_sub_1418BDD0E(rcx, rdx, r8, r9);
    rax = F_14083BD70_sub_1418BDD0E(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1418BE4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

extern u8 g_rip_1425E3CA8;
u64 F_140590440_sub_141881A61(u64, u64, u64, u64);
u64 F_140590520_sub_141881A61(u64, u64, u64, u64);
u64 F_1402240A0_sub_141881AF0(u64, u64, u64, u64);
u64 F_1402BC910_sub_141881AF0(u64, u64, u64, u64);
u64 F_140A549A0_sub_141881AF0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141882410(u64, u64, u64, u64);
extern u8 g_rip_1426D98D8;
extern u8 g_rip_142810750;
extern u8 g_rip_142810778;
u64 F_140591120_sub_141886E59(u64, u64, u64, u64);
u64 F_141886E31_sub_141886E59(u64, u64, u64, u64);
u64 F_141886E39_sub_141886E59(u64, u64, u64, u64);
extern u8 g_rip_1431EF678;
extern u8 g_rip_1431EF688;
u64 F_1410947E0_sub_14188F1C0(u64, u64, u64, u64);
u64 F_1415EFC30_sub_14188F1C0(u64, u64, u64, u64);
u64 F_14058F7D0_sub_14188F4F0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14188F4F0(u64, u64, u64, u64);
extern u8 g_rip_1431EE120;
extern u8 g_rip_1431EE30C;
extern u8 g_rip_1431EE314;
extern u8 g_rip_1431EE324;
extern u8 g_rip_1431EE330;
extern u8 g_rip_1431EF668;
extern u8 g_rip_1431EF700;
extern u8 g_rip_1431EF718;
u64 F_14020AD90_sub_1418983F0(u64, u64, u64, u64);
u64 F_140298540_sub_1418983F0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1418983F0(u64, u64, u64, u64);
u64 F_14097A680_sub_1418983F0(u64, u64, u64, u64);
u64 F_140A98130_sub_1418983F0(u64, u64, u64, u64);
extern u8 g_rip_1431EE124;
u64 F_141094760_sub_14189A2B6(u64, u64, u64, u64);
u64 F_141094780_sub_14189A2B6(u64, u64, u64, u64);
u64 F_1410947E0_sub_14189A2B6(u64, u64, u64, u64);
u64 F_1415F2A00_sub_14189A2B6(u64, u64, u64, u64);
extern u8 g_rip_142811058;
extern u8 g_rip_142CFC0B0;
u64 F_14020ACA0_sub_14189B189(u64, u64, u64, u64);
u64 F_1406DA640_sub_14189B189(u64, u64, u64, u64);
u64 F_1409AABC0_sub_14189B189(u64, u64, u64, u64);
u64 F_140AEA600_sub_14189B189(u64, u64, u64, u64);
u64 F_14132BB40_sub_14189B189(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14189B189(u64, u64, u64, u64);
u64 F_1416BF4B0_sub_14189B189(u64, u64, u64, u64);
u64 F_141896250_sub_14189B189(u64, u64, u64, u64);
u64 F_141094780_sub_14189D4EE(u64, u64, u64, u64);
u64 F_1410947E0_sub_14189D4EE(u64, u64, u64, u64);
extern u8 g_rip_14269EDB8;
u64 F_1414E1780_sub_1418AED60(u64, u64, u64, u64);
u64 F_1414E1330_sub_1418AF500(u64, u64, u64, u64);
u64 F_141717C60_sub_1418AF500(u64, u64, u64, u64);
u64 F_1418AEBF0_sub_1418AF500(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1418B0420(u64, u64, u64, u64);
u64 F_140591120_sub_1418B0420(u64, u64, u64, u64);
u64 F_140963320_sub_1418B0420(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142812438;
u64 F_14097A680_sub_1418B1C60(u64, u64, u64, u64);
u64 F_1416C5290_sub_1418B1C60(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_1408F0ED0_sub_1418B3A00(u64, u64, u64, u64);
extern u8 g_rip_142C36F90;
extern u8 g_rip_1401FE120;
extern u8 g_rip_142B8DC38;
extern u8 g_rip_142BEE4F0;
extern u8 g_rip_142BEE4F1;
u64 F_14020ACA0_sub_1418BDFA0(u64, u64, u64, u64);

u64 sub_141881130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_141881A61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(2ULL);
    rbx = (u64)(rcx);
    rax = F_140590440_sub_141881A61(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_141881A61(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141881AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402240A0_sub_141881AF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x70);
    rax = F_140A549A0_sub_141881AF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1402BC910_sub_141881AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141882410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rdi = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    rsi = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_142C367C0));
    xmm[0] = (u64)(*(u16*)(rax));
    rdx = (u64)(u32)(r9 + 8);
    rcx = (u64)(u32)(rdx + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_14020ACA0_sub_141882410(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rdi))));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x24) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1418827F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x2cULL)));
    zf = ((u8)((((u8)(rax)) & (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1c0)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_141882B09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0xd8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141886E59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142810750));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141886E62:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141886E7C;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141886E62;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    return F_141886E39_sub_141886E59(rcx, rdx, r8, r9);
    L_141886E7C:;
    rax = (u64)(u32)((u32)(rcx));
    return F_141886E31_sub_141886E59(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    return F_141886E39_sub_141886E59(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142810778));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_141886E59(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14188F1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431EF678) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431EF688) = (u16)(xmm[1]);
    rax = F_1415EFC30_sub_14188F1C0(rcx, rdx, r8, r9);
    rax = F_1410947E0_sub_14188F1C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14188F4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_14058F7D0_sub_14188F4F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_14188F4F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_14188F4F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_14188F4F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_14188F4F0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058F7D0_sub_14188F4F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xaULL);
    rsp = (u64)(((rsp) + (0x200ULL)));
    zf = ((u64)(((rsp) + (0x200ULL))) == 0); sf = ((u64)(((rsp) + (0x200ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418983F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EE330)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(u32)((u32)(rcx));
    if (zf) goto L_1418985A3;
    *(u16*)(rax + 8) = (u16)(rbx);
    rcx = (u64)(rax - 0x78);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax - 0x18) = (u16)(r12);
    rax = F_140A98130_sub_1418983F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431EE30C));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(r15));
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(r12));
    xmm[0] = (u64)(*(u16*)(&g_rip_1431EF668));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141898535;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(*(u16*)(&g_rip_1431EF700));
    *(u16*)(rsp + 0x78) = (u16)(r13);
    r13 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    r14 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0xb8) = (u16)(rsi);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    L_141898480:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14189848D;
    rax = (u64)(*(u16*)(r14 + r9));
    r8 = (u64)(u32)(*(u16*)(rax));
    goto L_141898490;
    L_14189848D:;
    r8 = (u64)(u32)((u32)(r12));
    L_141898490:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(&g_rip_1431EE120)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14189850D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1418984A6;
    rax = (u64)(*(u16*)(r14 + r9));
    rdi = (u64)(u32)(*(u16*)(rax + 4));
    goto L_1418984A9;
    L_1418984A6:;
    rdi = (u64)(u32)((u32)(r12));
    L_1418984A9:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(rsp + 0xa8);
    rdx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(((long long)(rsi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rdi));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418984E8;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsp + 0x58);
    rax = F_140298540_sub_1418983F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rsp + 0x58));
    L_1418984E8:;
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1418984F0;
    rdi = (u64)(u32)(*(u16*)(rax + rsi*4));
    L_1418984F0:;
    *(u16*)(rax + rcx*4) = (u16)((u32)(rdi));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431EE30C));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r9 = (u64)(*(u16*)(&g_rip_1431EF700));
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    L_14189850D:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141898480;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0xb8));
    L_141898535:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_1418983F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_1431EE314));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (sf) { rax = (u64)(u32)((u32)(r12)); }
    *(u16*)(&g_rip_1431EE314) = (u16)((u32)(rax));
    rax = F_14097A680_sub_1418983F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(&g_rip_1431EE330) = (u16)((u32)(r12));
    r12 = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(&g_rip_1431EE324) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431EF718) = (u16)((u32)(r15));
    if ((sf != of)) goto L_1418985A3;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1418983F0(rcx, rdx, r8, r9);
    L_1418985A3:;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14189A2B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x6aaba4c3) = (u16)(((*(u16*)(rcx - 0x6aaba4c3)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x6aaba4c3)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x6aaba4c3)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rax*8 + 0x1ba4974) = (u16)(((*(u16*)(rax + rax*8 + 0x1ba4974)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + rax*8 + 0x1ba4974)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + rax*8 + 0x1ba4974)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x19553abULL)));
    zf = ((u32)((((u32)(rax)) | (0x19553abULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x19553abULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1415F2A00_sub_14189A2B6(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(&g_rip_1431EE124) = (u8)((u8)(rdi));
    *(u16*)(&g_rip_1431EF688) = (u16)(xmm[1]);
    *(u16*)(&g_rip_1431EF678) = (u16)(xmm[0]);
    rax = F_1410947E0_sub_14189A2B6(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141094780_sub_14189A2B6(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141094760_sub_14189A2B6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14189B189(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0xd8) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rcx = (u64)(u32)(rdx + 0x7d);
    rax = F_14020ACA0_sub_14189B189(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14189B1CB;
    rcx = (u64)(rsi);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_14189B1CB:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14189B200;
    rax = (u64)((u64)(&g_rip_1425E4320));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(rsi + 8);
    rax = F_140AEA600_sub_14189B189(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0xd8));
    *(u8*)(rsi + 0x80) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_142811058));
    *(u16*)(rsi) = (u16)(rax);
    L_14189B200:;
    rcx = (u64)(rsp + 0x60);
    rax = F_1406DA640_sub_14189B189(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = F_1409AABC0_sub_14189B189(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14189B25E;
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi + 0x30);
    rax = F_14132BB40_sub_14189B189(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(u32)(0x1c6ULL);
    if (!zf) goto L_14189B259;
    rcx = (u64)(u32)(0x1c7ULL);
    L_14189B259:;
    rax = F_1415D8A00_sub_14189B189(rcx, rdx, r8, r9);
    L_14189B25E:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14189B271;
    xmm[0] = (u64)(*(u16*)(rdi + 0xac));
    goto L_14189B274;
    L_14189B271:;
    xmm[0] = (u64)(0);
    L_14189B274:;
    rax = F_1416BF4B0_sub_14189B189(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x20));
    r11 = (u64)(rsp + 0x160);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141896250_sub_14189B189(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14189D4EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(&g_rip_1431EE124) = (u8)((u8)(rdi));
    *(u16*)(&g_rip_1431EF688) = (u16)(xmm[1]);
    *(u16*)(&g_rip_1431EF678) = (u16)(xmm[0]);
    rax = F_1410947E0_sub_14189D4EE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141094780_sub_14189D4EE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418AED60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_14269EDB8));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_1414E1780_sub_1418AED60(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418AF4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x5c0) = (u16)((u32)(rdi));
    xmm[6] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[10] = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    xmm[11] = (u64)(*(u16*)(rsp + 0x60));
    xmm[7] = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x42ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(0xe8875023f1985f8d) = (u16)(rax);
    return rax;
}

u64 sub_1418AF500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141717C60_sub_1418AF500(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x318));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418AF550;
    { u16 _a = (u16)(*(u16*)(rbx + 0x308)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418AF550;
    r8 = (u64)(rbx + 0x5d8);
    rdx = (u64)(u32)(7ULL);
    rcx = (u64)(rdi);
    rax = F_1414E1330_sub_1418AF500(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x5e4);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rax = F_1414E1330_sub_1418AF500(rcx, rdx, r8, r9);
    L_1418AF550:;
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1418AEBF0_sub_1418AF500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418AF9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x574));
    xmm[0] = (u64)(*(u16*)(rbx + 0x570));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x590)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1418B0420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140963320_sub_1418B0420(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B0439;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_1418B0420(rcx, rdx, r8, r9);
    goto L_1418B043C;
    L_1418B0439:;
    rbx = (u64)(rax);
    L_1418B043C:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x300));
    xmm[1] = (u64)(0);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1418B0420(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x304));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x310)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rcx = (u64)(u32)((u32)(rcx));
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_1418B0420(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B1520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp + rdi*4 + 0x3c) = (u8)(((*(u8*)(rbp + rdi*4 + 0x3c)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax - 0x77))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rax - 0x77))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rax - 0x77))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rax - 0x77)))) >> (31)) & 1; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142812438));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1418B1576;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (5ULL)));
    zf = ((u32)((((u32)(rax)) & (5ULL))) == 0); sf = ((u32)((((u32)(rax)) & (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1418B1576:;
    rbx = (u64)((long long)(i32)((u32)(rax)));
    rsi = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_1418B1C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x308)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if ((sf == of)) goto L_1418B1C79;
    rax = F_1416C5290_sub_1418B1C60(rcx, rdx, r8, r9);
    goto L_1418B1C7E;
    L_1418B1C79:;
    rax = F_14097A680_sub_1418B1C60(rcx, rdx, r8, r9);
    L_1418B1C7E:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x300));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418B1C90;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1418B1C90;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    goto L_1418B1C92;
    L_1418B1C90:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1418B1C92:;
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x310)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B2280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsp + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1418B2E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x3008b) = (u16)((*(u16*)(rbx + 0x3008b)) - 1); zf = ((u16)(*(u16*)(rbx + 0x3008b)) == 0);
    *(u8*)(rbp + 0x3b0874c9) = (u8)(((*(u8*)(rbp + 0x3b0874c9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x3b0874c9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3b0874c9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)(((*(u16*)(rsi + 4)) << (0x2bULL)));
    zf = ((u16)(((*(u16*)(rsi + 4)) << (0x2bULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 4)) << (0x2bULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (2ULL)));
    zf = ((u32)((((u32)(rbx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x310)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rdi = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rdx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1418B31D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x444) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x450) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x434) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x440) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x44c) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x458) = (u16)(0x3f800000ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B3A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1408F0ED0_sub_1418B3A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x2f0));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x338));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x348));
    rdx = (u64)(u32)(*(u8*)(rbx + 0x2f1));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(0x80808081ULL);
    *(u16*)(rbx + 0x34c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x33c) = (u16)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x18ULL)));
    zf = ((u32)((((u32)(r8)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rax = (u64)(u32)(0x80808081ULL);
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r9))));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r9))));
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rax = (u64)(u32)(0x80808081ULL);
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x33f) = (u8)((u8)(rdx));
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x340));
    rax = (u64)(u32)(0x80808081ULL);
    *(u16*)(rbx + 0x344) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r9))));
    *(u8*)(rbx + 0x34f) = (u8)((u8)(rdx));
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x347) = (u8)((u8)(rdx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418B9601(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rbp - 0x75)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx + 0xf) = (u16)((((u16)(*(u16*)(rcx + 0xf)) << ((0x43ULL) & 15)) | ((u16)(*(u16*)(rcx + 0xf)) >> ((16 - ((0x43ULL) & 15)) & 15))));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rbp + 0x492a74db)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)((u32)(rcx));
    L_1418B9620:;
    xmm[0] = (u64)(*(u16*)(rdx + rdi));
    rax = (u64)(*(u16*)(r15 + 0x40));
    rdx = (u64)(rdx + 0x10);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rax + rdx - 0x10) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1418B9620;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36F90));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 2);
    return rax;
}

u64 sub_1418BDFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x78);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8DC38)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2f90) = (u16)(((*(u16*)(rbx + 0x2f90)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x2f90)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x2f90)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(rsp + 0x38));
    r10 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(((rbx) + (0x2f60ULL)));
    zf = ((u64)(((rbx) + (0x2f60ULL))) == 0); sf = ((u64)(((rbx) + (0x2f60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_1401FE120));
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1418BE00D;
    rdx = (u64)(u32)(1ULL);
    L_1418BDFE0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x38)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1418BDFFC;
    { u16 _a = (u16)(*(u16*)(rax + 0x40)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1418BDFFC;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rax + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418BDFFC;
    { u64 _a = (u64)(r11), _b = (u64)(*(u16*)(rax + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(u32)((u8)(rcx));
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    L_1418BDFFC:;
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418BDFE0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418BE0B4;
    L_1418BE00D:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEE4F0));
    rcx = (u64)((u64)(&g_rip_142BEE4F1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BE046;
    L_1418BE030:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1418BE030;
    L_1418BE046:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_142BEE4F0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x3d);
    rax = F_14020ACA0_sub_1418BDFA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418BE08B;
    *(u16*)(rax + 0x20) = (u16)(r14);
    *(u16*)(rax + 0x28) = (u16)(r14);
    *(u16*)(rax + 0x30) = (u16)(r14);
    *(u16*)(rax + 0x38) = (u16)(r14);
    *(u16*)(rax + 0x40) = (u16)(r14);
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r14);
    L_1418BE08B:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    *(u16*)(rcx + 0x38) = (u16)(rdi);
    *(u16*)(rcx + 0x40) = (u16)(r14);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    L_1418BE0B4:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbp);
    *(u8*)(rbp + 0x28) = (u8)((u8)(r14));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
