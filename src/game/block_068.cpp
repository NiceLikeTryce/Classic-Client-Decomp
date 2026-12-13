#include "wow/types.h"

namespace wow {

void sub_14112B420(u8* p) {
    *reinterpret_cast<u32*>(p + 0x24) = 0x3f800000;
    *reinterpret_cast<u64*>(p + 0x28) = 0x3f800000ULL;
}

extern void T_sub_1411123D0(void*);
void sub_1411123D0(u8* p) { T_sub_1411123D0(p + (8)); }
extern void T_sub_141115760(void*);
void sub_141115760(u8* p) { T_sub_141115760(p + (184)); }
extern void T_sub_141115780(void*);
void sub_141115780(u8* p) { T_sub_141115780(p + (184)); }

u8 sub_14113D610(u8* p) { return (*reinterpret_cast<u8**>(p + 0x3d0))[0x1b]; }

void sub_1411123C0(u8* a, void* b) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(a + 8))(b); }

extern void A_sub_141125BF0(void*);


extern u32 A_sub_1411298B0(void*); extern u32 B_sub_1411298B0(void*); extern void T_sub_1411298B0(void*);

extern u32 g_sub_141111640[38];

extern u32 T_sub_1411298A0(void*, void*, void*);
u32 sub_1411298A0(void* a, void* b, void* c) { if (!c) return 0; return T_sub_1411298A0(a, b, c); }

extern u8 g1_sub_141102D30, g2_sub_141102D30; extern void* A_sub_141102D30(void*, u32, void*, i32, u32); extern void B_sub_141102D30(void*); void* sub_141102D30() { void* p = A_sub_141102D30(&g1_sub_141102D30, 0, &g2_sub_141102D30, -2, 1); B_sub_141102D30(p); return p; }




extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)
extern u8* g_sub_141114140; extern void A_sub_141114140(u64); extern void T_sub_141114140(u32, u32); void sub_141114140(u64 idx) { A_sub_141114140(idx); u64 base = *reinterpret_cast<u32*>(g_sub_141114140 + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(g_sub_141114140 + 0x10), -1); T_sub_141114140(*reinterpret_cast<u32*>(g_sub_141114140 + 0x28), *reinterpret_cast<u32*>(base + idx - 4)); }


void sub_14112AFE0(u64* p, void (*fn)(u64, u32)) { fn(p[2], 0x650); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)
extern u8* g_sub_1411377C0; extern void A_sub_1411377C0(u32, u32); void sub_1411377C0(u64* p) { u64 base = *reinterpret_cast<u32*>(g_sub_1411377C0 + 8) + *p; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(g_sub_1411377C0 + 0x10), -1); A_sub_1411377C0(*reinterpret_cast<u32*>(g_sub_1411377C0 + 0x28), *reinterpret_cast<u32*>(base - 4)); *p = 0; }

void* sub_141139CE0(u8* p) { return *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x600) + 0x30); }

u64 sub_14113A930(u8* p) { if (!(p[8] & 1)) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[1](p, 0); } u8* a = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x3d0) + 0x1d8); return ((u64)*reinterpret_cast<u16*>(a + 0xe2) << 32) | *reinterpret_cast<u32*>(a + 0xe4); }



extern u8** A_sub_14113EEA0(); void sub_14113EEA0(u8* p) { if (*reinterpret_cast<i32*>(p + 0x640) == -1) { u8** q = A_sub_14113EEA0(); u32 (*const* vt)(u8**) = *reinterpret_cast<u32 (*const**)(u8**)>(*q); *reinterpret_cast<u32*>(p + 0x640) = vt[2](q); *reinterpret_cast<u16*>(p + 0x64d) = 0x1ff; } }


extern void A_sub_141103A00(u8*); extern u32 B_sub_141103A00(); extern void C_sub_141103A00(u8*, u64*, u32); void sub_141103A00(u8* p) { u64 x[2] = { 0, 0 }; if (!*reinterpret_cast<u32*>(p + 0x3e8)) { A_sub_141103A00(p); if (!*reinterpret_cast<u32*>(p + 0x3e8)) *reinterpret_cast<u32*>(p + 0x3e8) = B_sub_141103A00(); C_sub_141103A00(p, x, 0x129); } }


extern void A_sub_141105390(u8*); void sub_141105390(u8* p) { u8* t = *reinterpret_cast<u8**>(p + 0x10); if (!t) return; for (u64 i = 0; i < *reinterpret_cast<u64*>(p + 8); ++i) { u8* n = *reinterpret_cast<u8**>(t + i * 8); while (n) { u8* nxt = *reinterpret_cast<u8**>(n); if (*reinterpret_cast<long long*>(n + 0x28) >= 0) *reinterpret_cast<u64*>(n + 0x18) = 0; n = nxt; } t = *reinterpret_cast<u8**>(p + 0x10); } A_sub_141105390(t); *reinterpret_cast<u64*>(p + 0x10) = 0; }

u32 sub_14110B240(u8* p, u32 a, u32 b) { u32 m = (1u << b) | (1u << a); if (*reinterpret_cast<u32*>(p + 0x10) & m) { u32 n = p[0x14]; for (u32 i = 0; i < n; ++i) if (*reinterpret_cast<u32*>(p + 8 + i * 4) & m) return *reinterpret_cast<u32*>(p + i * 4); } return 0; }

extern u32 g_sub_141111640[]; u8 sub_141111640(u32 a, u32 b, u64 c, u32 d) { if (c - 1 > (u64)-3) return 0; u64 m = (a && a <= 0x25 && g_sub_141111640[a] < 0x40) ? (1ULL << g_sub_141111640[a]) : 0; if (!(c & m)) return 0; if (!d) return 1; return (d & (1u << (u8)(b - 1))) != 0; }


extern u8 g_sub_14113C7F0; extern u8* A_sub_14113C7F0(u8*, u8*, u64); u8* sub_14113C7F0(u8* p, u8* dst, u64 n) { if (*reinterpret_cast<u8**>(p + 0x3d0)) return A_sub_14113C7F0(*reinterpret_cast<u8**>(p + 0x3d0), dst, n); u8* d = dst; u8* src = &g_sub_14113C7F0; if (n) { if (--n) { while (1) { u8 c = *src++; *d++ = c; if (!c) return dst; if (--n == 0) break; } } *d = 0; } return dst; }


i32 F1_sub_1411298B0(void*);
i32 F2_sub_1411298B0(void*);
void F3_sub_1411298B0(void*);
void sub_1411298B0(u8* c) {
    if (!F1_sub_1411298B0(c) || !F2_sub_1411298B0(c)) {
        *(u32*)(*(u8**)(c + 0x408) + 0x10) |= 0x40;
    }
    u64 a = *(u64*)(c + 0x1c0);
    if (!(a & 1) && a) return;
    F3_sub_1411298B0(c);
}

u8* F1_sub_141125BF0(u8*, u32, u32);
u8* sub_141125BF0(u8* c, u32 d, u32 r8) {
    u8* rbx = c + (u64)r8 * 72;
    u8* rax = *(u8**)(rbx + 0x2a0);
    if (!rax) {
        F1_sub_141125BF0(c, d, r8);
        rax = *(u8**)(rbx + 0x2a0);
    }
    return rax;
}

extern u8 g_rip_1427B6A60;
extern u8 g_rip_142F402C0;
u64 F_14020A5A0_sub_141100AA0(u64, u64, u64, u64);
u64 F_14028F120_sub_141100AA0(u64, u64, u64, u64);
u64 F_14033DDF0_sub_141100AA0(u64, u64, u64, u64);
u64 F_1410F9470_sub_141100AA0(u64, u64, u64, u64);
u64 F_14110E6B0_sub_141100AA0(u64, u64, u64, u64);
u64 F_141293000_sub_141100AA0(u64, u64, u64, u64);
u64 F_141484300_sub_141100AA0(u64, u64, u64, u64);
u64 F_142362720_sub_141100AA0(u64, u64, u64, u64);
u64 F_1410FA6E0_sub_141100C4B(u64, u64, u64, u64);
extern u8 g_rip_142D12ED8;
extern u8 g_rip_142F40270;
u64 F_141104B40_sub_141103D48(u64, u64, u64, u64);
u64 F_142362720_sub_141103D48(u64, u64, u64, u64);
u64 F_140713D40_sub_1411054CF(u64, u64, u64, u64);
extern u8 g_rip_1427B6CA1;
u64 F_140209E60_sub_141106BC0(u64, u64, u64, u64);
extern u8 g_rip_141106350;
extern u8 g_rip_141106560;
extern u8 g_rip_142BA5330;
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142CC9D40;
extern u8 g_rip_142CCBE30;
extern u8 g_rip_142F40300;
extern u8 g_rip_142F40308;
u64 F_14020AD90_sub_141106C30(u64, u64, u64, u64);
u64 F_1408604B0_sub_141106C30(u64, u64, u64, u64);
u64 F_140860660_sub_141106C30(u64, u64, u64, u64);
u64 F_141104C70_sub_141106C30(u64, u64, u64, u64);
u64 F_141105010_sub_141106C30(u64, u64, u64, u64);
u64 F_141105100_sub_141106C30(u64, u64, u64, u64);
u64 F_141105390_sub_141106C30(u64, u64, u64, u64);
u64 F_142525C90_sub_141106C30(u64, u64, u64, u64);
u64 F_141105100_sub_141106C36(u64, u64, u64, u64);
extern u8 g_rip_142C25640;
u64 F_14020AD90_sub_141107000(u64, u64, u64, u64);
u64 F_141105390_sub_141107000(u64, u64, u64, u64);
u64 F_141107000_sub_141107000(u64, u64, u64, u64);
u64 F_1409A5340_sub_141108F80(u64, u64, u64, u64);
u64 F_1409A9F60_sub_141108F80(u64, u64, u64, u64);
u64 F_1410B3170_sub_141108F80(u64, u64, u64, u64);
u64 F_1410DA4E0_sub_141108F80(u64, u64, u64, u64);
u64 F_1410DA590_sub_141108F80(u64, u64, u64, u64);
u64 F_1423738D0_sub_141108F80(u64, u64, u64, u64);
u64 F_14110A638_sub_14110A4EC(u64, u64, u64, u64);
u64 F_14110A2B0_sub_14110AA40(u64, u64, u64, u64);
extern u8 g_rip_142CD3BD0;
u64 F_1408634B0_sub_14110B280(u64, u64, u64, u64);
u64 F_1410F69C0_sub_14110B280(u64, u64, u64, u64);
u64 F_14073FD50_sub_14110CC53(u64, u64, u64, u64);
u64 F_14073FD50_sub_14110CF61(u64, u64, u64, u64);
u64 F_14073ECC0_sub_14110D173(u64, u64, u64, u64);
extern u8 g_rip_1427B6D70;
u64 F_1404FD1B0_sub_14110D490(u64, u64, u64, u64);
u64 F_141484370_sub_14110D490(u64, u64, u64, u64);
extern u8 g_rip_142CD3FB0;
u64 F_1408634B0_sub_14110DF70(u64, u64, u64, u64);
u64 F_14110CAF0_sub_14110DF70(u64, u64, u64, u64);
u64 F_14110D090_sub_14110DF70(u64, u64, u64, u64);
u64 F_14110EA40_sub_14110DF70(u64, u64, u64, u64);
u64 F_142495E30_sub_14110DF70(u64, u64, u64, u64);
extern u8 g_rip_1425E6A50;
u64 F_14020AD90_sub_14110E430(u64, u64, u64, u64);
u64 F_14110E3EC_sub_14110E430(u64, u64, u64, u64);
extern u8 g_rip_142BA5898;
extern u8 g_rip_142F41240;
u64 F_1401FE120_sub_14110E6B0(u64, u64, u64, u64);
u64 F_14024E090_sub_14110E6B0(u64, u64, u64, u64);
u64 F_14036AFB0_sub_14110E6B0(u64, u64, u64, u64);
u64 F_1414068A0_sub_14110E6B0(u64, u64, u64, u64);
u64 F_142362720_sub_14110E6B0(u64, u64, u64, u64);
u64 F_14110FA36_sub_14110FA40(u64, u64, u64, u64);
u64 F_14027C020_sub_14110FD40(u64, u64, u64, u64);
u64 F_1411067E0_sub_14110FD40(u64, u64, u64, u64);
u64 F_1410B8060_sub_14110FE60(u64, u64, u64, u64);
u64 F_14110F640_sub_14110FE60(u64, u64, u64, u64);
u64 F_142524880_sub_14110FE60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411101D0(u64, u64, u64, u64);
u64 F_1410B62F0_sub_1411101D0(u64, u64, u64, u64);
u64 F_141110330_sub_1411101D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411102D0(u64, u64, u64, u64);
u64 F_141110294_sub_1411102D0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141110730(u64, u64, u64, u64);
u64 F_1407DBC60_sub_141110730(u64, u64, u64, u64);
u64 F_140863340_sub_141110730(u64, u64, u64, u64);
u64 F_1407CEE70_sub_141110C14(u64, u64, u64, u64);
extern u8 g_rip_142CF6D60;
u64 F_140863390_sub_141110D60(u64, u64, u64, u64);
extern u8 g_rip_142BA59A0;
extern u8 g_rip_142BA59C0;
extern u8 g_rip_14279B3C8;
extern u8 g_rip_142F41808;
u64 F_1414F02E0_sub_141112F1F(u64, u64, u64, u64);
u64 F_1414F0A40_sub_141112F1F(u64, u64, u64, u64);
extern u8 g_rip_1427B6FE0;
extern u8 g_rip_142BA58E8;
extern u8 g_rip_142BA58EC;
u64 F_140211050_sub_141114500(u64, u64, u64, u64);
u64 F_141114643_sub_141114500(u64, u64, u64, u64);
u64 F_141112DE0_sub_141115D60(u64, u64, u64, u64);
u64 F_141115D50_sub_141115D60(u64, u64, u64, u64);
u64 F_14112AC30_sub_141115D60(u64, u64, u64, u64);
u64 F_14117FA30_sub_141115D60(u64, u64, u64, u64);
extern u8 g_rip_142C25928;
u64 F_14020ACA0_sub_141115F70(u64, u64, u64, u64);
u64 F_14020AD90_sub_141115F70(u64, u64, u64, u64);
u64 F_140215D70_sub_141115F70(u64, u64, u64, u64);
u64 F_1405A87C0_sub_141115F70(u64, u64, u64, u64);
extern u8 g_rip_1427B8010;
u64 F_14020E6A0_sub_14111658B(u64, u64, u64, u64);
extern u8 g_rip_1427B7FD8;
extern u8 g_rip_142F41B90;
u64 F_14020E6A0_sub_141117050(u64, u64, u64, u64);
u64 F_14020A000_sub_141121930(u64, u64, u64, u64);
u64 F_1404FDF10_sub_141121930(u64, u64, u64, u64);
extern u8 g_rip_142C25B60;
u64 F_14020AD90_sub_141122300(u64, u64, u64, u64);
u64 F_1411155B0_sub_1411224A6(u64, u64, u64, u64);
extern u8 g_rip_142C259E0;
u64 F_14020AD90_sub_141122594(u64, u64, u64, u64);
extern u8 g_rip_1411163D0;
extern u8 g_rip_1427B7570;
extern u8 g_rip_142CB20C8;
u64 F_1401FEFB0_sub_1411236C1(u64, u64, u64, u64);
u64 F_1403E1D50_sub_1411236C1(u64, u64, u64, u64);
u64 F_1403E29B0_sub_1411236C1(u64, u64, u64, u64);
extern u8 g_rip_1427B7CC0;
extern u8 g_rip_1427B7CE0;
extern u8 g_rip_1427B7EF8;
u64 F_1401FEFB0_sub_1411280A0(u64, u64, u64, u64);
u64 F_1405AAE00_sub_1411280A0(u64, u64, u64, u64);
u64 F_141136C70_sub_1411280A0(u64, u64, u64, u64);
u64 F_141136D20_sub_1411280A0(u64, u64, u64, u64);
u64 F_1405AE4D0_sub_141128F10(u64, u64, u64, u64);
u64 F_1405AE700_sub_141128F10(u64, u64, u64, u64);
u64 F_141128A60_sub_141128F10(u64, u64, u64, u64);
u64 F_141114140_sub_14112A170(u64, u64, u64, u64);
u64 F_141114AA0_sub_14112A170(u64, u64, u64, u64);
u64 F_1411155B0_sub_14112A170(u64, u64, u64, u64);
u64 F_141125CF0_sub_14112A4AA(u64, u64, u64, u64);
u64 F_14116B770_sub_14112B794(u64, u64, u64, u64);
extern u8 g_rip_142F41898;
u64 F_14114F8A0_sub_14112BC9A(u64, u64, u64, u64);
extern u8 g_rip_142F418B0;
u64 F_14020AD90_sub_14112BCA8(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_14112BCA8(u64, u64, u64, u64);
u64 F_14112C075_sub_14112C005(u64, u64, u64, u64);
u64 F_141133190_sub_141130940(u64, u64, u64, u64);
u64 F_EA0C98AA_sub_141130D59(u64, u64, u64, u64);
u64 F_123F1BDD6_sub_1411352E0(u64, u64, u64, u64);
u64 F_141135220_sub_1411352E0(u64, u64, u64, u64);
u64 F_141125AA0_sub_1411356C8(u64, u64, u64, u64);
u64 F_141145B40_sub_141135720(u64, u64, u64, u64);
extern u8 g_rip_142F41870;
extern u8 g_rip_1427B8548;
u64 F_141114AB0_sub_141135D60(u64, u64, u64, u64);
u64 F_14116B770_sub_141136050(u64, u64, u64, u64);
u64 F_14116C050_sub_141136050(u64, u64, u64, u64);
u64 F_141136190_sub_1411361A0(u64, u64, u64, u64);
u64 F_141136A59_sub_141136A20(u64, u64, u64, u64);
extern u8 g_rip_1427B8320;
extern u8 g_rip_142F41960;
u64 F_140209CE0_sub_141136CC0(u64, u64, u64, u64);
u64 F_14020C970_sub_141136CC0(u64, u64, u64, u64);
extern u8 g_rip_17D8775CE;
u64 F_14114FE90_sub_1411375C0(u64, u64, u64, u64);
u64 F_141185110_sub_14113E9A0(u64, u64, u64, u64);

u64 sub_141100AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    rax = F_14020A5A0_sub_141100AA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r8 = (u64)((u64)(&g_rip_1427B6A60));
    r9 = (u64)(u32)(0x47fULL);
    rcx = (u64)(rbx + 0x10);
    rax = F_141484300_sub_141100AA0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141100B0F;
    rcx = (u64)(rbp + 0x428);
    rdx = (u64)(rax);
    r8 = (u64)(rbx + 0x28);
    rax = F_1410F9470_sub_141100AA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x438);
    rdx = (u64)(rsi);
    r8 = (u64)(rbx + 0x28);
    rax = F_1410F9470_sub_141100AA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x448);
    rdx = (u64)(rsi);
    r8 = (u64)(rbx + 0x28);
    rax = F_1410F9470_sub_141100AA0(rcx, rdx, r8, r9);
    L_141100B0F:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141100B29;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_141100B29:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x24);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx) = (u16)(rbp);
    rax = F_14028F120_sub_141100AA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141100B50;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rax = F_14110E6B0_sub_141100AA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x24);
    rax = F_14033DDF0_sub_141100AA0(rcx, rdx, r8, r9);
    L_141100B50:;
    rcx = (u64)(rbx + 0x28);
    rax = F_14028F120_sub_141100AA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141100B95;
    rax = F_14020A5A0_sub_141100AA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r8 = (u64)((u64)(&g_rip_1427B6A60));
    r9 = (u64)(u32)(0xeb0ULL);
    rcx = (u64)(rbx + 0x10);
    rax = F_141484300_sub_141100AA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141100B95;
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rax);
    rax = F_141293000_sub_141100AA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_14033DDF0_sub_141100AA0(rcx, rdx, r8, r9);
    L_141100B95:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141100BAF;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_141100BAF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_142F402C0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_142362720_sub_141100AA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141100C4B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x129ULL);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(7ULL);
    rcx = (u64)(rdi);
    rax = F_1410FA6E0_sub_141100C4B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141100C66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141100D1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x1f58) = (u16)(rax);
    rdx = (u64)(rbp + 0x3f80);
    rax = (u64)(*(u16*)(&g_rip_142D12ED8));
    rcx = (u64)(rbp + 0x1f50);
    return rax;
}

u64 sub_141103243(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141103D48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141103D50:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141103D6F;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_141104B40_sub_141103D48(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_141103D6F:;
    rax = (u64)(*(u16*)(rbx));
    rsi = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141103D84;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_141103D84:;
    rax = (u64)(rcx + 1);
    *(u16*)(rbx + 8) = (u16)(rax);
    r14 = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141103DB6;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F40270));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_142362720_sub_141103D48(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_141103DB6:;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rdi) = (u16)(rbp);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141103D50;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 0x28) = (u16)(rbp);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141103F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r8 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0xa40);
    return rax;
}

u64 sub_141104550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141105065(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    *(u16*)(r14 + 8) = (u16)(r15);
    return rax;
}

u64 sub_1411054CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(rbp));
    rbx = (u64)(u32)(0x69663e32ULL);
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140713D40_sub_1411054CF(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141106BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 8)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 8)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141106BC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xf0));
    rdx = (u64)((u64)(&g_rip_1427B6CA1));
    return rax;
}

u64 sub_141106C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_142525C90_sub_141106C30(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_142CC9D40));
    *(u16*)(&g_rip_142F40308) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(&g_rip_142BA5330) = (u16)((u32)(rsi));
    rdx = (u64)(rsp + 0xf8);
    *(u16*)(rsp + 0xf8) = (u16)(rax);
    rcx = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x20) = (u16)(0x2000ULL);
    rax = F_141105100_sub_141106C30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rsp + 0x38);
    rax = F_141105010_sub_141106C30(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rdx = (u64)(rsp + 0x78);
    rax = F_141104C70_sub_141106C30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_142F40300) = (u16)(rcx);
    rcx = (u64)(rsp + 0x50);
    rax = F_141105390_sub_141106C30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0xd0));
    rbp = (u64)(*(u16*)(rsp + 0x100));
    if ((sf != of)) goto L_141106CDB;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141106C30(rcx, rdx, r8, r9);
    L_141106CDB:;
    rcx = (u64)(rsp + 0xa0);
    rax = F_141105390_sub_141106C30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141106D0E;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141106C30(rcx, rdx, r8, r9);
    L_141106D0E:;
    rdx = (u64)((u64)(&g_rip_141106560));
    rcx = (u64)((u64)(&g_rip_142CCBE30));
    rax = F_1408604B0_sub_141106C30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_141106350));
    rcx = (u64)((u64)(&g_rip_142CCBE30));
    rax = F_140860660_sub_141106C30(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141106C36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + rcx*4 + 0xd) = (u16)(((*(u16*)(r13 + rcx*4 + 0xd)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r13 + rcx*4 + 0xd)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r13 + rcx*4 + 0xd)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0x5894801ULL);
    return rax;
    *(u16*)(rbx + rcx*4 - 0x3a) = (u16)(((*(u16*)(rbx + rcx*4 - 0x3a)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x3a)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x3a)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BA5330) = (u16)((u32)(rsi));
    rdx = (u64)(rsp + 0xf8);
    *(u16*)(rsp + 0xf8) = (u16)(rax);
    rcx = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x20) = (u16)(0x2000ULL);
    rax = F_141105100_sub_141106C36(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141107000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110709C;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    L_141107030:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_141107000_sub_141107000(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rbx + 0x40);
    rax = F_141105390_sub_141107000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110706A;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141107000(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    L_14110706A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C25640));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141107000(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141107030;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_14110709C:;
    return rax;
    return rax;
}

u64 sub_141107843(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x40));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141108033(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x48ca634cULL);
    rdx = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141108F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1409A9F60_sub_141108F80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1409A5340_sub_141108F80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141108FCE;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)((u32)(r13));
    rax = F_1423738D0_sub_141108F80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141108FAF;
    rcx = (u64)(rax);
    rax = F_1410B3170_sub_141108F80(rcx, rdx, r8, r9);
    L_141108FAF:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x80);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1410DA590_sub_141108F80(rcx, rdx, r8, r9);
    goto L_141108FE8;
    L_141108FCE:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsp + 0x80);
    rax = F_1410DA4E0_sub_141108F80(rcx, rdx, r8, r9);
    L_141108FE8:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14110923E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411094A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rsi + 0x4c000000)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411094E6;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411094CA;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411094CA;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411094D1;
    L_1411094CA:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411094D1:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    L_1411094E6:;
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141109527;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110950B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110950B;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141109512;
    L_14110950B:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141109512:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    L_141109527:;
    rdx = (u64)(*(u16*)(r10 + 0x50));
    *(u16*)(rax) = (u16)(rdx);
    return rax;
}

u64 sub_14110A280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x18));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110A4EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return F_14110A638_sub_14110A4EC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14110AA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx);
    r10 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r11 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rsp + 0x58);
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(r14);
    r8 = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = F_14110A2B0_sub_14110AA40(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(r14);
    rdi = (u64)(u32)((u8)(rax));
    rax = F_14110A2B0_sub_14110AA40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110AAC6;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110AAC8;
    L_14110AAC6:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14110AAC8:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110B280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110B298;
    *(u16*)(rdx) = (u16)((u32)(rbx));
    L_14110B298:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x15)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    if (zf) goto L_14110B2E9;
    { u8 _a = (u8)(*(u8*)(rcx + 0x14)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_14110B2E9;
    L_14110B2B0:;
    rbp = (u64)(u32)(*(u16*)(rdi + rbx*4));
    r9 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)((u64)(&g_rip_142CD3BD0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_14110B280(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110B2DF;
    rsi = (u64)(rax + 0x18);
    rcx = (u64)(rsi);
    rax = F_1410F69C0_sub_14110B280(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110B2FE;
    L_14110B2DF:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x14));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14110B2B0;
    L_14110B2E9:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14110B2EB:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110B2FE:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110B311;
    rcx = (u64)(rsi);
    rax = F_1410F69C0_sub_14110B280(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rax));
    *(u16*)(r14) = (u16)((u32)(rcx));
    L_14110B311:;
    rax = (u64)(u32)((u32)(rbp));
    goto L_14110B2EB;
    return rax;
}

u64 sub_14110C8DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x748b48c2) = (u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14110CABE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14110CC53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    rax = F_14073FD50_sub_14110CC53(rcx, rdx, r8, r9);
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

u64 sub_14110CD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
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
    return rax;
}

u64 sub_14110CF27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14110CF61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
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
    rax = F_14073FD50_sub_14110CF61(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x108));
    return rax;
}

u64 sub_14110D043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14110D051(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14110D173(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    rax = F_14073ECC0_sub_14110D173(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x138));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14073ECC0_sub_14110D173(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x18);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14110D278(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x34));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x18));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110D490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x5fb0);
    rax = (u64)(u32)(0x60b0ULL);
    rax = F_1404FD1B0_sub_14110D490(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_1427B6D70));
    rsi = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)(0x1a6ULL);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_14110D490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14110DF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    r10 = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E024;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110DF97;
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rax = F_14110EA40_sub_14110DF70(rcx, rdx, r8, r9);
    L_14110DF97:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110DF9E;
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_14110DF9E:;
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CD3FB0));
    rax = F_1408634B0_sub_14110DF70(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E024;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_142495E30_sub_14110DF70(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14110E011;
    rcx = (u64)(rbx);
    rax = F_14110CAF0_sub_14110DF70(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CD3BD0));
    rax = F_1408634B0_sub_14110DF70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E011;
    rdi = (u64)(rax + 0x18);
    rcx = (u64)(rdi);
    rax = F_14110D090_sub_14110DF70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E011;
    rcx = (u64)(rdi);
    rax = F_14110D090_sub_14110DF70(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110E011:;
    rcx = (u64)(rbx);
    rax = F_14110CAF0_sub_14110DF70(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110E024:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110E1EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ ((u8)(r9))));
    zf = ((u8)((((u8)(rdx)) ^ ((u8)(r9)))) == 0); sf = ((u8)((((u8)(rdx)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(r9))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(r9))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(r9))); sf = ((u8)((((u8)(rdx)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_14110E430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110E45F;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110E430(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(r12);
    L_14110E45F:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110E484;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110E430(rcx, rdx, r8, r9);
    L_14110E484:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14110E3EC_sub_14110E430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14110E6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_14036AFB0_sub_14110E6B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110E798;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rbx = (u64)(*(u16*)(&g_rip_142BA5898));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)((u64)(&g_rip_142BA5898));
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14110E78E;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    L_14110E702:;
    rcx = (u64)(rbx - 0x20);
    rdx = (u64)(rsp + 0x40);
    rdi = (u64)(rbx);
    rax = F_1414068A0_sub_14110E6B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E772;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(rbx - 0x40);
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14024E090_sub_14110E6B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E748;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(r9);
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    L_14110E748:;
    rcx = (u64)(rsi + 0x38);
    *(u16*)(rdi + 8) = (u16)(r15);
    rbx = (u64)(r9);
    *(u16*)(rdi) = (u16)(r15);
    rax = F_1401FE120_sub_14110E6B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F41240));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_142362720_sub_14110E6B0(rcx, rdx, r8, r9);
    goto L_14110E775;
    L_14110E772:;
    rbx = (u64)(*(u16*)(rbx));
    L_14110E775:;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14110E702;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_14110E78E:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    L_14110E798:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14110EB98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0xffffe1LL));
    return rax;
}

u64 sub_14110FA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(2ULL);
    return F_14110FA36_sub_14110FA40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return F_14110FA36_sub_14110FA40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14110FBAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x3d7400b8) = (u8)(((*(u8*)(rbp - 0x3d7400b8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x3d7400b8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3d7400b8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14110FD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)((u32)(r8));
    rdx = (u64)(rsp + 0x58);
    rax = F_1411067E0_sub_14110FD40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110FDB2;
    L_14110FD70:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rbx*8);
    rcx = (u64)(*(u16*)(rdi + rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110FDAB;
    rax = F_14027C020_sub_14110FD40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14110FDC7;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = F_14027C020_sub_14110FD40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14110FDC7;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x58));
    L_14110FDAB:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14110FD70;
    L_14110FDB2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14110FDB4:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110FDC7:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14110FDB4;
    return rax;
}

u64 sub_14110FE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14110FEA9;
    L_14110FE70:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rbx*8);
    rcx = (u64)(*(u16*)(rdi + rcx));
    rax = F_1410B8060_sub_14110FE60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142524880_sub_14110FE60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110FEBB;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = F_14110F640_sub_14110FE60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14110FEBB;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14110FE70;
    L_14110FEA9:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110FEBB:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411101D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411101D0:;
    rcx = (u64)(*(u16*)(rbp + 0x3f70));
    rdx = (u64)(rbp + 0x1f50);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1410B62F0_sub_1411101D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141110330_sub_1411101D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411102A9;
    rcx = (u64)(*(u16*)(rbp + 0x3f70));
    rdx = (u64)(rbp + 0x1f50);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f50)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411101D0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141110241;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411101D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    L_141110241:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14111026D;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411101D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rdi);
    L_14111026D:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141110292;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411101D0(rcx, rdx, r8, r9);
    L_141110292:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141110294:;
    r11 = (u64)(rsp + 0x60b0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411102A9:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411102CF;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411101D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    L_1411102CF:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411102FB;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411101D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rdi);
    L_1411102FB:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141110320;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411101D0(rcx, rdx, r8, r9);
    L_141110320:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141110294;
    return rax;
}

u64 sub_1411102D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411102FB;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411102D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rdi);
    L_1411102FB:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141110320;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1411102D0(rcx, rdx, r8, r9);
    L_141110320:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141110294_sub_1411102D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141110730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407DBC60_sub_141110730(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407DBC60_sub_141110730(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141110730(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407DBC60_sub_141110730(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141110730(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141110801;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141110801:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    rax = F_1407DBC60_sub_141110730(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141110ACC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141110C14(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407CEE70_sub_141110C14(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141110D39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rdx + rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x100) = (u16)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141110D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_142CF6D60));
    rax = F_140863390_sub_141110D60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141111584(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411126CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141112B9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141112BA9;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_141112BA9:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r10);
    *(u16*)(rbx + 8) = (u16)(r10);
    r9 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141112C03;
    r8 = (u64)(*(u16*)(rbx + 0x18));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112BE5;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141112BE5;
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141112BEC;
    L_141112BE5:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141112BEC:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(r10);
    *(u16*)(rbx + 0x18) = (u16)(r10);
    L_141112C03:;
    *(u16*)(rbx + 0x20) = (u16)(r10);
    *(u16*)(&g_rip_142BA59C0) = (u16)((*(u16*)(&g_rip_142BA59C0)) - 1); zf = ((u16)(*(u16*)(&g_rip_142BA59C0)) == 0);
    rax = (u64)(*(u16*)(&g_rip_142BA59A0));
    rcx = (u64)((u64)(&g_rip_142BA59A0));
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141112F1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x48ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_14279B3C8));
    rax = F_1414F0A40_sub_141112F1F(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F41808) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112F54;
    rdx = (u64)(u32)(rax + 0x34);
    r8 = (u64)(u32)(0xdaULL);
    rcx = (u64)((u64)(&g_rip_14279B3C8));
    rax = F_1414F02E0_sub_141112F1F(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F41808) = (u16)(rax);
    L_141112F54:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411141A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411141A0:;
    rax = (u64)(rdx);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411141B9;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411141A0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1411141B9:;
    rax = (u64)(rdx);
    return rax;
    return rax;
}

u64 sub_1411144F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141114500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BA58E8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u32)(rdx));
    if (zf) goto L_141114537;
    rcx = (u64)((u64)(&g_rip_1427B6FE0));
    rax = F_140211050_sub_141114500(rcx, rdx, r8, r9);
    return F_141114643_sub_141114500(rcx, rdx, r8, r9);
    L_141114537:;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BA58EC));
    return rax;
}

u64 sub_141115D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14112AC30_sub_141115D60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return F_141115D50_sub_141115D60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_14117FA30_sub_141115D60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141112DE0_sub_141115D60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141115F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C25928));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141115F70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    rbp = (u64)(rax);
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rsi + 8));
    r14 = (u64)(rax + rax*2);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141115FF3;
    L_141115FC0:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141115FDF;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi + 8);
    rdx = (u64)(rbx + 8);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rcx) = (u16)(1ULL);
    rax = F_140215D70_sub_141115F70(rcx, rdx, r8, r9);
    L_141115FDF:;
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141115FC0;
    rax = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_141115FF3:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rax + rax*2);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405A87C0_sub_141115F70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14111603E;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C25928));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141115F70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_14111603E:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 8));
    r13 = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_14111658B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    r9 = (u64)(u32)((u32)(r10));
    rdx = (u64)((u64)(&g_rip_1427B8010));
    rax = F_14020E6A0_sub_14111658B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _r = (u16)((u16)(r10)) & (u16)((u16)(r10)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411165B0;
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411165B2;
    L_1411165B0:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411165B2:;
    rax = (u64)(rcx);
    *(u16*)(r9 + 4) = (u16)((u32)(rcx));
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141117040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 2) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141117050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r11 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411170F4;
    { u8 _a = (u8)(*(u8*)(rax + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411170F4;
    r8 = (u64)(u32)(*(u16*)(r9 + 4));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14111709A;
    rcx = (u64)(*(u16*)(&g_rip_142F41B90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411170D0;
    r9 = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1427B7FD8));
    rax = F_14020E6A0_sub_141117050(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14111709A:;
    rcx = (u64)(u32)(*(u16*)(r9));
    rax = (u64)(u32)(rcx + rcx*8);
    r10 = (u64)(u32)(rax*4);
    rax = (u64)(u32)(r10 + r8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411170D7;
    rcx = (u64)(*(u16*)(&g_rip_142F41B90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411170D0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    r9 = (u64)(u32)((u32)(r10));
    rdx = (u64)((u64)(&g_rip_1427B8010));
    rax = F_14020E6A0_sub_141117050(rcx, rdx, r8, r9);
    L_1411170D0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411170D7:;
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411170E2;
    rcx = (u64)(r11 + r8);
    goto L_1411170E4;
    L_1411170E2:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411170E4:;
    rax = (u64)(rcx);
    *(u16*)(r9 + 4) = (u16)((u32)(rcx));
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 2) = (u16)((u16)(rax));
    L_1411170F4:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141121930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141121930:;
    rcx = (u64)(u32)(*(u16*)(rdi - 0xa));
    rdi = (u64)(rdi - 8);
    rax = (u64)(u32)(*(u16*)(rdi));
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141121953;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141121953;
    rax = F_14020A000_sub_141121930(rcx, rdx, r8, r9);
    L_141121953:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141121930;
    rbx = (u64)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbx*8 + 8);
    rcx = (u64)(rsi);
    rax = F_1404FDF10_sub_141121930(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141122300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14112230C;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14112230C:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C25B60));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141122300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411224A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rdx = (u64)(rax);
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_1411155B0_sub_1411224A6(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141122594(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411225A2;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411225A2:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r9);
    *(u16*)(rbx + 8) = (u16)(r9);
    r8 = (u64)(u32)(0xfffffffeULL);
    rdx = (u64)((u64)(&g_rip_142C259E0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141122594(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141122EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 0xf);
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411236C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rdx = (u64)(rax + rax*8);
    rbx = (u64)(rcx + rdx*8);
    { u16 _a = (u16)(*(u16*)(rbx + 0x288)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(rbx + 0x260);
    if (!zf) goto L_14112373B;
    rax = (u64)(*(u16*)(rbx + 0x268));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u8*)(rsp + 0x40) = (u8)(0x14ULL);
    *(u16*)(rsp + 0x44) = (u16)(0ULL);
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(rdx + rdx*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)(rax);
    if (zf) goto L_14112371E;
    rcx = (u64)(((rcx) + (0x4cULL)));
    zf = ((u64)(((rcx) + (0x4cULL))) == 0); sf = ((u64)(((rcx) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1401FEFB0_sub_1411236C1(rcx, rdx, r8, r9);
    goto L_141123725;
    L_14112371E:;
    rax = (u64)((u64)(&g_rip_1427B7570));
    L_141123725:;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = F_1403E1D50_sub_1411236C1(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x288) = (u16)(rax);
    L_14112373B:;
    rdi = (u64)(*(u16*)(rbx + 0x288));
    rax = F_1403E29B0_sub_1411236C1(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141123788;
    { u8 _a = (u8)(*(u8*)(rdi + 6)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141123757;
    { u8 _a = (u8)(*(u8*)(rdi + 7)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141123788;
    L_141123757:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C8));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    r9 = (u64)((u64)(&g_rip_1411163D0));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rbx + 0x288));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141123788:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141123A1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + rdx));
    *(u16*)(r8 + 2) = (u16)((u16)(rax));
    *(u16*)(r8) = (u16)((u16)(rdx));
    rdx = (u64)(r12 + rdx*4);
    *(u16*)(r8 + 4) = (u16)((u32)(r12));
    return rax;
}

u64 sub_141123AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141123F13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) << (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)(*(u16*)(rsi + rbp + 4));
    r8 = (u64)(rbx*4);
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    *(u16*)(rcx + r8) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(r13 + 0x1d8));
    rax = (u64)(u32)(*(u16*)(r15 + rbp + 4));
    r10 = (u64)(u32)(*(u16*)(r15 + rbp + 2));
    r10 = (u64)(((r10) << (0x20ULL)));
    zf = ((u64)(((r10) << (0x20ULL))) == 0); sf = ((u64)(((r10) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x12a));
    return rax;
}

u64 sub_141125910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + rbx + 0x20));
    goto L_14112591A;
    rcx = (u64)(u32)(rdx - 1);
    L_14112591A:;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rdi));
    r11 = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141127F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x38))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x38))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x38))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x38)))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141127F72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141127F7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411280A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1d8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(4ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(*(u16*)(rax + 0x44));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411280E6;
    r10 = (u64)((u64)(&g_rip_1427B7CC0));
    L_1411280D1:;
    rax = (u64)(u32)(rdx + r9);
    { u16 _a = (u16)(*(u16*)(r10 + rax*4)), _b = (u16)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141128108;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411280D1;
    L_1411280E6:;
    rdx = (u64)(u32)(0x1034ULL);
    rcx = (u64)((u64)(&g_rip_1427B7CE0));
    rax = F_141136D20_sub_1411280A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112813C;
    rcx = (u64)(rbx + 0x4c);
    rax = F_1401FEFB0_sub_1411280A0(rcx, rdx, r8, r9);
    goto L_141128143;
    L_141128108:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411280E6;
    rcx = (u64)(*(u16*)(rcx + 0x210));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141128152;
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rax = F_1405AAE00_sub_1411280A0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14112813C:;
    rax = (u64)((u64)(&g_rip_1427B7570));
    L_141128143:;
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1427B7EF8));
    rax = F_141136C70_sub_1411280A0(rcx, rdx, r8, r9);
    L_141128152:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141128560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141128F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x104));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141128F37;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405AE4D0_sub_141128F10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141128F37:;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x150));
    r8 = (u64)(u32)((((u32)(r8)) >> (2ULL)));
    zf = ((u32)((((u32)(r8)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x20ULL)));
    zf = ((u32)((((u32)(r8)) & (0x20ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405AE700_sub_141128F10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
    *(u8*)(rbp + 0x45790cf0) = (u8)(((i32)(*(u8*)(rbp + 0x45790cf0)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rbp + 0x45790cf0)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rbp + 0x45790cf0)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return F_141128A60_sub_141128F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14112A170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x4673563eULL);
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 4) = (u16)((*(u16*)(rcx + 4)) - 1); zf = ((u16)(*(u16*)(rcx + 4)) == 0);
    rbx = (u64)(rcx);
    rax = F_141114AA0_sub_14112A170(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbx)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbx)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbx)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_14112A21E;
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112A22B;
    rax = (u64)(u32)(*(u16*)(r8 + 0x60));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(r8 + 0x80)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112A201;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14112A1DD;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112A1DD;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14112A1E4;
    L_14112A1DD:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14112A1E4:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(0ULL);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    L_14112A201:;
    rcx = (u64)(*(u16*)(r8 + 0x88));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(r8 + 0x88) = (u16)(rdx);
    L_14112A21E:;
    rax = F_1411155B0_sub_14112A170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14112A22B:;
    rcx = (u64)(rbx);
    rax = F_141114140_sub_14112A170(rcx, rdx, r8, r9);
    rax = F_1411155B0_sub_14112A170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141114AA0_sub_14112A170(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbx)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbx)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbx)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_14112A2CD;
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112A2DA;
    rax = (u64)(u32)(*(u16*)(r8 + 0x60));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(r8 + 0x80)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112A2B0;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14112A292;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112A292;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14112A299;
    L_14112A292:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14112A299:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    L_14112A2B0:;
    rcx = (u64)(*(u16*)(r8 + 0x88));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(r8 + 0x88) = (u16)(rdx);
    L_14112A2CD:;
    rax = F_1411155B0_sub_14112A170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14112A2DA:;
    rcx = (u64)(rbx);
    rax = F_141114140_sub_14112A170(rcx, rdx, r8, r9);
    rax = F_1411155B0_sub_14112A170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14112A4AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141125CF0_sub_14112A4AA(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14112B575(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x504) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x50c) = (u16)(rdi);
    *(u16*)(rbx + 0x514) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x518) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x520) = (u16)(rdi);
    return rax;
}

u64 sub_14112B785(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x3e0));
    return rax;
}

u64 sub_14112B794(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112B7A5;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14116B770_sub_14112B794(rcx, rdx, r8, r9);
    L_14112B7A5:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112B7B5;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rcx) = (u16)(rax);
    L_14112B7B5:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112B7C6;
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_14112B7C6:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14112BC9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F41898));
    rax = F_14114F8A0_sub_14112BC9A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14112BCA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112BCBA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14112BCE2;
    goto L_14112BCBF;
    L_14112BCBA:;
    rcx = (u64)(rsp + 0x28);
    L_14112BCBF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14112BCE2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14112BCA8(rcx, rdx, r8, r9);
    L_14112BCE2:;
    rcx = (u64)((u64)(&g_rip_142F418B0));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD1F0_sub_14112BCA8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14112C005(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_14112C075_sub_14112C005(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0xf8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14112F880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rsp - 0x78);
    rsp = (u64)(((rsp) - (0x178ULL)));
    zf = ((u64)(rsp) == (u64)(0x178ULL)); cf = ((u64)(rsp) < (u64)(0x178ULL)); sf = ((u64)(((rsp) - (0x178ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x3d0));
    r10 = (u64)(rdx);
    r13 = (u64)(rcx);
    rsi = (u64)(*(u16*)(rax + 0x1d8));
    rax = (u64)(*(u16*)(rcx + 0x600));
    *(u16*)(rbp + 0xc8) = (u16)(rsi);
    r15 = (u64)(*(u16*)(rax + 0x30));
    r14 = (u64)(*(u16*)(rax + 0x38));
    return rax;
}

u64 sub_141130940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(r12 + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x250));
    r14 = (u64)(*(u16*)(rsp + 0x258));
    if (zf) goto L_141130961;
    rcx = (u64)(rdi);
    rax = F_141133190_sub_141130940(rcx, rdx, r8, r9);
    L_141130961:;
    { u16 _a = (u16)(*(u16*)(r12 + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141130D59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_EA0C98AA_sub_141130D59(rcx, rdx, r8, r9);
    *(u16*)(rbp + rcx - 0x7d) = (u16)(((*(u16*)(rbp + rcx - 0x7d)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x7d)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x7d)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x100ULL);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsp)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) + (0x8b480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0x45000006ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0x45000006ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0x45000006ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x3d0));
    r8 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    *(u16*)(rsp + 0x58) = (u16)(r13);
    r13 = (u64)(*(u16*)(rax + 0x30));
    r12 = (u64)(*(u16*)(rax + 0x38));
    rax = (u64)(*(u16*)(rdx + 0x1d8));
    return rax;
}

u64 sub_141131022(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x18) = (u16)(0ULL);
    rdx = (u64)(rax + rax*8);
    return rax;
}

u64 sub_141133440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(rcx + 0x620);
    *(u16*)(rdi + 0x618) = (u16)(rcx);
    *(u16*)(rdi + 0x628) = (u16)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (u64)(rdi + 0x630);
    *(u16*)(rax) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141133476;
    *(u16*)(rdx + 0x628) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi + 0x618));
    L_141133476:;
    *(u16*)(rcx + 0x620) = (u16)(rdi);
    rax = (u64)(u32)(*(u8*)(rsi + 0xd));
    *(u8*)(rdi + 0xd) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141133490;
    *(u16*)(rax + 0x48) = (u16)(r8);
    L_141133490:;
    *(u16*)(r9) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141134800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141134848;
    rax = (u64)(u32)(*(u16*)(r8 + 0xa));
    { u16 _a = (u16)(*(u16*)(rcx + 0xa)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141134848;
    rax = (u64)(u32)(*(u16*)(r8 + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141134848;
    rax = (u64)(u32)(*(u16*)(r8 + 0x14));
    { u16 _a = (u16)(*(u16*)(rcx + 0x14)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141134848;
    rax = (u64)(u32)(*(u16*)(r8 + 0x16));
    { u16 _a = (u16)(*(u16*)(rcx + 0x16)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141134848;
    rax = (u64)(u32)(*(u16*)(r9 + 0xe));
    { u16 _a = (u16)(*(u16*)(rdx + 0xe)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141134848;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_141134848:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411352E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbx + 0x620));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14113530D;
    L_1411352F0:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14113530D;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_141135220_sub_1411352E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x630));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411352F0;
    L_14113530D:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_123F1BDD6_sub_1411352E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411356C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411356D0:;
    rax = (u64)(*(u16*)(r8 + 0x10));
    rdx = (u64)(rbx + rbx*2);
    rcx = (u64)(*(u16*)(rsi + 0x3d0));
    rdx = (u64)(rax + rdx*8);
    rax = F_141125AA0_sub_1411356C8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x5d0));
    rdx = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(rdx + rbx*8) = (u16)(rax);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r8 = (u64)(*(u16*)(rsi + 0x5d0));
    rax = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411356D0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141135720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141145B40_sub_141135720(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(((*(u16*)(rbx + 0x58)) | (0x4000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x58)) | (0x4000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x58)) | (0x4000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141135AB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142F41870));
    rax = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_141135D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141135D98;
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141135D7B;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427B8548));
    rax = F_141114AB0_sub_141135D60(rcx, rdx, r8, r9);
    L_141135D7B:;
    rcx = (u64)(*(u16*)(&g_rip_142F41870));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141135D91;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141135D91:;
    *(u16*)(&g_rip_142F41870) = (u16)(rbx);
    L_141135D98:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141136050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14116C050_sub_141136050(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14116B770_sub_141136050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411361A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rdi + 0x18)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411361D3;
    rdx = (u64)(*(u16*)(rdi + 0x60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411361D3;
    L_1411361C0:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(u32)(*(u16*)(rax + 0x78));
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rdx + 0x10)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rdx + 0x10)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rdx + 0x10)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411361C0;
    L_1411361D3:;
    *(u16*)(rdi + 0x18) = (u16)(r14);
    return F_141136190_sub_1411361A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141136A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rsi + rsi + 0x48));
    rax = (u64)(u32)(rsp + 0x20);
    L_141136A28:;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141136A39;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141136A28;
    return F_141136A59_sub_141136A20(rcx, rdx, r8, r9);
    L_141136A39:;
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(u32)((u32)(rsi));
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + r8));
    return rax;
}

u64 sub_141136CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1427B8320));
    *(u16*)(rsp + 0x20) = (u16)(0x37e7ULL);
    rdx = (u64)(u32)(rax + 0x12);
    rcx = (u64)(u32)(0x100ULL);
    rax = F_140209CE0_sub_141136CC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(rsp + 0x48);
    rdx = (u64)(u32)(0x100ULL);
    *(u16*)(&g_rip_142F41960) = (u16)(rax);
    rcx = (u64)(rax);
    rax = F_14020C970_sub_141136CC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411375C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xe8ULL);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdi - 0x4d) = (u8)(((*(u8*)(rcx + rdi - 0x4d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rdi - 0x4d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rdi - 0x4d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_17D8775CE) = (u8)((u8)(rax));
    rdi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)((u16)(r14)), _b = (u16)(*(u16*)(rbp + 0x108)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141137603;
    L_1411375E0:;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x68ULL)));
    zf = ((u64)(((rcx) + (0x68ULL))) == 0); sf = ((u64)(((rcx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x588))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x588)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x588)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14114FE90_sub_1411375C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x108));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411375E0;
    L_141137603:;
    *(u16*)(rbx + 0x588) = (u16)(r14);
    return rax;
}

u64 sub_14113786E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x49ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411378A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141138053(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1411393D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_1411393E4;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411393E4:;
    rax = (u64)(u32)((u16)(rax));
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(rax + rax*8);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x450))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x450)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x450)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141139409;
    { u16 _r = (u16)(*(u16*)(rcx + 0x58)) & (u16)(0x2000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14113940C;
    L_141139409:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x5c));
    L_14113940C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141139420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u8)(r8));
    rdi = (u64)(u32)((u16)(rdx));
    rbx = (u64)(rcx);
    if (!zf) goto L_141139447;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141139447:;
    r9 = (u64)(*(u16*)(rbx + 0x600));
    rax = (u64)(*(u16*)(r9));
    { u16 _a = (u16)((u16)(rdi)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_141139468;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141139468:;
    rcx = (u64)(rdi + rdi*8);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r9 + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(r9 + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r9 + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141139487;
    { u16 _r = (u16)(*(u16*)(rcx + 0x58)) & (u16)(0x2000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14113948A;
    L_141139487:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x5c));
    L_14113948A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14113BF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_14113BF80:;
    rcx = (u64)(rax + rax*8);
    r8 = (u64)(u32)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(r10 + rcx*4)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(r10 + rcx*4);
    if (zf) goto L_14113BFAF;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14113BF80;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14113BF9A:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    L_14113BFAF:;
    rax = (u64)(rdx + 0xc);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3d0));
    rcx = (u64)(*(u16*)(rax + 0x1d8));
    rax = (u64)(u32)(*(u16*)(rcx + 0x104));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x102));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + r8*8);
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 8));
    rax = (u64)(u32)(1ULL);
    *(u16*)(rsi) = (u16)((u16)(rcx));
    goto L_14113BF9A;
    return rax;
}

u64 sub_14113C320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x102));
    rcx = (u64)(rdi + rdi*8);
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1c));
    r8 = (u64)(rdx + rcx*4);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14113C355;
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x1e));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rsi*8);
    goto L_14113C357;
    L_14113C355:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14113C357:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14113E9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141185110_sub_14113E9A0(rcx, rdx, r8, r9);
    return rax;
}

u64 F_140209E60_sub_1411036E0(u64, u64, u64, u64);
u64 F_14097A680_sub_141103AB0(u64, u64, u64, u64);
u64 F_1410FD150_sub_141103AB0(u64, u64, u64, u64);
u64 F_141100440_sub_141103AB0(u64, u64, u64, u64);
u64 F_142525F40_sub_1411052A0(u64, u64, u64, u64);
u64 F_1408604B0_sub_141106A70(u64, u64, u64, u64);
u64 F_140860660_sub_141106A70(u64, u64, u64, u64);
u64 F_140860660_sub_141106D20(u64, u64, u64, u64);
u64 F_1411079B0_sub_1411079D0(u64, u64, u64, u64);
u64 F_1408634B0_sub_14110B320(u64, u64, u64, u64);
u64 F_1410B4870_sub_14110B320(u64, u64, u64, u64);
u64 F_14073FD50_sub_14110D6A0(u64, u64, u64, u64);
u64 F_140863340_sub_14110D6A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14110D880(u64, u64, u64, u64);
u64 F_14110D84D_sub_14110D880(u64, u64, u64, u64);
u64 F_14020AD90_sub_14110DCF0(u64, u64, u64, u64);
u64 F_14110DCBD_sub_14110DCF0(u64, u64, u64, u64);
extern u8 g_rip_142BA58F0;
extern u8 g_rip_142BA58F8;
extern u8 g_rip_142BA5950;
u64 F_141123180_sub_1411125DB(u64, u64, u64, u64);
u64 F_14115A920_sub_1411125DB(u64, u64, u64, u64);
u64 F_1411729F0_sub_1411125DB(u64, u64, u64, u64);
u64 F_141125510_sub_141112D30(u64, u64, u64, u64);
u64 F_14117F9B0_sub_141112D30(u64, u64, u64, u64);
extern u8 g_rip_141114DF0;
extern u8 g_rip_1425E9890;
extern u8 g_rip_1425E9898;
extern u8 g_rip_1427B7248;
extern u8 g_rip_1427B7260;
extern u8 g_rip_1427B7261;
extern u8 g_rip_1427B72B0;
extern u8 g_rip_1427B72C0;
extern u8 g_rip_1427B7420;
extern u8 g_rip_142BA58D0;
extern u8 g_rip_142F417A8;
extern u8 g_rip_142F417B8;
extern u8 g_rip_142F417C0;
extern u8 g_rip_142F4184C;
u64 F_1402002B0_sub_1411145C0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411145C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411145C0(u64, u64, u64, u64);
u64 F_1405C1700_sub_1411145C0(u64, u64, u64, u64);
u64 F_1411259D0_sub_1411145C0(u64, u64, u64, u64);
u64 F_1411F6A50_sub_1411145C0(u64, u64, u64, u64);
u64 F_1411F7980_sub_1411145C0(u64, u64, u64, u64);
u64 F_14116CDD0_sub_1411155D0(u64, u64, u64, u64);
u64 F_1411F69E0_sub_1411155D0(u64, u64, u64, u64);
u64 F_14112AC30_sub_141115E20(u64, u64, u64, u64);
u64 F_14117FA30_sub_141115E20(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_141122FD0_sub_141125B20(u64, u64, u64, u64);
u64 F_1414F02E0_sub_141125B20(u64, u64, u64, u64);
u64 F_1414F0A40_sub_141125B20(u64, u64, u64, u64);
extern u8 g_rip_1411224D0;
extern u8 g_rip_141122530;
extern u8 g_rip_14112A590;
extern u8 g_rip_14112A6D0;
extern u8 g_rip_14112A750;
u64 F_1408A92D0_sub_1411281CB(u64, u64, u64, u64);
u64 F_140863340_sub_14112B230(u64, u64, u64, u64);
u64 F_14088C8B0_sub_14112B230(u64, u64, u64, u64);
u64 F_1411F6C40_sub_1411377A1(u64, u64, u64, u64);
u64 F_14112C780_sub_14113C3F0(u64, u64, u64, u64);
u64 F_14113F8E0_sub_14113C3F0(u64, u64, u64, u64);
extern u8 g_rip_189C34399;
u64 F_1411853B0_sub_14113C770(u64, u64, u64, u64);
u64 F_14020AD90_sub_14113D1F0(u64, u64, u64, u64);
u64 F_14112B1C0_sub_14113D1F0(u64, u64, u64, u64);

u64 sub_1411036E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(rsi);
    if (zf) { rcx = (u64)(rdx); }
    L_1411036F0:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110374E;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110374E;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rcx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(*(u16*)(rcx + 8));
    if (sf) goto L_14110374E;
    r8 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110373F;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141103723;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141103723;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14110372A;
    L_141103723:;
    rdx = (u64)(rbx);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14110372A:;
    *(u16*)(rdx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    L_14110373F:;
    rdx = (u64)(u32)(0x30ULL);
    rax = F_140209E60_sub_1411036E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_1411036F0;
    L_14110374E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141103AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x44ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x3e0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141103AF2;
    rcx = (u64)(rbx);
    rax = F_1410FD150_sub_141103AB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x3e0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141103ADF;
    rax = F_14097A680_sub_141103AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3e0) = (u16)((u32)(rax));
    L_141103ADF:;
    r8 = (u64)(u32)(0x129ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141100440_sub_141103AB0(rcx, rdx, r8, r9);
    L_141103AF2:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411052A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rsi) = (u16)(rcx);
    *(u16*)(rsi + 8) = (u16)(r9);
    *(u16*)(rsi + 0x10) = (u16)(r9);
    *(u16*)(rsi + 0x18) = (u16)(r9);
    rax = (u64)(*(u16*)(rdx));
    r8 = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141105313;
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141105313;
    rax = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x18) = (u16)(((*(u16*)(rdx + 0x18)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x18)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x18)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rdx + 8) = (u16)(r9);
    *(u16*)(rdx + 0x10) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141105313:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rdx + 0x10));
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp*8);
    rax = F_142525F40_sub_1411052A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rsi + 8) = (u16)(rax);
    r8 = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141105373;
    L_141105360:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141105360;
    L_141105373:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141106A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0xfffffae8ULL) + (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_142CCBE30));
    rax = F_1408604B0_sub_141106A70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_141106350));
    rcx = (u64)((u64)(&g_rip_142CCBE30));
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140860660_sub_141106A70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141106D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)((*(u16*)(rbp + 0x33)) + 1); zf = ((u16)(*(u16*)(rbp + 0x33)) == 0);
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0x15ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0x15ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) & (0x48fffff6ULL)));
    zf = ((u32)((((u32)(rax)) & (0x48fffff6ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x48fffff6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142CCBE30));
    rax = F_140860660_sub_141106D20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141107343(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411079D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x75ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x75ULL) & 15)) & 15))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1411079EA;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411079F1;
    L_1411079EA:;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411079F1:;
    *(u16*)(rdx) = (u16)(r10);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    r10 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141107A47;
    r9 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141107A2B;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141107A2B;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141107A32;
    L_141107A2B:;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141107A32:;
    *(u16*)(rdx) = (u16)(r10);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    L_141107A47:;
    rdx = (u64)(*(u16*)(r11 + 0x20));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r11 + 0x20) = (u16)(rax);
    return F_1411079B0_sub_1411079D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141107A73;
    rdx = (u64)(u32)((u32)(r8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141107A78;
    L_141107A73:;
    rdx = (u64)(u32)(1ULL);
    L_141107A78:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(r8);
    if (zf) { rcx = (u64)(rax); }
    L_141107A81:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141107A9D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141107A9D;
    *(u16*)(rcx + 0x20) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x30) = (u8)((u8)(r8));
    rcx = (u64)(*(u16*)(rcx + 8));
    goto L_141107A81;
    L_141107A9D:;
    return rax;
    return rax;
}

u64 sub_14110B320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(u32)(0x10000000ULL);
    rax = (u64)(u32)(0x20ULL);
    rdi = (u64)(rcx);
    if (!zf) { rbp = (u64)(u32)((u32)(rax)); }
    { u8 _r = (u8)(*(u8*)(rcx + 0x15)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110B388;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x14)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_14110B388;
    L_14110B353:;
    rsi = (u64)(u32)(*(u16*)(rdi + rbx*4));
    r9 = (u64)(rsp + 0x38);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_142CD3BD0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_14110B320(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110B37E;
    rcx = (u64)(rax + 0x18);
    rax = F_1410B4870_sub_14110B320(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110B39F;
    L_14110B37E:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x14));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14110B353;
    L_14110B388:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14110B38A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110B39F:;
    rax = (u64)(u32)((u32)(rsi));
    goto L_14110B38A;
    return rax;
}

u64 sub_14110CA63(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rdx)) | (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) | (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    if (sf) { rcx = (u64)(u32)(*(u16*)(rbx + 0x4860247c)); }
    rdx = (u64)(u32)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14110CA8E;
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110CA8E:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14110D6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_140863340_sub_14110D6A0(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_14073FD50_sub_14110D6A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    r8 = (u64)(r12);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rsi)));
    zf = ((u64)(((rdx) ^ (rsi))) == 0); sf = ((u64)(((rdx) ^ (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rdx = (u64)(((long long)(rdx) * (long long)(r13)));
    r9 = (u64)(*(u16*)(r10 + 0x30));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r14)));
    return rax;
}

u64 sub_14110D880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110D880(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110D8C0;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110D880(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(r12);
    L_14110D8C0:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110D8E5;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110D880(rcx, rdx, r8, r9);
    L_14110D8E5:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14110D84D_sub_14110D880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14110DCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110DCF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110DD30;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110DCF0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(r12);
    L_14110DD30:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14110DD55;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14110DCF0(rcx, rdx, r8, r9);
    L_14110DD55:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14110DCBD_sub_14110DCF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411125DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411125E7;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411125E7;
    rsi = (u64)(u32)((u32)(rdi));
    L_1411125E7:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (u64)(rax); }
    L_1411125F0:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112614;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141112614;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142BA5950)));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rax + rdi + 8));
    rax = F_141123180_sub_1411125DB(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    goto L_1411125F0;
    L_141112614:;
    rax = F_14115A920_sub_1411125DB(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142BA58F8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141112687;
    rax = (u64)(*(u16*)(&g_rip_142BA58F0));
    rdi = (u64)(*(u16*)(rbx));
    rsi = (u64)(rbx + rax*8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112657;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141112652;
    L_141112641:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112657;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141112641;
    L_141112652:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141112687;
    L_141112657:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = F_141123180_sub_1411125DB(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112657;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141112687;
    L_141112671:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112657;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141112671;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112657;
    L_141112687:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411729F0_sub_1411125DB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141112D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rcx = (u64)(rax); }
    L_141112D40:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141112D5D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141112D5D;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x68)));
    rbx = (u64)(*(u16*)(rax + rcx + 8));
    rax = F_141125510_sub_141112D30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141112D40;
    L_141112D5D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14117F9B0_sub_141112D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411145C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1411145C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141114DF0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142BA58D0));
    rax = (u64)((u64)(&g_rip_1427B7420));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1405C1700_sub_1411145C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141114606;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14111462E;
    goto L_14111460B;
    L_141114606:;
    rcx = (u64)(rsp + 0x30);
    L_14111460B:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14111462E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411145C0(rcx, rdx, r8, r9);
    L_14111462E:;
    rax = F_1411259D0_sub_1411145C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F4184C) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142BA58E8) = (u16)(1ULL);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r14 = (u64)((u64)(&g_rip_142F417A8));
    r12 = (u64)(u32)(0x80ULL);
    r13 = (u64)((u64)(&g_rip_1425E9898));
    if (!zf) { r12 = (u64)(u32)((u32)(rbx)); }
    rbp = (u64)(u32)(0x811c9dc5ULL);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)(r15 + 0x44);
    L_141114670:;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_1427B7248));
    rcx = (u64)(rsp + 0x60);
    rax = F_1402002B0_sub_1411145C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)((u64)(&g_rip_1427B7261));
    rax = (u64)(u32)((u32)(rdi));
    L_141114690:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141114690;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1427B7260));
    rdx = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)(0x473ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_1411145C0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1425E9890));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u16*)(rbx + 0x18) = (u16)(r15);
    *(u16*)(rbx + 0x20) = (u16)(r15);
    rax = F_1411F7980_sub_1411145C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffULL);
    *(u16*)(rbx) = (u16)(rax);
    r8 = (u64)(rsp + 0x60);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rbx + 0x30) = (u16)(r15);
    r9 = (u64)(u32)(0x12ULL);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rbx + 8) = (u16)(0x658ULL);
    rcx = (u64)(u32)(0x658ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    rax = F_1411F6A50_sub_1411145C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbx + 0x30) = (u16)(r15);
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(r14) = (u16)(rbx);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141114670;
    rsi = (u64)((u64)(&g_rip_1427B7261));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x1b0) = (u16)(rsi);
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_141114760:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141114760;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1427B7260));
    rdx = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)(0x477ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_1411145C0(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_1425E9890));
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)((u32)(r15));
    *(u16*)(rax + 0x10) = (u16)(r15);
    *(u16*)(rax + 0x18) = (u16)(r15);
    *(u16*)(rax + 0x20) = (u16)(r15);
    rax = F_1411F7980_sub_1411145C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x80ULL);
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffULL);
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x30) = (u16)(r15);
    r8 = (u64)((u64)(&g_rip_1427B72B0));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(u32)(0x468ULL);
    *(u16*)(rbx + 8) = (u16)(0x468ULL);
    r9 = (u64)(u32)(rdx - 0x6e);
    *(u16*)(rbx + 0x20) = (u16)(r8);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    rax = F_1411F6A50_sub_1411145C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    r13 = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x30) = (u16)(r15);
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx) = (u16)(rax);
    r14 = (u64)(u32)((u32)(r15));
    *(u16*)(&g_rip_142F417B8) = (u16)(rbx);
    r15 = (u64)((u64)(&g_rip_142F417C0));
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)((u64)(&g_rip_1427B72C0));
    rcx = (u64)(rsp + 0x60);
    rax = F_1402002B0_sub_1411145C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)((u64)(&g_rip_1427B7261));
    rax = (u64)(u32)((u32)(rdi));
    L_141114850:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141114850;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427B7260));
    rdx = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)(0x47dULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_1411145C0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)(rsi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = F_1411F7980_sub_1411145C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffULL);
    *(u16*)(rbx) = (u16)(rax);
    r8 = (u64)(rsp + 0x60);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    r9 = (u64)(u32)(0x12ULL);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rbx + 8) = (u16)(0x420ULL);
    rcx = (u64)(u32)(0x420ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = F_1411F6A50_sub_1411145C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(r15) = (u16)(rbx);
    return rax;
}

u64 sub_1411155D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)((u64)(&g_rip_142F417C0));
    rax = (u64)(((rax) >> (0xeULL)));
    zf = ((u64)(((rax) >> (0xeULL))) == 0); sf = ((u64)(((rax) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx + rax*8));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_1411155D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14111562E;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    rcx = (u64)(rdx);
    rax = F_14116CDD0_sub_1411155D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14111562E:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_14116CDD0_sub_1411155D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141115E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141115E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x60) = (u16)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x78));
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141115E44;
    r8 = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141115E4A;
    L_141115E44:;
    r8 = (u64)(u32)(1ULL);
    L_141115E4A:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    if (zf) { rcx = (u64)(rax); }
    L_141115E56:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141115E73;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141115E73;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x68)));
    rbx = (u64)(*(u16*)(rax + rcx + 8));
    rax = F_14112AC30_sub_141115E20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141115E56;
    L_141115E73:;
    rcx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14117FA30_sub_141115E20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411233BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0xdfdbbc) = (u8)(((*(u8*)(rcx - 0xdfdbbc)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0xdfdbbc)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xdfdbbc)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    return rax;
}

u64 sub_14112419E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)((*(u16*)(rax - 0x77)) - 1); zf = ((u16)(*(u16*)(rax - 0x77)) == 0);
    rcx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x48ULL)));
    rcx = (u64)(u32)(*(u16*)(rbx - 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141125923(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(r9));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141125985;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    rbx = (u64)(*(u16*)(rbx + 0x390));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r14 = (u64)(u32)(*(u16*)(rdi + 2));
    r14 = (u64)(((r14) << (0x20ULL)));
    zf = ((u64)(((r14) << (0x20ULL))) == 0); sf = ((u64)(((r14) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) | (rax)));
    zf = ((u64)(((r14) | (rax))) == 0); sf = ((u64)(((r14) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_141125945:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141125952;
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(*(u16*)(rbx + rax*4));
    goto L_141125955;
    L_141125952:;
    rdx = (u64)(u32)((u32)(r8));
    L_141125955:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 4));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141125980;
    cf = ((u32)((u32)(rax)) >> ((0x14ULL) & 31)) & 1;
    if (!cf) goto L_141125978;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(r11)); }
    r11 = (u64)(u32)((u32)(rdx));
    L_141125978:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141125945;
    L_141125980:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    L_141125985:;
    rsi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbp + 0x264) = (u16)((u16)(r9));
    *(u16*)(rbp + 0x266) = (u16)((u16)(r11));
    goto L_1411259A0;
    r9 = (u64)(u32)((u16)(rax));
    L_1411259A0:;
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x18));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411259C4;
    rax = (u64)(u32)(*(u16*)(rbp + 0x266));
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x264));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411259C4:;
    rax = (u64)(u32)((u16)(r9));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141125B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1414F0A40_sub_141125B20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141125B45;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1414F02E0_sub_141125B20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141125B45;
    rax = F_141122FD0_sub_141125B20(rcx, rdx, r8, r9);
    L_141125B45:;
    rsi = (u64)(*(u16*)(rsp + 0x130));
    rdi = (u64)(*(u16*)(rsp + 0x138));
    L_141125B55:;
    rsp = (u64)(((rsp) + (0x120ULL)));
    zf = ((u64)(((rsp) + (0x120ULL))) == 0); sf = ((u64)(((rsp) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x1d8));
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(rax + 0x72));
    rax = (u64)(u32)(*(u16*)(rax + 0x74));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xa));
    r8 = (u64)(rcx + rax*4);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141125B9C;
    rax = (u64)(u32)(*(u16*)(r8 + 2));
    { u8 _a = (u8)(*(u8*)(rax + r9 + 0x27b9f80)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(rcx + 1);
    if (!zf) goto L_141125B9F;
    L_141125B9C:;
    rax = (u64)(rcx);
    L_141125B9F:;
    rdx = (u64)(u32)(*(u16*)(rdx + 0xe));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141125BBA;
    { u16 _a = (u16)(*(u16*)(r8 + 2)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(8ULL);
    if (zf) { rcx = (u64)(rdx); }
    goto L_141125BC5;
    L_141125BBA:;
    rcx = (u64)(rdx*2 - 1);
    rcx = (u64)(u32)((((u32)(rcx)) & (6ULL)));
    zf = ((u32)((((u32)(rcx)) & (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141125BC5:;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r9 + rax*8 + 0x2ba5df0));
    rax = F_1414F0A40_sub_141125B20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141125B55;
    rsp = (u64)(((rsp) + (0x120ULL)));
    zf = ((u64)(((rsp) + (0x120ULL))) == 0); sf = ((u64)(((rsp) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141122FD0_sub_141125B20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411281CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0xffffa35dULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffa35dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffa35dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14112A590));
    *(u16*)(rbx + 0x10) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_14112A750));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411224D0));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1408A92D0_sub_1411281CB(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x158) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp + rcx*4 + 0x61) = (u8)((((u8)(*(u8*)(rbp + rcx*4 + 0x61)) << ((0x43ULL) & 7)) | ((u8)(*(u8*)(rbp + rcx*4 + 0x61)) >> ((8 - ((0x43ULL) & 7)) & 7))));
    rdx = (rdx & ~0xFFULL) | (u8)(0x33ULL);
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(u32)(0x48534015ULL);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u8*)(rcx + 0x14) = (u8)((u8)(r9));
    rax = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) & (0x1000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x1000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((((u32)(r10)) & (4ULL)));
    zf = ((u32)((((u32)(r10)) & (4ULL))) == 0); sf = ((u32)((((u32)(r10)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (8ULL)));
    zf = ((u32)((((u32)(rcx)) & (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (0xdULL)));
    zf = ((u32)((((u32)(r10)) << (0xdULL))) == 0); sf = ((u32)((((u32)(r10)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(rdx);
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_14112A6D0));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (0x400ULL)));
    zf = ((u32)((((u32)(rax)) & (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (0x100ULL)));
    zf = ((u32)((((u32)(rax)) & (0x100ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (2ULL)));
    zf = ((u32)((((u32)(r8)) & (2ULL))) == 0); sf = ((u32)((((u32)(r8)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffdb759ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffdb759ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffdb759ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11);
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_141122530));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14112A590));
    return rax;
}

u64 sub_14112B230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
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
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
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
    rax = F_14088C8B0_sub_14112B230(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u8*)(rax + rdx*4));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_14088C8B0_sub_14112B230(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14112B230(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_14088C8B0_sub_14112B230(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(0xff51afd7ed558ccdULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rsi = (u64)(*(u16*)(r10));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(*(u16*)(r10 + 8));
    return rax;
}

u64 sub_14113559C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + 1);
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return rax;
}

u64 sub_1411355A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)((u8)(rcx)) << ((1ULL) & 7)) | ((u8)((u8)(rcx)) >> ((8 - ((1ULL) & 7)) & 7))));
    r8 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1411377A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((((u16)(*(u16*)(rcx + 0x10)) << ((0x41ULL) & 15)) | ((u16)(*(u16*)(rcx + 0x10)) >> ((16 - ((0x41ULL) & 15)) & 15))));
    rdx = (u64)(u32)(*(u16*)(rax - 4));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    rax = F_1411F6C40_sub_1411377A1(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14113C3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x46c7483f) = (u8)(((*(u8*)(rax + 0x46c7483f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x46c7483f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x46c7483f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax + 0x6c7483f) = (u8)(((*(u8*)(rax + 0x6c7483f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x6c7483f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x6c7483f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x4cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsi + 0x34) = (u16)((u32)(rdx));
    *(u16*)(rsi + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsi + 0x20) = (u16)(r10);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(r10));
    *(u16*)(rsi + 0xc) = (u16)(r10);
    *(u16*)(rsi + 8) = (u16)((u32)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rax + rax*8);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rbx = (u64)(u32)(*(u16*)(rcx + rax*4 + 8));
    rdi = (u64)(rcx + rdx*4);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_14112C780_sub_14113C3F0(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    rdx = (u64)(rdi + 0xc);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_14113F8E0_sub_14113C3F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14113C770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbx + rcx*4 - 0x7d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rsp + 0x58);
    rax = (u64)(*(u16*)(rbx + 0x3d0));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rdi = (u64)(rbp); }
    rdx = (u64)(*(u16*)(r8 + 0x18));
    r9 = (u64)(*(u16*)(r8 + 0x10));
    *(u8*)(rsp + 0x5c) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(rax + 0x428));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rdi);
    rax = F_1411853B0_sub_14113C770(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14113C7BF;
    rax = (u64)(u32)(*(u16*)(rdi));
    goto L_14113C7C4;
    L_14113C7BF:;
    rax = (u64)(u32)(0xffffffffULL);
    L_14113C7C4:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_189C34399) = (u8)(((*(u8*)(&g_rip_189C34399)) ^ ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(&g_rip_189C34399)) ^ ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_189C34399)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x3d0));
    rax = (u64)(u32)(*(u16*)(rax + 0x150));
    return rax;
    return rax;
}

u64 sub_14113D1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14113D1F0:;
    rcx = (u64)(*(u16*)(rbp + 0x5fa0));
    rdx = (u64)(rbp + 0x3f80);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14112B1C0_sub_14113D1F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14113D235;
    rcx = (u64)(*(u16*)(rbp + 0x5fa0));
    rdx = (u64)(rbp + 0x3f80);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f80)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14113D1F0;
    goto L_14113D240;
    L_14113D235:;
    rcx = (u64)(rbx);
    rax = F_14112B1C0_sub_14113D1F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u8)(rax));
    L_14113D240:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14113D266;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14113D1F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    L_14113D266:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14113D292;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14113D1F0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x3f88) = (u16)(rsi);
    L_14113D292:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f68)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14113D2B7;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14113D1F0(rcx, rdx, r8, r9);
    L_14113D2B7:;
    r11 = (u64)(rsp + 0x60b0);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)(u32)(2ULL);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    if (zf) { rdi = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14113D2CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x18));
    if (zf) { rdi = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_141107250_sub_141106F80(u64, u64, u64, u64);
extern u8 g_rip_142C24CE0;
extern u8 g_rip_142C24CE1;
u64 F_14020ACA0_sub_141109950(u64, u64, u64, u64);
u64 F_141109C60_sub_141109950(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14110996F(u64, u64, u64, u64);
u64 F_141109C60_sub_14110996F(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14110D2A0(u64, u64, u64, u64);
u64 F_14073FD50_sub_14110D2A0(u64, u64, u64, u64);
u64 F_140863340_sub_14110D2A0(u64, u64, u64, u64);
u64 F_14073FD50_sub_14110D363(u64, u64, u64, u64);
extern u8 g_rip_142BA58A0;
extern u8 g_rip_142C256A8;
extern u8 g_rip_142FA5A60;
u64 F_14022D870_sub_14110E490(u64, u64, u64, u64);
u64 F_14024E0A0_sub_14110E490(u64, u64, u64, u64);
u64 F_14050E070_sub_14110E490(u64, u64, u64, u64);
u64 F_14110D480_sub_14110E490(u64, u64, u64, u64);
u64 F_14110D8F0_sub_14110E490(u64, u64, u64, u64);
u64 F_141268370_sub_14110E490(u64, u64, u64, u64);
u64 F_1414068F0_sub_14110E490(u64, u64, u64, u64);
u64 F_142362620_sub_14110E490(u64, u64, u64, u64);
u64 F_14022D870_sub_14110E5D0(u64, u64, u64, u64);
u64 F_14024E0A0_sub_14110E5D0(u64, u64, u64, u64);
u64 F_14050E070_sub_14110E5D0(u64, u64, u64, u64);
u64 F_142362620_sub_14110E5D0(u64, u64, u64, u64);
u64 F_141595D70_sub_14110F5EC(u64, u64, u64, u64);
u64 F_141596510_sub_14110F5EC(u64, u64, u64, u64);
u64 F_1408A8E00_sub_141129900(u64, u64, u64, u64);
u64 F_1408A8F80_sub_141129900(u64, u64, u64, u64);
u64 F_1411839B0_sub_141132FEE(u64, u64, u64, u64);
u64 F_141596610_sub_141132FEE(u64, u64, u64, u64);
u64 F_14114AC80_sub_141134720(u64, u64, u64, u64);
u64 F_14112C780_sub_141137F30(u64, u64, u64, u64);
u64 F_14114E280_sub_141137F30(u64, u64, u64, u64);
u64 F_14112C780_sub_141137FD4(u64, u64, u64, u64);
u64 F_141138053_sub_141137FD4(u64, u64, u64, u64);
u64 F_14114E280_sub_141137FD4(u64, u64, u64, u64);
u64 F_14112C780_sub_141138070(u64, u64, u64, u64);
u64 F_14114E280_sub_141138070(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_141138DEE_sub_141138D90(u64, u64, u64, u64);
extern u8 g_rip_142BA5A50;
extern u8 g_rip_1425E7340;
extern u8 g_rip_142F418D8;
extern u8 g_rip_142F418F8;
extern u8 g_rip_142F41910;
u64 F_1404E0F60_sub_14113A6A0(u64, u64, u64, u64);
u64 F_141149750_sub_14113A6A0(u64, u64, u64, u64);
u64 F_1415A67B0_sub_14113A6A0(u64, u64, u64, u64);
u64 F_14112C780_sub_14113C001(u64, u64, u64, u64);
u64 F_14114E280_sub_14113C001(u64, u64, u64, u64);
extern u8 g_rip_1427B8508;
extern u8 g_rip_142F41B68;
u64 F_1402130D0_sub_14113C4F0(u64, u64, u64, u64);
u64 F_1403E47D0_sub_14113C4F0(u64, u64, u64, u64);
u64 F_141125BF0_sub_14113C4F0(u64, u64, u64, u64);
u64 F_141126110_sub_14113C4F0(u64, u64, u64, u64);
u64 F_14113C4B6_sub_14113C4F0(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_141125F50_sub_14113ED20(u64, u64, u64, u64);
u64 F_141179530_sub_14113ED20(u64, u64, u64, u64);
u64 F_14113F6ED_sub_14113F730(u64, u64, u64, u64);
u64 F_14113F6FA_sub_14113F730(u64, u64, u64, u64);
u64 F_14113F70A_sub_14113F730(u64, u64, u64, u64);

u64 sub_1411013C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x73) = (u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110140F;
    *(u16*)(rdx + 0x18) = (u16)(0ULL);
    rax = (u64)(rdx + 0x38);
    *(u16*)(rdx + 0x38) = (u16)(r11);
    xmm[0] = (u64)(0);
    *(u16*)(rdx + 0x40) = (u16)(r11);
    *(u16*)(rdx) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x20) = (u16)(rax);
    rax = (u64)(0x8000000000000002ULL);
    *(u16*)(rdx + 0x30) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r11);
    *(u16*)(rdx + 0x28) = (u16)(r11);
    r8 = (u64)(*(u16*)(rdi + 0x3c0));
    L_14110140F:;
    rax = (u64)(r8 + 1);
    *(u16*)(rdi + 0x3c0) = (u16)(rax);
    rax = (u64)(*(u16*)(r13 + 0x290));
    xmm[0] = (u64)(*(u16*)(rax + rbp));
    rbp = (u64)(((rbp) + (0x10ULL)));
    zf = ((u64)(((rbp) + (0x10ULL))) == 0); sf = ((u64)(((rbp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141104486(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    xmm[3] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_141106F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    r9 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx + 8));
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141106F9E;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141106FB3;
    L_141106F9E:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141106FB3:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141106FC2;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141106FDA;
    L_141106FC2:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141106FDA:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141106FF8;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_141107250_sub_141106F80(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141106FF8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141109440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110944A;
    rcx = (u64)(u32)(1ULL);
    L_14110944A:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    L_141109450:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110947D;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110947D;
    rcx = (u64)(*(u16*)(rax + 0x48));
    rdx = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141109478;
    rcx = (u64)(*(u16*)(rax + 0x50));
    { u16 _a = (u16)(*(u16*)(r9 + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141109478;
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    L_141109478:;
    rax = (u64)(rdx);
    goto L_141109450;
    L_14110947D:;
    return rax;
    return rax;
}

u64 sub_141109950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141109A5D;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C24CE0));
    rcx = (u64)((u64)(&g_rip_142C24CE1));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141109996;
    L_141109980:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141109980;
    L_141109996:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C24CE0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 5);
    rax = F_14020ACA0_sub_141109950(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411099CF;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rsi));
    *(u8*)(rax + 0xc) = (u8)(0ULL);
    L_1411099CF:;
    *(u16*)(r14) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411099EC;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141109A01;
    L_1411099EC:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141109A01:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141109A10;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141109A28;
    L_141109A10:;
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
    L_141109A28:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141109A3E;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rbx);
    rax = F_141109C60_sub_141109950(rcx, rdx, r8, r9);
    L_141109A3E:;
    *(u8*)(rdi + 0xc) = (u8)((u8)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_141109A47:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141109A5D:;
    *(u8*)(rax + 0xc) = (u8)((u8)(rbp));
    goto L_141109A47;
    return rax;
}

u64 sub_14110996F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141109996;
    L_141109980:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141109980;
    L_141109996:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C24CE0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 5);
    rax = F_14020ACA0_sub_14110996F(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411099CF;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rsi));
    *(u8*)(rax + 0xc) = (u8)(0ULL);
    L_1411099CF:;
    *(u16*)(r14) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411099EC;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141109A01;
    L_1411099EC:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141109A01:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141109A10;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141109A28;
    L_141109A10:;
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
    L_141109A28:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141109A3E;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rbx);
    rax = F_141109C60_sub_14110996F(rcx, rdx, r8, r9);
    L_141109A3E:;
    *(u8*)(rdi + 0xc) = (u8)((u8)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_141109A47:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax + 0xc) = (u8)((u8)(rbp));
    goto L_141109A47;
    return rax;
}

u64 sub_14110AAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_14110D2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14073FD50_sub_14110D2A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110D462;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14110D462;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14073FD50_sub_14110D2A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x50));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14110D423;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14110D3AE;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14110D365;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14110D312;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110D312:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110D365:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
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
    rax = F_14073FD50_sub_14110D2A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110D3AE:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14073FD50_sub_14110D2A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14110D2A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14073FD50_sub_14110D2A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_14110D2A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14110D413;
    xmm[0] = (u64)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110D413:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110D423:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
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
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14110D462:;
    rax = F_14073FD50_sub_14110D2A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110D314(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14110D363(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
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
    rax = F_14073FD50_sub_14110D363(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    return rax;
}

u64 sub_14110D468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110E490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r15 = (u64)(rcx);
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x3c));
    rax = F_14110D8F0_sub_14110E490(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u8)(rax));
    rax = F_141268370_sub_14110E490(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x28));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14110E4DE;
    rcx = (u64)(*(u16*)(rbp + 0x30));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14110E4DE;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x3c));
    rdx = (u64)(rbp + 0x28);
    rax = F_14110D480_sub_14110E490(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14110E4DE;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14110E4E0;
    L_14110E4DE:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14110E4E0:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110E4F4;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14110E4F4;
    rax = (u64)(u32)(*(u16*)(&g_rip_142FA5A60));
    goto L_14110E5BA;
    L_14110E4F4:;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rax = F_1414068F0_sub_14110E490(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C256A8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F41240));
    rax = F_142362620_sub_14110E490(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (u64)(rax + 0x20);
    rax = F_14022D870_sub_14110E490(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x38);
    rax = F_14022D870_sub_14110E490(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rsi + 0x40);
    *(u16*)(r14 + 8) = (u16)(rax);
    rdx = (u64)(rsp + 0x58);
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(rsi + 0x20);
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x3c));
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    rax = F_14050E070_sub_14110E490(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi + 0x38);
    *(u16*)(rsi + 0x10) = (u16)(xmm[0]);
    rax = F_14024E0A0_sub_14110E490(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BA58A0));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142BA5898));
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(&g_rip_142BA58A0) = (u16)(r14);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rax) = (u16)(r14);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    L_14110E5BA:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110E5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r15 = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_142C256A8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F41240));
    r9 = (u64)(u32)(0xfffffffeULL);
    rax = F_142362620_sub_14110E5D0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (u64)(rax + 0x20);
    rax = F_14022D870_sub_14110E5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x38);
    rax = F_14022D870_sub_14110E5D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rsi + 0x40);
    *(u16*)(r14 + 8) = (u16)(rax);
    rcx = (u64)(rsi + 0x20);
    *(u16*)(r14) = (u16)(rax);
    rdx = (u64)(rbp);
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r15 + 0x38));
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r15 + 0x40));
    *(u16*)(rsi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r15 + 0x3c));
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    rax = F_14050E070_sub_14110E5D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r15 + 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi + 0x38);
    *(u16*)(rsi + 0x10) = (u16)(xmm[0]);
    rax = F_14024E0A0_sub_14110E5D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BA58A0));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142BA5898));
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(&g_rip_142BA58A0) = (u16)(r14);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rax) = (u16)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14110F5EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x5c) = (u16)(((*(u16*)(rsp + 0x5c)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rcx + 0x1c));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = F_141595D70_sub_14110F5EC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rsp + 0x20);
    rax = F_141596510_sub_14110F5EC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141129900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x1d8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(*(u16*)(r8 + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14112997E;
    L_141129920:;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x52));
    r8 = (u64)(u32)(*(u16*)(r8 + 0x54));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rdx)));
    zf = ((u64)(((r8) | (rdx))) == 0); sf = ((u64)(((r8) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14112996C;
    rax = (u64)(*(u16*)(rdi + 0x220));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141129955;
    rcx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_1408A8E00_sub_141129900(rcx, rdx, r8, r9);
    goto L_14112996C;
    L_141129955:;
    rcx = (u64)(u32)(*(u16*)(r8 + 0xa));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0xc));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408A8F80_sub_141129900(rcx, rdx, r8, r9);
    L_14112996C:;
    r8 = (u64)(*(u16*)(rdi + 0x1d8));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)(*(u16*)(r8 + 0x50));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141129920;
    L_14112997E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x5fULL)));
    zf = ((u8)((((u8)(rax)) | (0x5fULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x5fULL))) >> (7)) & 1; cf = 0; of = 0;
    { i32 _d = (i32)(*(u8*)(rax + 0x45c247b5)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)((u32)(rax));
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411299DC;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411299B0:;
    rcx = (u64)(u32)(*(u16*)(rdx + 4));
    rax = (u64)(rdx);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x324d4641ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411299D4;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(r8 + 0x18) = (u16)(rdx);
    rax = (u64)(u32)((u32)(rcx));
    if (zf) { rax = (u64)(u32)((u32)(r11)); }
    *(u16*)(r8 + 4) = (u16)((u32)(rax));
    L_1411299D4:;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411299B0;
    L_1411299DC:;
    return rax;
    return rax;
}

u64 sub_14112F6A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x50) = (u8)(((*(u8*)(rsp + 0x50)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rsp + 0x50)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rsp + 0x50)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rsp + 0x50)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    r11 = (u64)(rsp + 0x80);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141132FEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r9 = (u64)(rbx);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    rax = F_1411839B0_sub_141132FEE(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rdi);
    rax = F_141596610_sub_141132FEE(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141134720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rax = F_14114AC80_sub_141134720(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0xb0));
    r12 = (u64)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_141137F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141137F53;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    L_141137F53:;
    rax = (u64)(*(u16*)(rdi + 0x600));
    r8 = (u64)(u32)(0xffffULL);
    rbp = (u64)(*(u16*)(rax + 0x20));
    rdx = (u64)(*(u16*)(rax + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141137F9D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x37ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141137F9D;
    rax = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_141137F7F;
    rax = (u64)(u32)((u16)(r8));
    goto L_141137F91;
    L_141137F7F:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rcx = (u64)(u32)(*(u16*)(rdx + 2));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x6e));
    L_141137F91:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)(0xbULL);
    if (!cf) { rbx = (u64)(u32)((u32)(rcx)); }
    L_141137F9D:;
    rax = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141137FAA;
    rax = (u64)(u32)((u16)(r8));
    goto L_141137FBE;
    L_141137FAA:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rcx = (u64)(u32)(*(u16*)(rdx + 2));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(*(u16*)(rcx + rax*2));
    L_141137FBE:;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14113803E;
    rcx = (u64)(u32)(*(u16*)(rbp + 2));
    rax = (u64)(u32)((u16)(rax));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax + rax*4);
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r14*8 + 4));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14113803E;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14112C780_sub_141137F30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 2));
    r9 = (u64)(rsp + 0x20);
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + r14*8);
    rax = F_14114E280_sub_141137F30(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x24));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsi + 8) = (u16)(xmm[0]);
    *(u16*)(rsi + 4) = (u16)(xmm[1]);
    goto L_141138053;
    L_14113803E:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x130));
    rax = (u64)(u32)(*(u16*)(rdi + 0x138));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    L_141138053:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141137FD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rax + rax*4);
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r14*8 + 4));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14113803E;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14112C780_sub_141137FD4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 2));
    r9 = (u64)(rsp + 0x20);
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + r14*8);
    rax = F_14114E280_sub_141137FD4(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x24));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsi + 8) = (u16)(xmm[0]);
    *(u16*)(rsi + 4) = (u16)(xmm[1]);
    return F_141138053_sub_141137FD4(rcx, rdx, r8, r9);
    L_14113803E:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x130));
    rax = (u64)(u32)(*(u16*)(rdi + 0x138));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141138070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(rdx);
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(rcx);
    if (!zf) goto L_14113809B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14113809B:;
    rax = (u64)(*(u16*)(rsi + 0x600));
    rbx = (u64)(rbx + rbx*4);
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(rax + 0x20));
    rdi = (u64)(u32)(*(u16*)(r8 + 2));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) | (rax)));
    zf = ((u64)(((rdi) | (rax))) == 0); sf = ((u64)(((rdi) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + rbx*8 + 4));
    rax = F_14112C780_sub_141138070(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + rbx*8 + 4));
    rbx = (u64)(rbx + 1);
    rdx = (u64)(rdi + rbx*8);
    rcx = (u64)(rsi);
    r9 = (u64)(rsp + 0x20);
    rax = F_14114E280_sub_141138070(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141138750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x76bef7be))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x76bef7be)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x76bef7be)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 + 0x43))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 + 0x43)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 + 0x43)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141138800;
    rax = (u64)(*(u16*)(r8 + 0x38));
    rdi = (u64)(u32)(*(u16*)(r8 + 8));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 2));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + 0x3d0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x420));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411387B7;
    { u8 _r = (u8)(*(u8*)(r8 + 0x58)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411387B7;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    rdx = (u64)(u32)(*(u16*)(rcx + 2));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rdi) * (long long)(0x1cULL)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1411387B7:;
    xmm[4] = (u64)(*(u16*)(rdx + 8));
    xmm[2] = (u64)(*(u16*)(rdx + 0x14));
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10) = (u16)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rbx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r11)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r11) = (u16)(xmm[3]);
    L_141138800:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rdx) = (u16)(0ULL);
    *(u16*)(r8) = (u16)(0x3f800000ULL);
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x3d0));
    rax = (u64)(*(u16*)(rax + 0x428));
    return rax;
    return rax;
}

u64 sub_141138D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rcx));
    rcx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(u32)(*(u16*)(rdx + rcx + 0x54));
    xmm[0] = (u64)(*(u16*)(rdx + rcx + 0x4c));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141138D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rdx);
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    if (!zf) goto L_141138DB6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141138DB6:;
    rax = (u64)(*(u16*)(rdi + 0x600));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141138DCE;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    return F_141138DEE_sub_141138D90(rcx, rdx, r8, r9);
    L_141138DCE:;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    rdx = (u64)(u32)(*(u16*)(rcx + 2));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rsi) * (long long)(0x58ULL)));
    xmm[0] = (u64)(*(u16*)(rdx + rcx + 0x4c));
    return rax;
}

u64 sub_1411390D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rcx);
    if (!zf) goto L_1411390E6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1411390E6:;
    rdx = (u64)(*(u16*)(rbx + 0x600));
    r8 = (u64)(*(u16*)(rdx + 0x30));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411390FA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14113911E;
    L_1411390FA:;
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14113910C;
    rax = (u64)(u32)(0xffffULL);
    goto L_14113911E;
    L_14113910C:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rcx = (u64)(u32)(*(u16*)(rdx + 2));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdi*2));
    L_14113911E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u16)(rax));
    rcx = (u64)(rax + rax*8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8 + 0x50));
    rcx = (u64)((u64)(&g_rip_142BA5A50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(rax); }
    rax = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14113A6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rsp)), _b = (u32)(*(u16*)(rbp + 0xe8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14113A8C4;
    *(u16*)(rsp + 0x90) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp + 0x80) = (u16)(xmm[8]);
    xmm[8] = (u64)(0);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[6]);
    L_14113A6D1:;
    rax = (u64)(u32)(*(u16*)(rbp + 0xdc));
    rdi = (u64)(u32)(*(u16*)(rbp + 0xda));
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) | (rax)));
    zf = ((u64)(((rdi) | (rax))) == 0); sf = ((u64)(((rdi) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rsi + rsi*2);
    r14 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + rax*2 + 2));
    rcx = (u64)(u32)(*(u16*)(rdi + r14*2));
    rdx = (u64)(u32)(*(u16*)(r9 + rax*4));
    rax = (u64)(u32)(*(u16*)(rdi + r14*2 + 4));
    rdx = (u64)(u32)((((u32)(rdx)) & (*(u16*)(r9 + rcx*4))));
    zf = ((u32)((((u32)(rdx)) & (*(u16*)(r9 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdx)) & (*(u16*)(r9 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(r9 + rax*4)) & (u16)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14113A89A;
    r8 = (u64)(*(u16*)(rsp + 0xe8));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    rax = F_141149750_sub_14113A6A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(u32)(3ULL);
    rbx = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(r15 + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(r15 + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r15 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)(r12);
    rax = (u64)(rbx + 0x10);
    *(u16*)(rbx + 8) = (u16)(0x3f800000ULL);
    L_14113A750:;
    *(u16*)(rax) = (u16)(r12);
    *(u16*)(rax + 8) = (u16)((u32)(r12));
    rax = (u64)(rax + 0xc);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14113A750;
    xmm[1] = (u64)(xmm[8]);
    rcx = (u64)(rbx);
    rax = F_1415A67B0_sub_14113A6A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + r14*2));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142F418D8));
    xmm[0] = (u64)(*(u16*)(rax + rcx*4));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + rcx*4 + 8));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + r14*2 + 2));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142F418D8));
    xmm[0] = (u64)(*(u16*)(rax + rcx*4));
    *(u16*)(rbx + 0x1c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + rcx*4 + 8));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + r14*2 + 4));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142F418D8));
    xmm[0] = (u64)(*(u16*)(rax + rcx*4));
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + rcx*4 + 8));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0xec));
    rdx = (u64)(u32)(*(u16*)(rbp + 0xea));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax + rax*2);
    xmm[6] = (u64)(*(u16*)(rdx + rcx*4 + 4));
    xmm[2] = (u64)(*(u16*)(rdx + rcx*4));
    xmm[4] = (u64)(xmm[6]);
    xmm[3] = (u64)(*(u16*)(rdx + rcx*4 + 8));
    xmm[5] = (u64)(xmm[6]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rsp + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x6c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsp + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsp + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsp + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[6]);
    *(u16*)(rbx + 4) = (u16)(xmm[4]);
    *(u16*)(rbx + 8) = (u16)(xmm[5]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x14));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rbx + 0xc) = (u16)(xmm[1]);
    r9 = (u64)(*(u16*)(&g_rip_142F418F8));
    L_14113A89A:;
    rax = (u64)(u32)(*(u16*)(rbp + 0xe8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14113A6D1;
    xmm[8] = (u64)(*(u16*)(rsp + 0x80));
    xmm[7] = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0xa0));
    L_14113A8C4:;
    rcx = (u64)((u64)(&g_rip_142F41910));
    rax = F_1404E0F60_sub_14113A6A0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xf8));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp)) + (cf ? 1 : 0)));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    if (!zf) goto L_14113A907;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14113A907:;
    rax = (u64)(*(u16*)(rbx + 0x3d0));
    rcx = (u64)(*(u16*)(rax + 0x1d8));
    rax = (u64)(u32)(*(u16*)(rcx + 0xda));
    rcx = (u64)(u32)(*(u16*)(rcx + 0xdc));
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14113C001(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    if (!zf) goto L_14113C017;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14113C017:;
    rax = (u64)(*(u16*)(r14 + 0x3d0));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    rdx = (u64)(*(u16*)(rax + 0x1d8));
    r9 = (u64)(u32)(*(u16*)(rdx + 0x100));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14113C064;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x102));
    rax = (u64)(u32)(*(u16*)(rdx + 0x104));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14113C050:;
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(rax + rax*8);
    { u16 _a = (u16)(*(u16*)(rcx + rdx*4)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14113C07F;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14113C050;
    L_14113C064:;
    *(u16*)(rsi) = (u16)(r10);
    rax = (u64)(rsi);
    *(u16*)(rsi + 8) = (u16)((u32)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14113C07F:;
    rax = (u64)(rax + rax*8);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbx = (u64)(u32)(*(u16*)(rcx + rax*4 + 8));
    rdi = (u64)(rcx + rdx*4);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_14112C780_sub_14113C001(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi + 0xc);
    rcx = (u64)(r14);
    rax = F_14114E280_sub_14113C001(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x24));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14113C4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x24ULL)));
    zf = ((u8)((((u8)(rax)) & (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u16*)(rsp + 0x2c) = (u16)(0x18ULL);
    rax = F_1403E47D0_sub_14113C4F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rsi));
    r12 = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x190)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427B8508));
    rcx = (u64)(rdi);
    r8 = (u64)(rax);
    rax = F_1402130D0_sub_14113C4F0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(&g_rip_142F41B68));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0xd0)))(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(*(u8*)(rsi + 0x341));
    rcx = (u64)(*(u16*)(rsi + 0x3d0));
    rbx = (u64)(*(u16*)(rax + 0x28));
    rax = F_141126110_sub_14113C4F0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rsi = (u64)(r15 + 4);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14113C590:;
    rax = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 0xf);
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0xa));
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x70) = (u16)((u32)(r15));
    rax = (u64)(u32)(0xaaaaaaabULL);
    *(u16*)(rsp + 0x70) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x11));
    *(u8*)(rsp + 0x72) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x80) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 2));
    *(u16*)(rsp + 0x82) = (u16)((u16)(rcx));
    rcx = (u64)(rdi);
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsp + 0x80))); rdx = 0;
    rax = (u64)(u32)(0xaaaaaaabULL);
    *(u16*)(r8 + 8) = (u16)(r15);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rdx));
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsp + 0x70))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 4) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0xa));
    r9 = (u64)(u32)(1ULL);
    r10 = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x70) = (u16)((u32)(r15));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x70) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x11));
    *(u8*)(rsp + 0x72) = (u8)((u8)(rax));
    rax = (u64)(u32)(0xaaaaaaabULL);
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsp + 0x70))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) + (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0xd8)))(rcx, rdx, r8, r9);
    rsi = (u64)(rsi + 0xc);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14113C590;
    rax = (u64)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x88));
    return F_14113C4B6_sub_14113C4F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rcx + 0x341));
    rcx = (u64)(*(u16*)(rcx + 0x3d0));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141125BF0_sub_14113C4F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14113CE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)((((u8)(*(u8*)(rbx)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbx)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7298));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x1d8));
    rcx = (u64)(((rcx) + (0xa0ULL)));
    zf = ((u64)(((rcx) + (0xa0ULL))) == 0); sf = ((u64)(((rcx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x14));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_14113ED20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd78b0000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd78b0000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd78b0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14113ED41;
    rcx = (u64)(*(u16*)(rbx + 0x3d0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141125F50_sub_14113ED20(rcx, rdx, r8, r9);
    L_14113ED41:;
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141179530_sub_14113ED20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14113F730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xffULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xffULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xffULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(rbx + 1);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + rcx*8 + 0x40) = (u16)(xmm[0]);
    return F_14113F6ED_sub_14113F730(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return F_14113F6FA_sub_14113F730(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rbx);
    *(u16*)(rdx + 8) = (u16)(rbx);
    return F_14113F70A_sub_14113F730(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
