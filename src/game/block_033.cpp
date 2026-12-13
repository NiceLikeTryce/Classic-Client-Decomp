#include "wow/types.h"

namespace wow {


void sub_1408685E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[8](p); }

void sub_140873500(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[16](p); }


extern void T_sub_14087F820(void*, void*, long long, u32);
void sub_14087F820(u8* a, u8* b, u8 c) { long long n = (b - a) >> 1; T_sub_14087F820(a, b, n, c); }

void sub_140875130(u8* a, u32 i, u8 c) { *(*reinterpret_cast<u8**>(a + 0x78) + (u32)(i - *reinterpret_cast<u32*>(a + 0x38))) = c; }

void sub_140861ED0(u8* a, void** b) { reinterpret_cast<void (*)(void*, void*)>(*reinterpret_cast<void**>(a + 8))(*reinterpret_cast<void**>(a + 0x18), *b); }

void sub_140875610(u8* a, u32 i, u16 c) { *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(a + 0x78) + (u64)(u32)(i - *reinterpret_cast<u32*>(a + 0x38)) * 2) = c; }

void sub_140875B10(u8* a, u32 i, u32 v) { reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x78))[(u32)(i - *reinterpret_cast<u32*>(a + 0x38))] = v; }

extern u8 g1_sub_14086AB80, g2_sub_14086AB80, g3_sub_14086AB80; extern void A_sub_14086AB80(void*); extern void B_sub_14086AB80(void*, void*, void*); extern void T_sub_14086AB80(void*);

extern void T_sub_140863320(void*, void*, u32, u32);

extern u32 A_sub_1408629B0(void*); extern u8 g_sub_1408629B0; extern void B_sub_1408629B0(void*, void*, void*, u32); extern void C_sub_1408629B0(void*, u32, void*, u8);

extern void A_sub_140863BF0(void*, u32); extern u8 g_sub_140863BF0; extern void B_sub_140863BF0(u32, u32, u32, void*, void*, void*);
void sub_140863BF0(void* a, void* b, u8 c) { if (c) { u8 buf[0x100]; A_sub_140863BF0(buf, 0x100); B_sub_140863BF0(0x85100086, 0, 0, &g_sub_140863BF0, b, buf); } (*reinterpret_cast<void(***)(void*, u8)>(a))[5](a, 1); }

extern u8 g1_sub_14086A810, g2_sub_14086A810; extern void A_sub_14086A810(u32, u32, u32, void*); u8 sub_14086A810(u8* p, u8 d) { if (p[0x1c1]) A_sub_14086A810(0x85100086, 0, 0, &g1_sub_14086A810); if ((*reinterpret_cast<u8(***)(void*)>(p))[0x12](p)) return 1; if (d) A_sub_14086A810(0x85100086, 0, 0, &g2_sub_14086A810); (*reinterpret_cast<void(***)(void*, u8)>(p))[5](p, 1); return 0; }


void sub_140861EE0(u8* p, u32 d) { void (**b)(u32) = *reinterpret_cast<void(***)(u32)>(p + 0xb8); void (**e)(u32) = b + *reinterpret_cast<u64*>(p + 0xc0); for (; b != e; ++b) { if (*b) (*b)(d); } }

extern u32 g_sub_140863080; extern void T_sub_140863080(u32, u32); void sub_140863080(u8* p) { T_sub_140863080(g_sub_140863080, *reinterpret_cast<u32*>(p + 0x40)); }

extern void A_sub_140865900(void*, void*, u32); u8 sub_140865900(u64, void* b, void* c, u32 d) { A_sub_140865900(b, c, d); return 1; }

extern void A_sub_1408685F0(void*, u32); extern void T_sub_1408685F0(void*, u32); void sub_1408685F0(u32 a, u8* b, void* c) { A_sub_1408685F0(c, a); A_sub_1408685F0(c, *reinterpret_cast<u32*>(b)); T_sub_1408685F0(c, *reinterpret_cast<u16*>(b + 4)); }


u8 sub_140873610(u8* p) { return *reinterpret_cast<u64*>(p + 0x80) == 0; }

void sub_140875B20(u8* p, u32* d) { if (!d) return; for (u32 i = 0; i < *reinterpret_cast<u32*>(p + 0x48); ++i) { u32* arr = *reinterpret_cast<u32**>(p + 0x78); u32 base = *reinterpret_cast<u32*>(p + 0x38); arr[d[i * 2] - base] = arr[d[i * 2 + 1] - base]; } }

u8 sub_140875B70(u8* p, u32 d, u32 e) { u32* ptr = *reinterpret_cast<u32**>(p + 0x78) + (d - *reinterpret_cast<u32*>(p + 0x38)); u8 eq = (*ptr == (u32)-2); *ptr = *reinterpret_cast<u32*>(p + 0x40) + e; return eq; }

extern u8 a_sub_140858A80; extern u8 b_sub_140858A80; extern void f1_sub_140858A80(); extern void f2_sub_140858A80(); extern void A_sub_140858A80(void*, void*, u32); extern void T_sub_140858A80(); void sub_140858A80() { A_sub_140858A80(&a_sub_140858A80, reinterpret_cast<void*>(f1_sub_140858A80), 0); A_sub_140858A80(&b_sub_140858A80, reinterpret_cast<void*>(f2_sub_140858A80), 0); T_sub_140858A80(); }


extern void T_sub_140863320(u8*, u64, u32, u32); void sub_140863320(u8* p, u64 b) { T_sub_140863320(p, b, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x18), 0); }



extern u32 A_sub_1408629B0(u8*); extern u8 g_sub_1408629B0; extern void B_sub_1408629B0(u8*, u8*, u8*, u32); extern void C_sub_1408629B0(u8*, u32, u8*, u8); void sub_1408629B0(u8* a, u8* b, u32 c) { u8 buf[0x100]; u32 n = A_sub_1408629B0(buf); B_sub_1408629B0(buf, &g_sub_1408629B0, a, n); C_sub_1408629B0(b, c, buf, 1); }

u32* sub_14085F410(u32* a, u32* b, u32* c) { for (; a != b; ++a, ++c) { u32 t = *a; *a = *c; *c = t; } return c; }

extern u8 a_sub_14086AB80, b_sub_14086AB80; extern void A_sub_14086AB80(u8*); extern void B_sub_14086AB80(u8*, u8*, u8*); extern void C_sub_14086AB80(u8*); void sub_14086AB80(u8* p) { A_sub_14086AB80(&a_sub_14086AB80); u8 buf[0x28]; B_sub_14086AB80(&b_sub_14086AB80, buf, reinterpret_cast<u8*>(&p)); C_sub_14086AB80(&a_sub_14086AB80); }

struct E_sub_14087F800 { u64 a, b; };
void F1_sub_14087F800(E_sub_14087F800*, E_sub_14087F800*, long long, u64);
void sub_14087F800(E_sub_14087F800* c, E_sub_14087F800* d, u64 r8) { F1_sub_14087F800(c, d, d - c, r8); }

u8 sub_14085A9A8(u8* c) { return *(u8*)(c + 3); }

extern u8 g_rip_1425E6A50;
u64 F_14020AD90_sub_14084AAF2(u64, u64, u64, u64);
u64 F_14084AAA3_sub_14084AAF2(u64, u64, u64, u64);
extern u8 g_rip_142C15131;
u64 F_140856F80_sub_140857600(u64, u64, u64, u64);
u64 F_14088BA50_sub_1408581C0(u64, u64, u64, u64);
extern u8 g_rip_1408583E0;
extern u8 g_rip_142BE4C10;
extern u8 g_rip_142C15230;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142D15A50;
extern u8 g_rip_142D15A58;
extern u8 g_rip_142D16CE0;
extern u8 g_rip_142D16ED0;
u64 F_140209E60_sub_1408589A6(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408589A6(u64, u64, u64, u64);
u64 F_1404E0910_sub_1408589A6(u64, u64, u64, u64);
u64 F_1404E0940_sub_1408589A6(u64, u64, u64, u64);
u64 F_1408624E0_sub_1408589A6(u64, u64, u64, u64);
u64 F_140859930_sub_140859D90(u64, u64, u64, u64);
u64 F_14085CC60_sub_14085EC00(u64, u64, u64, u64);
u64 F_14085EED0_sub_14085F6DC(u64, u64, u64, u64);
u64 F_14020AD90_sub_14085FAF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14085FB80(u64, u64, u64, u64);
u64 F_14020AD90_sub_14085FCA6(u64, u64, u64, u64);
extern u8 g_rip_14275DC58;
extern u8 g_rip_142C15908;
u64 F_14020AD90_sub_14085FCF0(u64, u64, u64, u64);
u64 F_14085FC40_sub_14085FCF0(u64, u64, u64, u64);
extern u8 g_rip_142C15A60;
u64 F_140209E60_sub_1408603F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408603F0(u64, u64, u64, u64);
u64 F_14085F6F0_sub_1408603F0(u64, u64, u64, u64);
u64 F_14085F970_sub_1408603F0(u64, u64, u64, u64);
u64 F_14085FA90_sub_1408603F0(u64, u64, u64, u64);
extern u8 g_rip_14275DDB0;
extern u8 g_rip_142B8F540;
u64 F_14020AD90_sub_140860C20(u64, u64, u64, u64);
u64 F_14086B9B0_sub_140860C20(u64, u64, u64, u64);
u64 F_1406CEA20_sub_140862299(u64, u64, u64, u64);
u64 F_14085BF40_sub_140863490(u64, u64, u64, u64);
extern u8 g_rip_142B8F560;
extern u8 g_rip_142D15AC8;
u64 F_1404E0910_sub_1408635A9(u64, u64, u64, u64);
u64 F_1404E0940_sub_1408635A9(u64, u64, u64, u64);
u64 F_14085ECB0_sub_1408635A9(u64, u64, u64, u64);
u64 F_1404E0910_sub_140863ED0(u64, u64, u64, u64);
u64 F_1404E0940_sub_140863ED0(u64, u64, u64, u64);
u64 F_14085ECB0_sub_140863ED0(u64, u64, u64, u64);
u64 F_14085FFF0_sub_140863ED0(u64, u64, u64, u64);
u64 F_140860AA0_sub_140863ED0(u64, u64, u64, u64);
u64 F_14085FFF0_sub_140863F03(u64, u64, u64, u64);
u64 F_140860AA0_sub_140863F03(u64, u64, u64, u64);
u64 F_14020AD90_sub_140864D40(u64, u64, u64, u64);
u64 F_140865920_sub_140864D40(u64, u64, u64, u64);
u64 F_14086E990_sub_140864D40(u64, u64, u64, u64);
extern u8 g_rip_14275E170;
u64 F_1423881D0_sub_140867DA9(u64, u64, u64, u64);
u64 F_14086CA70_sub_140868424(u64, u64, u64, u64);
u64 F_14086BBBE_sub_14086BBD0(u64, u64, u64, u64);
u64 F_14086BFA0_sub_14086BE80(u64, u64, u64, u64);
extern u8 g_rip_14275E970;
extern u8 g_rip_14275EB68;
u64 F_140209E60_sub_140872400(u64, u64, u64, u64);
u64 F_14020AD90_sub_140872400(u64, u64, u64, u64);
u64 F_140881E10_sub_1408734E7(u64, u64, u64, u64);
u64 F_140881EA0_sub_1408752E0(u64, u64, u64, u64);
extern u8 g_rip_142C15B20;
u64 F_14020ACA0_sub_140877560(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140877560(u64, u64, u64, u64);
u64 F_14087C7E0_sub_140877DF0(u64, u64, u64, u64);
u64 F_140881D40_sub_140878A84(u64, u64, u64, u64);
u64 F_14087ED28_sub_14087EDF4(u64, u64, u64, u64);
u64 F_14087EE50_sub_14087EED0(u64, u64, u64, u64);
u64 F_14087C5A0_sub_14087F840(u64, u64, u64, u64);
u64 F_14087C7E0_sub_14087F860(u64, u64, u64, u64);
u64 F_14087CB50_sub_14087F880(u64, u64, u64, u64);

u64 sub_14084AAF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14084AAF2(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14084AB33;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14084AAF2(rcx, rdx, r8, r9);
    L_14084AB33:;
    rax = (u64)(rbx);
    return F_14084AAA3_sub_14084AAF2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14084AD08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_14084FEE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140850542(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r13 + 0x20));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140856469(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    return rax;
}

u64 sub_140856B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1408572D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C15131));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    return rax;
}

u64 sub_140857600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_140856F80_sub_140857600(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    r9 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    r9 = (u64)(((r9) + (rdx)));
    zf = ((u64)(((r9) + (rdx))) == 0); sf = ((u64)(((r9) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140857632;
    L_140857620:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u8*)(r8) = (u8)((u8)(rcx));
    r8 = (u64)(r8 + 1);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140857620;
    L_140857632:;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r10);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140857B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x49000015ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(rbx + rbx*2);
    r8 = (u64)(rdx + rax*8);
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdx + rcx*8);
    return rax;
}

u64 sub_1408581C0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14088BA50_sub_1408581C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408589A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142D15A58));
    rax = F_1404E0910_sub_1408589A6(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142D15A50));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140858A13;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1408589E5;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C15230));
    rax = F_14020AD90_sub_1408589A6(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_1408589E5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140858A06;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE4C10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408589A6(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_140858A06:;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1408589A6(rcx, rdx, r8, r9);
    L_140858A13:;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rcx = (u64)((u64)(&g_rip_142D16CE0));
    rax = (u64)(*(u16*)(0x58));
    r8 = (u64)(u32)(0x318ULL);
    *(u16*)(&g_rip_142D15A50) = (u16)(rdi);
    rax = (u64)(*(u16*)(rax + rdx*8));
    rdx = (u64)((u64)(&g_rip_1408583E0));
    *(u16*)(r8 + rax) = (u16)(rdi);
    rax = F_1408624E0_sub_1408589A6(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1408583E0));
    rcx = (u64)((u64)(&g_rip_142D16ED0));
    rax = F_1408624E0_sub_1408589A6(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D15A58));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1408589A6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140859690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x480099d3ULL);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(r15);
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140859D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(rsi);
    rax = F_140859930_sub_140859D90(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14085B2D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xe0ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xe0ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xe0ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(r10 + r10*4);
    r8 = (u64)(rbp + 0x50);
    return rax;
}

u64 sub_14085EC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return F_14085CC60_sub_14085EC00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14085F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rbp)));
    zf = ((u64)(((r10) + (rbp))) == 0); sf = ((u64)(((r10) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r10);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    return rax;
}

u64 sub_14085F6DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14085EED0_sub_14085F6DC(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14085FAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_14085FAF0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14085FB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14085FB80(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    return rax;
}

u64 sub_14085FB96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14085FCA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14085FCA6(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14085FCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14275DC58));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0x190)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14085FD33;
    rcx = (u64)(*(u16*)(rcx + 0x180));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C15908));
    rax = F_14020AD90_sub_14085FCF0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x180) = (u16)(rdi);
    L_14085FD33:;
    rcx = (u64)(rbx + 0x160);
    rax = F_14085FC40_sub_14085FCF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408603F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0xb0)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14086041A;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    rdx = (u64)((u64)(&g_rip_142C15A60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408603F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(rsi);
    L_14086041A:;
    rcx = (u64)(rbx + 0x78);
    rax = F_14085F6F0_sub_1408603F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x58);
    rax = F_14085F970_sub_1408603F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14086044F;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408603F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    L_14086044F:;
    rcx = (u64)(rbx + 0x28);
    rax = F_14085FA90_sub_1408603F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14086047B;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408603F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    L_14086047B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14086048E;
    rdx = (u64)(u32)(0x1c8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1408603F0(rcx, rdx, r8, r9);
    L_14086048E:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14086058E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140860A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x3b) = (u16)((*(u16*)(rax + 0x3b)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b)) == 0);
    return rax;
    if (zf) goto L_140860A70;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_140860A70:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140860C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x128));
    rbx = (u64)(rcx*8);
    rdx = (u64)(*(u16*)(rbx + r8 + 0x10));
    rcx = (u64)(*(u16*)(rbx + rax));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x180));
    rdx = (u64)((u64)(&g_rip_14275DDB0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xedeULL);
    *(u16*)(rax + rbx + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rdi + 0x180));
    *(u16*)(rax + rbx + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(rdi + 0x180));
    *(u16*)(rax + rbx + 0x20) = (u16)(rcx);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x198) = (u16)((*(u16*)(rdi + 0x198)) - 1); zf = ((u16)(*(u16*)(rdi + 0x198)) == 0);
    rax = F_14020AD90_sub_140860C20(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142B8F540));
    rax = F_14086B9B0_sub_140860C20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408619DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140862299(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx - 0x36ccfe11));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1406CEA20_sub_140862299(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x15))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x15)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x15)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140862340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_1408625DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rax)));
    zf = ((u64)(((r8) ^ (rax))) == 0); sf = ((u64)(((r8) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    return rax;
}

u64 sub_140862670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rbp + 0xe0) = (u16)((*(u16*)(rbp + 0xe0)) - 1); zf = ((u16)(*(u16*)(rbp + 0xe0)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408626D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1408626D0:;
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14086272D;
    rax = (u64)(u32)((u32)(r11));
    rdx = (u64)(rax*4);
    rax = (u64)(*(u16*)(r14 + 0x40));
    rcx = (u64)(u32)(*(u16*)(rdx + rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14086272D;
    rax = (u64)(*(u16*)(r15 + 0x178));
    r8 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rax + rdx + 2));
    rdx = (u64)(((rdx) + (r12)));
    zf = ((u64)(((rdx) + (r12))) == 0); sf = ((u64)(((rdx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_140862700:;
    rcx = (u64)((long long)(short)(*(u16*)(rdx)));
    rax = (u64)(0xffffffffffffffffULL);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    L_140862710:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140862710;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140862723;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_140862723:;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140862700;
    L_14086272D:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1408626D0;
    *(u16*)(rdi + 4) = (u16)(((*(u16*)(rdi + 4)) + ((u32)(r10))));
    zf = ((u16)(((*(u16*)(rdi + 4)) + ((u32)(r10)))) == 0); sf = ((u16)(((*(u16*)(rdi + 4)) + ((u32)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140863490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(*(u16*)(rdx + 0x90));
    return F_14085BF40_sub_140863490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408635A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x24b251aULL)));
    zf = ((u32)((((u32)(rax)) | (0x24b251aULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x24b251aULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rbx);
    rax = F_1404E0910_sub_1408635A9(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x78);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_142B8F560));
    rax = F_14085ECB0_sub_1408635A9(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D15AC8));
    rax = F_1404E0940_sub_1408635A9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408637AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r15 + 0x160));
    rcx = (u64)(*(u16*)(r12 + rax));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r12 + rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(r12 + rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12 + rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408637C9;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1408637CD;
    L_1408637C9:;
    rax = (u64)(*(u16*)(rbx + 8));
    L_1408637CD:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408637F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    return rax;
}

u64 sub_140863ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863EEA;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    L_140863EEA:;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    L_140863EEF:;
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_140860AA0_sub_140863ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x78);
    rsi = (u64)(rax);
    rdx = (u64)(rsp + 0x78);
    rax = F_14085FFF0_sub_140863ED0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(rax) = (u16)(rsi);
    *(u8*)(rsi + 0x14) = (u8)(((*(u8*)(rsi + 0x14)) & (0xfbULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x14)) & (0xfbULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x14)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((u8)(rbp));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (2ULL)));
    zf = ((u8)((((u8)(rcx)) | (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(4ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (2ULL)));
    zf = ((u8)((((u8)(rcx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x14) = (u8)(((*(u8*)(rsi + 0x14)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + 0x14)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x14)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140863F8B;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140863F8B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsp + 0x90));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf0)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rdi = (u64)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140863F8B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863F77;
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x70)))(rcx, rdx, r8, r9);
    L_140863F77:;
    *(u16*)(rsi) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863F8B;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    L_140863F8B:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1c1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140863EEF;
    rcx = (u64)((u64)(&g_rip_142D15AC8));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_1404E0910_sub_140863ED0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x28);
    rcx = (u64)((u64)(&g_rip_142B8F560));
    rax = F_14085ECB0_sub_140863ED0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D15AC8));
    rax = F_1404E0940_sub_140863ED0(rcx, rdx, r8, r9);
    goto L_140863EEF;
    return rax;
}

u64 sub_140863F03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(rbx);
    rax = F_140860AA0_sub_140863F03(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x78);
    rsi = (u64)(rax);
    rdx = (u64)(rsp + 0x78);
    rax = F_14085FFF0_sub_140863F03(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(rax) = (u16)(rsi);
    *(u8*)(rsi + 0x14) = (u8)(((*(u8*)(rsi + 0x14)) & (0xfbULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x14)) & (0xfbULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x14)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((u8)(rbp));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (2ULL)));
    zf = ((u8)((((u8)(rcx)) | (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(4ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (2ULL)));
    zf = ((u8)((((u8)(rcx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140864D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x120));
    rsi = (u64)(u32)((u8)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140864D7E;
    { u16 _a = (u16)(*(u16*)(rax + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140864D84;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140864D7E:;
    { u16 _a = (u16)(*(u16*)(rax + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140864DEB;
    L_140864D84:;
    rdx = (u64)(u32)(*(u16*)(rax + 0x2c));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_14086E990_sub_140864D40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x120));
    rdx = (u64)(rbp);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    r9 = (u64)(u32)(*(u16*)(rax + 0x38));
    rax = F_140865920_sub_140864D40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140864DE6;
    rax = F_14020AD90_sub_140864D40(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140864DE6:;
    rax = F_14020AD90_sub_140864D40(rcx, rdx, r8, r9);
    L_140864DEB:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140867DA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = F_1423881D0_sub_140867DA9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x180));
    r9 = (u64)((u64)(&g_rip_14275E170));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140868424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14086CA70_sub_140868424(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x180));
    rsi = (u64)(rsp + 0x90);
    rdi = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_14086A0CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x48ff9a0cULL);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x128));
    rdx = (u64)((u64)(&g_rip_14275DDB0));
    return rax;
}

u64 sub_14086BBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x18));
    *(u16*)(rdx + 0x10) = (u16)(rcx);
    return rax;
    rax = (u64)(r11 + r11*2);
    *(u16*)(rdx + 8) = (u16)(r8);
    rcx = (u64)(r9 + rax*4);
    return F_14086BBBE_sub_14086BBD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14086BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r9 + r10);
    L_14086BE90:;
    rax = (u64)(u32)(*(u16*)(rcx - 4));
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdx + rcx) = (u16)((u32)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14086BE90;
    rax = (u64)(rbx + rbp*4);
    *(u16*)(r14) = (u16)(rbx);
    *(u16*)(r14 + 8) = (u16)(rax);
    rcx = (u64)(rax);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    return F_14086BFA0_sub_14086BE80(rcx, rdx, r8, r9);
    r11 = (u64)(rax*4);
    rdx = (u64)(rbx);
    r8 = (u64)(r11 + r10);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14086BEE5;
    L_14086BED0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    r8 = (u64)(r8 + 4);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14086BED0;
    r10 = (u64)(*(u16*)(rsi));
    L_14086BEE5:;
    *(u16*)(r14) = (u16)(rbx);
    rcx = (u64)(r9 + r10);
    rax = (u64)(r11 + r10);
    *(u16*)(r14 + 8) = (u16)(rcx);
    return rax;
}

u64 sub_14086DCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14086EFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140870010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x71) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140872400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140872400(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x90) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14275EB68));
    *(u16*)(rbx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140872455;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140872400(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_140872455:;
    rax = (u64)((u64)(&g_rip_14275E970));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140872472;
    rdx = (u64)(u32)(0xa8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140872400(rcx, rdx, r8, r9);
    L_140872472:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408729E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rdx)));
    rax = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rax + rcx*8));
    return rax;
    return rax;
}

u64 sub_1408729F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)((u32)(r8));
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 + 0x20) = (u16)(rbx);
    r13 = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx + 8);
    *(u16*)(rdx) = (u16)(0xffffffffffffffffULL);
    *(u16*)(r11 - 0x18) = (u16)(rbp);
    rax = (u64)(rbx + 0x18);
    *(u16*)(r11 - 0x20) = (u16)(rsi);
    r15 = (u64)(rdx);
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_1408734E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x68) = (u16)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x78ULL)));
    zf = ((u64)(((rcx) + (0x78ULL))) == 0); sf = ((u64)(((rcx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140881E10_sub_1408734E7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408735A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    r10 = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rdx));
    r9 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1408735E8;
    L_1408735C0:;
    rcx = (u64)(*(u16*)(r9 + 0x78));
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + r8*8 + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408735DA;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(r9 + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408735EF;
    L_1408735DA:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r10) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r9 + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1408735C0;
    L_1408735E8:;
    *(u16*)(r10) = (u16)(0xfffffffeULL);
    L_1408735EF:;
    return rax;
    r8 = (u64)((long long)(short)(*(u16*)(rdx)));
    rax = (u64)(*(u16*)(rcx + 0x78));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r8*8 + 8));
    return rax;
    r8 = (u64)((long long)(short)(*(u16*)(rdx)));
    rax = (u64)(*(u16*)(rcx + 0x78));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + r8*8));
    return rax;
    return rax;
}

u64 sub_140873910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rdi = (u64)(rdx);
    r11 = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14087395D;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x48)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140873958;
    L_140873930:;
    r10 = (u64)(*(u16*)(r11 + 0x78));
    rdx = (u64)(u32)(rbx + rbx);
    rcx = (u64)(u32)(*(u16*)(rdi + rdx*4));
    rax = (u64)(u32)(rdx + 1);
    rax = (u64)(u32)(*(u16*)(rdi + rax*4));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11 + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11 + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11 + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11 + 0x38)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r11 + 0x38))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r11 + 0x38))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r11 + 0x38))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r11 + 0x38)))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(r10 + rax*8));
    *(u16*)(r10 + rcx*8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r11 + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140873930;
    L_140873958:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    L_14087395D:;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140873AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x98));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140873AF5;
    L_140873AC0:;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(r8 + 0x90));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx + rdx*8 + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140873AE2;
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(r8 + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140873AFC;
    L_140873AE2:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r11) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(r8 + 0x98));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140873AC0;
    L_140873AF5:;
    *(u16*)(r11) = (u16)(0xfffffffeULL);
    L_140873AFC:;
    return rax;
    return rax;
}

u64 sub_140874880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140874880:;
    rax = (u64)(*(u16*)(rdi + 0x70));
    rcx = (u64)(rax + rbx*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140874893;
    *(u16*)(rcx) = (u16)(0x80000001ULL);
    L_140874893:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140874880;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x88) = (u16)(0x3f400000ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408752E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1408752E0:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140881EA0_sub_1408752E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408752F6;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140875304;
    L_1408752F6:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rdi) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1408752E0;
    *(u16*)(rdi) = (u16)(0xfffffffeULL);
    L_140875304:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xbdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax - 0x348416cd)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14087543E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (*(u8*)(r8))));
    zf = ((u8)((((u8)(r8)) + (*(u8*)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + (*(u8*)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140875790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x74)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408757AA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408757AA:;
    *(u8*)(rbx + 0x71) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140875B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x38));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140875BB7;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140875BB7;
    rax = (u64)(*(u16*)(rbx + 0x78));
    r9 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + r9*4) = (u16)(0xffffffffULL);
    L_140875BB7:;
    rcx = (u64)(rbx + 0x90);
    return rax;
}

u64 sub_140875FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1408770B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x49ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140877560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C15B20));
    rax = F_14020ACA0_sub_140877560(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    r8 = (u64)(rax);
    rdx = (u64)(r14);
    rsi = (u64)(r15);
    L_1408775A0:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(r8 + 4);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1408775B7;
    rax = (u64)(u32)(*(u16*)(rsi));
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    goto L_1408775C0;
    L_1408775B7:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    L_1408775C0:;
    *(u16*)(r8) = (u16)((u32)(rax));
    if (zf) goto L_1408775CA;
    r8 = (u64)(rdi);
    goto L_1408775A0;
    L_1408775CA:;
    r15 = (u64)(((r15) - (rdx)));
    zf = ((u64)(r15) == (u64)(rdx)); cf = ((u64)(r15) < (u64)(rdx)); sf = ((u64)(((r15) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    r15 = (u64)(((long long)(r15) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r15*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140877560(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140877C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140877DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rbx + rax*8);
    r8 = (u64)(rdx);
    rcx = (u64)(r15);
    r8 = (u64)(((r8) - (r15)));
    zf = ((u64)(r8) == (u64)(r15)); cf = ((u64)(r8) < (u64)(r15)); sf = ((u64)(((r8) - (r15))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14087C7E0_sub_140877DF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x80));
    r14 = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r14 + rdx);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140878344(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x49ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140878A84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r11);
    rdx = (u64)(u32)((u32)(r10));
    rax = F_140881D40_sub_140878A84(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x74)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140878AA9;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    L_140878AA9:;
    *(u8*)(rbx + 0x71) = (u8)(1ULL);
    return rax;
}

u64 sub_140878EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087B160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087B170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_14087BF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(r8);
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_14087C750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 + 0x74) = (u16)((*(u16*)(rbx + rcx*4 + 0x74)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 + 0x74)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14087CF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(r9);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14087D780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(rdx);
    r11 = (u64)(rdx);
    return rax;
}

u64 sub_14087EA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r9 + rcx*8));
    rcx = (u64)(u32)(*(u16*)(r9 + rcx*8 - 0x10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087EA46;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_14087EA46:;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    return rax;
}

u64 sub_14087EDF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14087ED28_sub_14087EDF4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087EED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (2ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(2ULL)); cf = ((u32)((u32)(rdi)) < (u32)(2ULL)); sf = ((u32)((((u32)(rdi)) - (2ULL))) >> (31)) & 1; of = 0;
    return F_14087EE50_sub_14087EED0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087EEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(rdx);
    r8 = (u64)(rcx);
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14087F394(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_14087F570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r11 = (u64)(rdx);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14087F69F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (*(u8*)(r8))));
    zf = ((u8)((((u8)(r8)) + (*(u8*)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + (*(u8*)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14087F840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return F_14087C5A0_sub_14087F840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14087F860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return F_14087C7E0_sub_14087F860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14087F880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return F_14087CB50_sub_14087F880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14087F8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    return rax;
}

extern u8 g_rip_142C14630;
u64 F_14020AD90_sub_140848BC6(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
extern u8 g_rip_142BE8029;
u64 F_14020ACA0_sub_140856F80(u64, u64, u64, u64);
u64 F_140857A29_sub_140857956(u64, u64, u64, u64);
u64 F_14086B290_sub_140861A03(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140862969(u64, u64, u64, u64);
u64 F_140863AD0_sub_1408639F0(u64, u64, u64, u64);
extern u8 g_rip_1425E6A51;
u64 F_14020ACA0_sub_140864F30(u64, u64, u64, u64);
u64 F_14020AD90_sub_140864F30(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140864F30(u64, u64, u64, u64);
u64 F_14020AD90_sub_140867D40(u64, u64, u64, u64);
u64 F_14086B9B0_sub_140867D40(u64, u64, u64, u64);
u64 F_140869111_sub_1408690F1(u64, u64, u64, u64);
extern u8 g_rip_142C159B8;
u64 F_14020ACA0_sub_14086B690(u64, u64, u64, u64);
u64 F_14020AD90_sub_14086B690(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14086B710(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14086B7D0(u64, u64, u64, u64);
extern u8 g_rip_14275E1D0;
extern u8 g_rip_14275E1D1;
extern u8 g_rip_14275E928;
u64 F_14020ACA0_sub_140874B20(u64, u64, u64, u64);
u64 F_140881E10_sub_1408750B0(u64, u64, u64, u64);
extern u8 g_rip_14275F430;
u64 F_140881E10_sub_140875AB0(u64, u64, u64, u64);
u64 F_140881E10_sub_140875F90(u64, u64, u64, u64);
u64 F_140881E10_sub_140877B70(u64, u64, u64, u64);
u64 F_140883540_sub_140877C40(u64, u64, u64, u64);
u64 F_140883540_sub_1408785B0(u64, u64, u64, u64);
u64 F_140881E10_sub_140878DF0(u64, u64, u64, u64);
u64 F_140883300_sub_14087A8D0(u64, u64, u64, u64);
u64 F_14087C350_sub_14087C369(u64, u64, u64, u64);
u64 F_14087D390_sub_14087C369(u64, u64, u64, u64);
u64 F_14087E4B0_sub_14087C369(u64, u64, u64, u64);

u64 sub_140848BC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140848BEA;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C14630));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140848BC6(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r15);
    L_140848BEA:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx + rsi*2 - 0x698d8568) = (u16)(((*(u16*)(rdx + rsi*2 - 0x698d8568)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rbp = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(u32)(((i32)(*(u16*)(rdi + rbx - 6)) * (i32)(0x44ULL)));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_140848D1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x411674c0) = (u8)((((u8)(*(u8*)(rbp + 0x411674c0)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbp + 0x411674c0)) >> ((8 - ((1ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_140856F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8028));
    rcx = (u64)((u64)(&g_rip_142BE8029));
    r10 = (u64)(rdx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140856FB6;
    L_140856FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140856FA0;
    L_140856FB6:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r10);
    rax = F_14020ACA0_sub_140856F80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140857956(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(r15)));
    r15 = (u64)(*(u16*)(r10 + 0x50));
    r9 = (u64)(*(u16*)(r10 + 0x58));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r11 = (u64)(r15 - 1);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408579C4;
    r10 = (u64)(*(u16*)(r10 + 0x68));
    L_1408579A0:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408579AA;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408579AE;
    L_1408579AA:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408579C8;
    L_1408579AE:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1408579A0;
    L_1408579C4:;
    rdx = (u64)(r9 + r15*8);
    L_1408579C8:;
    rax = (u64)(r9 + r15*8);
    r15 = (u64)(0xff51afd7ed558ccdULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408579E1;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x3c));
    return F_140857A29_sub_140857956(rcx, rdx, r8, r9);
    L_1408579E1:;
    rdx = (u64)(u32)(*(u8*)(rdx + 4));
    return F_140857A29_sub_140857956(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x40))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x40))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x40))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1408581A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rbp + 0x4e) = (u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x748b48c2) = (u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140858410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(*(u16*)(rdx + rax));
    return rax;
    return rax;
}

u64 sub_140859BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_14085EEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14085F5FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x118) = (u16)(rax);
    *(u16*)(rcx + 0x130) = (u16)(rax);
    *(u16*)(rcx + 0x138) = (u16)(rax);
    *(u16*)(rcx + 0x140) = (u16)(rax);
    *(u16*)(rcx + 0x148) = (u16)(rax);
    *(u16*)(rcx + 0x150) = (u16)(rax);
    *(u16*)(rcx + 0x158) = (u16)(rax);
    *(u16*)(rcx + 0x160) = (u16)(rax);
    *(u16*)(rcx + 0x168) = (u16)(rax);
    *(u16*)(rcx + 0x170) = (u16)(rax);
    return rax;
}

u64 sub_140861A03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x73) = (u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xb6ULL) + (cf ? 1 : 0)));
    r8 = (u64)(rbp - 0x39);
    *(u16*)(rbp - 0x39) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x31) = (u16)(rdi);
    rcx = (u64)(rcx + rdx*8);
    rdx = (u64)(rbp - 0x29);
    rax = F_14086B290_sub_140861A03(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140862969(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) - 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u8*)(rdx + 4) = (u8)(((*(u8*)(rdx + 4)) & ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(rdx + 4)) & ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(rdx + 4)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)((long long)(short)(*(u16*)(rax + r10)));
    rax = (u64)(*(u16*)(rcx + 0x178));
    rcx = (u64)(u32)(*(u16*)(rax + r10));
    rax = (u64)(*(u16*)(r8 + 0x40));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r9 + r11);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rax + r10))));
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(r9 + rbx);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_140862969(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408639F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rax = F_140863AD0_sub_1408639F0(rcx, rdx, r8, r9);
    r11 = (u64)(rax);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rsi = (u64)(*(u16*)(r11));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rdx)));
    zf = ((u64)(((r8) ^ (rdx))) == 0); sf = ((u64)(((r8) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    r10 = (u64)(rsi - 1);
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(r11 + 8));
    rax = (u64)(((rax) & (r10)));
    zf = ((u64)(((rax) & (r10))) == 0); sf = ((u64)(((rax) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863A87;
    rdx = (u64)(*(u16*)(r11 + 0x18));
    L_140863A60:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863A6A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140863A6E;
    L_140863A6A:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140863A91;
    L_140863A6E:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r10)));
    zf = ((u64)(((rax) & (r10))) == 0); sf = ((u64)(((rax) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140863A60;
    L_140863A87:;
    rbx = (u64)(rsi);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    L_140863A91:;
    rax = F_140863AD0_sub_1408639F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140863ABA;
    rax = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140863ABA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140864F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    r9 = (u64)(0x7fffffffffffffffULL);
    r8 = (u64)(0x3fffffffffffffffULL);
    rax = (u64)(*(u16*)(r13 + 0x10));
    rsi = (u64)(*(u16*)(r13 + 0x28));
    rbx = (u64)(u32)(*(u16*)(rax + rdi*8 + 4));
    rax = (u64)(*(u16*)(rsi + rdi*8 + 8));
    rbx = (u64)(((rbx) >> (2ULL)));
    zf = ((u64)(((rbx) >> (2ULL))) == 0); sf = ((u64)(((rbx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140864FB0;
    rcx = (u64)(*(u16*)(rsi + rdi*8));
    rax = (u64)(rax*4);
    rdx = (u64)(rax + rcx);
    rbp = (u64)(rcx + rbx*4);
    { u64 _a = (u64)(rbp), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140865100;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140864F30(rcx, rdx, r8, r9);
    rbp = (u64)(((rbp) - (*(u16*)(rsi + rdi*8))));
    zf = ((u64)(rbp) == (u64)(*(u16*)(rsi + rdi*8))); cf = ((u64)(rbp) < (u64)(*(u16*)(rsi + rdi*8))); sf = ((u64)(((rbp) - (*(u16*)(rsi + rdi*8)))) >> (63)) & 1; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((long long)(rbp) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rdi*8 + 8) = (u16)(rbp);
    goto L_140865100;
    L_140864FB0:;
    if ((cf || zf)) goto L_140865100;
    rdx = (u64)(*(u16*)(rsi + rdi*8 + 0x10));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1408650C5;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425E6A51));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rax); }
    rax = (u64)(rdx);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rdi*8 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(0x44ULL);
    L_140865010:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140865010;
    rcx = (u64)(r8*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    rdx = (u64)(u32)(rax + 0x24);
    rax = F_14020ACA0_sub_140864F30(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsi + rdi*8));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + rdi*8 + 8));
    rdx = (u64)(rax);
    r8 = (u64)(r10 + rcx*4);
    { u64 _a = (u64)(r10), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140865086;
    L_140865070:;
    rcx = (u64)(u32)(*(u16*)(r10));
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rdx = (u64)(rdx + 4);
    { u64 _a = (u64)(r10), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140865070;
    r10 = (u64)(*(u16*)(rsi + rdi*8));
    L_140865086:;
    rax = (u64)(*(u16*)(rsi + rdi*8 + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408650AD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r8 = (u64)(u32)(0xffULL);
    rcx = (u64)(r10);
    rax = F_14020AD90_sub_140864F30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + rdi*8 + 0x10));
    L_1408650AD:;
    rcx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsi + rdi*8) = (u16)(r15);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rdi*8 + 0x10) = (u16)(rax);
    goto L_1408650C9;
    L_1408650C5:;
    r15 = (u64)(*(u16*)(rsi + rdi*8));
    L_1408650C9:;
    rax = (u64)(*(u16*)(rsi + rdi*8 + 8));
    rdx = (u64)(r15 + rbx*4);
    rcx = (u64)(r15 + rax*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408650F2;
    L_1408650E0:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408650E9;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1408650E9:;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408650E0;
    L_1408650F2:;
    r15 = (u64)(u32)(*(u8*)(rsp + 0x8d0));
    *(u16*)(rsi + rdi*8 + 8) = (u16)(rbx);
    L_140865100:;
    rax = (u64)(*(u16*)(r13 + 0x10));
    return rax;
}

u64 sub_140867D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(r9)) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rdi + 0x180));
    *(u16*)(rax + rbx + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(rdi + 0x180));
    *(u16*)(rax + rbx + 0x20) = (u16)(rcx);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x198) = (u16)((*(u16*)(rdi + 0x198)) - 1); zf = ((u16)(*(u16*)(rdi + 0x198)) == 0);
    rax = F_14020AD90_sub_140867D40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142B8F540));
    rax = F_14086B9B0_sub_140867D40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408690F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140869102;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rbx = (u64)(rsi); }
    rsi = (u64)(rbx);
    return F_140869111_sub_1408690F1(rcx, rdx, r8, r9);
    L_140869102:;
    rdx = (u64)(r15);
    return rax;
}

u64 sub_14086A890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    r8 = (u64)(rcx);
    rcx = (u64)(u32)(*(u8*)(rcx + 0x1c));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14086A8E4;
    rdx = (u64)(u32)(*(u16*)(rdx + 0x28));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14086A8BE;
    { u8 _a = (u8)(*(u8*)(r8 + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14086A8BE;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_14086A8C0;
    L_14086A8BE:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14086A8C0:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14086A8E4;
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (2ULL)));
    zf = ((u8)((((u8)(rcx)) >> (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 0x18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14086A8E4;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (3ULL)));
    zf = ((u8)((((u8)(rdx)) & (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14086A8E4;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_14086A8E4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rax + 0x11)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((((u32)(rax)) - (0xe4ff422ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x290d8948ULL)));
    zf = ((u32)((((u32)(rax)) & (0x290d8948ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x290d8948ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x4aULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x4ab21f15))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x4ab21f15)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x4ab21f15)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14086B460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rbx = (u64)(u32)((u32)(rdi)); }
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) + 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    *(u16*)(r15) = (u16)(r14);
    *(u16*)(r15 + 8) = (u16)(rbx);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rcx);
    *(u8*)(r15 + 0x18) = (u8)(1ULL);
    L_14086B47E:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(r15);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(r14));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(r14);
    *(u16*)(r15 + 8) = (u16)(rbx);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    *(u8*)(r15 + 0x18) = (u8)(0ULL);
    goto L_14086B47E;
    return rax;
}

u64 sub_14086B690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C159B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14086B690(rcx, rdx, r8, r9);
    *(u16*)(r12) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425E6A51));
    rax = (u64)(u32)(0x44ULL);
    L_14086B6D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14086B6D0;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    rax = F_14020ACA0_sub_14086B690(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14086B710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425E6A51));
    rax = (u64)(u32)(0x44ULL);
    L_14086B730:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14086B730;
    rcx = (u64)(rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    rax = F_14020ACA0_sub_14086B710(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14086B7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425E6A51));
    rax = (u64)(u32)(0x44ULL);
    L_14086B7F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14086B7F0;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    rax = F_14020ACA0_sub_14086B7D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14086BBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(rdx);
    r11 = (u64)(rdx);
    r10 = (u64)(((r10) - (*(u16*)(rcx))));
    zf = ((u64)(r10) == (u64)(*(u16*)(rcx))); cf = ((u64)(r10) < (u64)(*(u16*)(rcx))); sf = ((u64)(((r10) - (*(u16*)(rcx)))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    r9 = (u64)(r8);
    rdi = (u64)(0x6666666666666667ULL);
    rax = (u64)(rdi);
    r8 = (u64)(r11);
    rax = (u64)((long long)rax * (long long)(r10)); rdx = 0;
    return rax;
}

u64 sub_14086D040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx - 1);
    rdx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140873460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xa4ULL)));
    zf = ((u8)((((u8)(rax)) + (0xa4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xa4ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(0x487983c6553e2d90) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140874B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14275E1D1));
    rsi = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rsi));
    L_140874B50:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140874B50;
    rdx = (u64)(u32)(rax + 0x24);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(rdx + 0x6c);
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x20) = (u16)(0x433ULL);
    rax = F_14020ACA0_sub_140874B20(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x30) = (u8)(((*(u8*)(rax + 0x30)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rax + 0x30)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x30)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14275E928));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425E6A51));
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    *(u16*)(rdi + 0x50) = (u16)(rbx);
    *(u16*)(rdi + 0x58) = (u16)(rbx);
    *(u16*)(rdi + 0x60) = (u16)(rbx);
    *(u16*)(rdi + 0x68) = (u16)(8ULL);
    *(u16*)(rdi + 0x78) = (u16)(rbx);
    *(u16*)(rdi + 0x80) = (u16)(rbx);
    L_140874BD0:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rbp = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140874BD0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    rdx = (u64)(u32)(rsi + 0x24);
    rcx = (u64)(u32)(rsi + 0x40);
    rax = F_14020ACA0_sub_140874B20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x70) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rdi + 0x68)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140874C2C;
    L_140874C10:;
    rax = (u64)(*(u16*)(rdi + 0x70));
    rcx = (u64)(rax + rbx*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140874C23;
    *(u16*)(rcx) = (u16)(0x80000001ULL);
    L_140874C23:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140874C10;
    L_140874C2C:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x88) = (u16)(0x3f400000ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408750B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x60) = (u16)((*(u16*)(rcx + 0x60)) + 1); zf = ((u16)(*(u16*)(rcx + 0x60)) == 0);
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1408750C1;
    *(u16*)(rcx + 0x64) = (u16)((*(u16*)(rcx + 0x64)) + 1); zf = ((u16)(*(u16*)(rcx + 0x64)) == 0);
    L_1408750C1:;
    *(u16*)(rcx + 0x68) = (u16)((u32)(r9));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x38));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140875119;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(r8 + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140875119;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 0x78));
    rdx = (u64)(u32)(*(u8*)(rcx + rax));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xfeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140875116;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140875119;
    rax = (u64)(u32)(*(u8*)(r8 + 0x40));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140875101;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) + (*(u16*)(r8 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140875101:;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r8 + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140875116;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x34))));
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140875116:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140875119:;
    rcx = (u64)(r8 + 0x90);
    rdx = (u64)(u32)((u32)(r9));
    return F_140881E10_sub_1408750B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408758B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x44ULL);
    L_1408758C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408758C0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_14275F430));
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0x61ULL);
    rcx = (u64)(u32)(0xa8ULL);
    return rax;
}

u64 sub_140875AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x77ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 0x78));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140875AF3;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140875AF6;
    rax = (u64)(u32)(*(u16*)(r8 + 0x40));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140875ADF;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) + (*(u16*)(r8 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140875ADF:;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(r8 + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140875AF3;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x34))));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140875AF3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140875AF6:;
    rcx = (u64)(r8 + 0x90);
    rdx = (u64)(u32)((u32)(r9));
    return F_140881E10_sub_140875AB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140875F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_140875FCB;
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xfeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140875FC8;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140875FCB;
    rcx = (u64)(u32)(*(u8*)(r8 + 0x40));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140875FB1;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) + (*(u16*)(r8 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140875FB1:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140875FC8;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r8 + 0x34))));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140875FC8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140875FCB:;
    rcx = (u64)(r8 + 0x90);
    rdx = (u64)(u32)((u32)(r10));
    return F_140881E10_sub_140875F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140877B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rdi + 0x51) = (u8)(((*(u8*)(rbx + rdi + 0x51)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rdi + 0x51)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rdi + 0x51)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)(*(u16*)(rax + rax - 0x74b70000)); *(u16*)(rax + rax - 0x74b70000) = (u16)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    if (sf) goto L_140877BC5;
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140877BD4;
    L_140877BA0:;
    rax = (u64)(r9);
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140877BB2;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    L_140877BB2:;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + rax*8)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rdx + rax*8);
    if (!cf) goto L_140877BC5;
    rdx = (u64)(rcx + 8);
    goto L_140877BC8;
    L_140877BC5:;
    r9 = (u64)(rcx);
    L_140877BC8:;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140877BA0;
    rcx = (u64)(*(u16*)(r8 + 0x80));
    L_140877BD4:;
    rax = (u64)(*(u16*)(r8 + 0x78));
    rcx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140877C1F;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140877C1F;
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xfeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140877C1C;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140877C1F;
    rcx = (u64)(u32)(*(u8*)(r8 + 0x40));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140877C05;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) + (*(u16*)(r8 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140877C05:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140877C1C;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r8 + 0x34))));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140877C1C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140877C1F:;
    rcx = (u64)(r8 + 0x90);
    rdx = (u64)(u32)((u32)(r10));
    return F_140881E10_sub_140877B70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140877C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_140877C8A;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x78));
    rdi = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u8*)(rsp + 0x34) = (u8)((u8)(r8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140877C86;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_140883540_sub_140877C40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    L_140877C86:;
    rdx = (u64)(rcx + rax*8);
    L_140877C8A:;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140877CA5;
    rax = (u64)(*(u16*)(rcx + rdi*8));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140877CA5:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408785B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rcx + 0x38))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rcx + 0x38))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rcx + 0x38))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rcx + 0x38)))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx + 0x78);
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rdi = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x34) = (u16)((u16)(r8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140878607;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_140883540_sub_1408785B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    L_140878607:;
    rdx = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140878626;
    rax = (u64)(*(u16*)(rcx + rdi*8));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140878626:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140878DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (sf) goto L_140878E41;
    rcx = (u64)(u32)(rax + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140878E3A;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140878E3A;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140878E37;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140878E3A;
    rcx = (u64)(u32)(*(u16*)(r8 + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140878E25;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) + (*(u16*)(r8 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140878E25:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r8 + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140878E37;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x34))));
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140878E37:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140878E3A:;
    rcx = (u64)(r8 + 0x90);
    L_140878E41:;
    rdx = (u64)(u32)((u32)(r10));
    return F_140881E10_sub_140878DF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14087A8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rcx + 0x38);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x39) = (u8)((u8)(r8));
    rax = (u64)(u32)((u8)(r9));
    rdi = (u64)(rsp + 0x38);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087A938;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_140883300_sub_14087A8D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    L_14087A938:;
    rdx = (u64)(rcx + rax*2);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14087A957;
    rax = (u64)(u32)(*(u16*)(rcx + rdi*2));
    *(u16*)(rdx) = (u16)((u16)(rax));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14087A957:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdx) = (u16)((u16)(rax));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087BFB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 1) = (u8)((*(u8*)(rax - 1)) - 1); zf = ((u8)(*(u8*)(rax - 1)) == 0);
    *(u8*)(rax - 0x67) = (u8)((((u8)(*(u8*)(rax - 0x67)) >> ((0x83ULL) & 7)) | ((u8)(*(u8*)(rax - 0x67)) << ((8 - ((0x83ULL) & 7)) & 7))));
    return rax;
}

u64 sub_14087C369(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    r13 = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14087C524;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    L_14087C397:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14087C510;
    r8 = (u64)(u32)((u8)(rbx));
    rsi = (u64)(r13 - 2);
    rdx = (u64)(r13);
    r14 = (u64)(r13 - 2);
    rcx = (u64)(rbp);
    rdi = (u64)(rbp);
    r12 = (u64)(rbp);
    rax = F_14087D390_sub_14087C369(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r13 - 2));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)((u16)(rdx));
    rdx = (u64)(u32)((u8)(rcx));
    *(u16*)(r13 - 2) = (u16)((u16)(rcx));
    L_14087C3D0:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14087C3E0;
    L_14087C3D4:;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_14087C3D4;
    rcx = (u64)(u32)((u8)(rdx));
    L_14087C3E0:;
    rsi = (u64)(((rsi) - (2ULL)));
    zf = ((u64)(rsi) == (u64)(2ULL)); cf = ((u64)(rsi) < (u64)(2ULL)); sf = ((u64)(((rsi) - (2ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14087C3ED;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087C3E0;
    L_14087C3ED:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14087C463;
    rcx = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rdi) = (u16)((u16)(rcx));
    *(u16*)(rsi) = (u16)((u16)(rax));
    r8 = (u64)(u32)(*(u8*)(r13 - 2));
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)((u8)(r8));
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_14087C430;
    if ((!cf && !zf)) goto L_14087C430;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(r12);
    r12 = (u64)(((r12) + (2ULL)));
    zf = ((u64)(((r12) + (2ULL))) == 0); sf = ((u64)(((r12) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)((u16)(rcx));
    *(u16*)(rdi) = (u16)((u16)(rax));
    rdx = (u64)(u32)(*(u8*)(r13 - 2));
    rax = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(u32)((u8)(rdx));
    L_14087C430:;
    r8 = (u64)(u32)((u8)(rcx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_14087C456;
    if ((!cf && !zf)) goto L_14087C456;
    rcx = (u64)(u32)(*(u16*)(r14 - 2));
    r14 = (u64)(((r14) - (2ULL)));
    zf = ((u64)(r14) == (u64)(2ULL)); cf = ((u64)(r14) < (u64)(2ULL)); sf = ((u64)(((r14) - (2ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsi) = (u16)((u16)(rcx));
    *(u16*)(r14) = (u16)((u16)(rax));
    rdx = (u64)(u32)(*(u8*)(r13 - 2));
    r8 = (u64)(u32)((u8)(rdx));
    L_14087C456:;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r8));
    goto L_14087C3D0;
    L_14087C463:;
    rcx = (u64)(u32)(*(u16*)(r13 - 2));
    r8 = (u64)(rdi - 2);
    *(u16*)(rdi) = (u16)((u16)(rcx));
    r9 = (u64)(rbp + 2);
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 - 2) = (u16)((u16)(rax));
    rdx = (u64)(rbp);
    { u64 _a = (u64)(r9), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14087C4AE;
    L_14087C490:;
    rcx = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)((u16)(rcx));
    rdx = (u64)(r9);
    *(u16*)(r8) = (u16)((u16)(rax));
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (2ULL)));
    zf = ((u64)(r8) == (u64)(2ULL)); cf = ((u64)(r8) < (u64)(2ULL)); sf = ((u64)(((r8) - (2ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14087C490;
    L_14087C4AE:;
    rdx = (u64)(r13 - 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14087C4D9;
    L_14087C4C0:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rdi) = (u16)((u16)(rcx));
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u16)(rax));
    rdx = (u64)(((rdx) - (2ULL)));
    zf = ((u64)(rdx) == (u64)(2ULL)); cf = ((u64)(rdx) < (u64)(2ULL)); sf = ((u64)(((rdx) - (2ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14087C4C0;
    L_14087C4D9:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(r8 + 2);
    rsi = (u64)(((long long)(rsi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rcx = (u64)(rbp);
    rax = F_14087C350_sub_14087C369(rcx, rdx, r8, r9);
    rax = (u64)(r13);
    rbp = (u64)(rdi);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14087C397;
    L_14087C510:;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    L_14087C524:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r13);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14087C550;
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(r13);
    rcx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14087E4B0_sub_14087C369(rcx, rdx, r8, r9);
    L_14087C550:;
    { u64 _a = (u64)(r13), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14087C594;
    r9 = (u64)(rbp + 2);
    { u64 _a = (u64)(r9), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14087C594;
    L_14087C560:;
    rax = (u64)(u32)(*(u16*)(r9));
    rdx = (u64)(r9);
    { u64 _a = (u64)(r9), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14087C588;
    L_14087C570:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rdx - 2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(rdx - 2);
    if (!cf) goto L_14087C588;
    rcx = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rdx) = (u16)((u16)(rcx));
    rdx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087C570;
    L_14087C588:;
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u16)(rax));
    { u64 _a = (u64)(r9), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087C560;
    L_14087C594:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087D6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(rbx); }
    r11 = (u64)(u32)(*(u16*)(r8));
    rbx = (u64)(rdi + r8);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(r8);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087D6EB;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14087D6FC;
    r8 = (u64)(rax);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14087D6F8;
    L_14087D6EB:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087D6F5;
    r8 = (u64)(rax);
    goto L_14087D6FC;
    L_14087D6F5:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14087D6F8:;
    if (cf) { r8 = (u64)(rbx); }
    L_14087D6FC:;
    r9 = (u64)(u32)(*(u16*)(r10));
    rax = (u64)(r10);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rax));
    r11 = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087D722;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14087D733;
    rax = (u64)(rdx);
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14087D72F;
    L_14087D722:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087D72C;
    rax = (u64)(rdx);
    goto L_14087D733;
    L_14087D72C:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14087D72F:;
    if (cf) { rax = (u64)(r10); }
    L_14087D733:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    r10 = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087D75F;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14087D76B;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(rax); }
    L_14087D74C:;
    rax = (u64)(rcx);
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_14087D75F:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14087D74C;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(rax); }
    L_14087D76B:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(r8);
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    return rax;
}

extern u8 g_rip_1425E7298;
u64 F_14085FE30_sub_14085EC40(u64, u64, u64, u64);
u64 F_14086CA70_sub_140860289(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1408624E0(u64, u64, u64, u64);
extern u8 g_rip_1425B3150;
extern u8 g_rip_1425E72A4;
extern u8 g_rip_142B8F580;
extern u8 g_rip_142B8F588;
extern u8 g_rip_142B8F5A0;
extern u8 g_rip_142C15748;
extern u8 g_rip_142C15749;
extern u8 g_rip_142D15B28;
u64 F_14020ACA0_sub_140863AF0(u64, u64, u64, u64);
u64 F_1404FD934_sub_140863AF0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_140863AF0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_140863AF0(u64, u64, u64, u64);
extern u8 g_rip_142C15A88;
u64 F_14020AD90_sub_1408692F0(u64, u64, u64, u64);
u64 F_14085C000_sub_1408692F0(u64, u64, u64, u64);
u64 F_140860D80_sub_1408692F0(u64, u64, u64, u64);
u64 F_140861760_sub_1408692F0(u64, u64, u64, u64);
u64 F_140882150_sub_1408692F0(u64, u64, u64, u64);
u64 F_140882200_sub_1408692F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140869900(u64, u64, u64, u64);
u64 F_1408697E0_sub_140869900(u64, u64, u64, u64);
u64 F_14086B132_sub_14086B0E0(u64, u64, u64, u64);
u64 F_14086D310_sub_14086B126(u64, u64, u64, u64);
u64 F_14086D352_sub_14086D310(u64, u64, u64, u64);
extern u8 g_rip_142C156C0;
u64 F_14020ACA0_sub_14086DBE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14086DBE0(u64, u64, u64, u64);
extern u8 g_rip_14275EF10;
u64 F_14020ACA0_sub_140879A50(u64, u64, u64, u64);
extern u8 g_rip_14275E6A0;
extern u8 g_rip_14275F270;
u64 F_14020ACA0_sub_14087A330(u64, u64, u64, u64);
extern u8 g_rip_14275E730;
extern u8 g_rip_14275F300;
u64 F_14020ACA0_sub_14087A4D0(u64, u64, u64, u64);
extern u8 g_rip_14275E850;
u64 F_14020ACA0_sub_14087A810(u64, u64, u64, u64);
u64 F_140883300_sub_14087A810(u64, u64, u64, u64);
u64 F_14087BF30_sub_14087C1A5(u64, u64, u64, u64);
u64 F_14087C140_sub_14087C1A5(u64, u64, u64, u64);

u64 sub_14085ADB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(xmm[2]);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14085B315(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdi + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdi + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdi + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + r11));
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(r10 + r10*2);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx + rdx*8));
    xmm[0] = (u64)(*(u16*)(rax + r8*4));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14085EC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14085EC9C;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    L_14085EC70:;
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rdx = (u64)(rsi + 0x10);
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = F_14085FE30_sub_14085EC40(rcx, rdx, r8, r9);
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14085EC70;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_14085EC9C:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140860289(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x76b7ef98) = (u8)(((*(u8*)(rcx - 0x76b7ef98)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x76b7ef98)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x76b7ef98)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x68894818ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x6c8b4828ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408602BC;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1408602D1;
    L_1408602BC:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1408602D1:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408602E0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_1408602F8;
    L_1408602E0:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1408602F8:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14086030D;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14086CA70_sub_140860289(rcx, rdx, r8, r9);
    L_14086030D:;
    rax = (u64)(rdi + 0x10);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408624E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0xa8));
    rsi = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 0xa0));
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rdi)));
    zf = ((u64)(((r9) + (rdi))) == 0); sf = ((u64)(((r9) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    L_140862505:;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14086251E;
    L_140862510:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140862574;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140862510;
    L_14086251E:;
    { u64 _a = (u64)(rdi), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140862569;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(r9);
    rbx = (u64)(*(u16*)(rcx + 0xa8));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r9)));
    zf = ((u64)(rbx) == (u64)(r9)); cf = ((u64)(rbx) < (u64)(r9)); sf = ((u64)(((rbx) - (r9))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rcx + 0xa0))));
    zf = ((u64)(((rbx) + (*(u16*)(rcx + 0xa0)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rcx + 0xa0)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1408624E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rsi + 0xa0))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsi + 0xa0))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsi + 0xa0))); sf = ((u64)(((rbx) - (*(u16*)(rsi + 0xa0)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xa8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140862569:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140862574:;
    rax = (u64)(((rax) - (0x10ULL)));
    zf = ((u64)(rax) == (u64)(0x10ULL)); cf = ((u64)(rax) < (u64)(0x10ULL)); sf = ((u64)(((rax) - (0x10ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14086251E;
    L_140862580:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140862590;
    rax = (u64)(((rax) - (0x10ULL)));
    zf = ((u64)(rax) == (u64)(0x10ULL)); cf = ((u64)(rax) < (u64)(0x10ULL)); sf = ((u64)(((rax) - (0x10ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140862580;
    goto L_14086251E;
    L_140862590:;
    xmm[1] = (u64)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdi) = (u16)(xmm[0]);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[1]);
    goto L_140862505;
    return rax;
}

u64 sub_140863AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x24b2033ULL)));
    zf = ((u32)((((u32)(rax)) + (0x24b2033ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x24b2033ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) goto L_140863B3C;
    L_140863AF7:;
    rax = (u64)((u64)(&g_rip_142B8F580));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140863B03:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72A4));
    rcx = (u64)((u64)(&g_rip_1425B3150));
    *(u16*)(&g_rip_142B8F5A0) = (u16)(xmm[0]);
    rax = F_1404FD934_sub_140863AF0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D15B28));
    rax = F_1404FDBDC_sub_140863AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_142B8F580));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140863B3C:;
    rcx = (u64)((u64)(&g_rip_142D15B28));
    rax = F_1404FDC3C_sub_140863AF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D15B28)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140863AF7;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C15748));
    rcx = (u64)((u64)(&g_rip_142C15749));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863B86;
    L_140863B70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140863B70;
    L_140863B86:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C15748));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rdx + 0x75);
    rax = F_14020ACA0_sub_140863AF0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(&g_rip_142B8F580));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(&g_rip_142B8F588) = (u16)(rax);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863B03;
    rdx = (u64)(u32)((u32)(rbx));
    L_140863BC2:;
    rcx = (u64)(rdx + rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140863BDB;
    *(u16*)(rcx) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(&g_rip_142B8F588));
    r9 = (u64)(*(u16*)(&g_rip_142B8F580));
    L_140863BDB:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140863BC2;
    goto L_140863B03;
    return rax;
}

u64 sub_140868B5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0x49)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    r8 = (u64)(rbx + 0x1c0);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408692F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(*(u16*)(rdx + 8));
    r15 = (u64)(r8);
    r10 = (u64)(*(u16*)(rcx + 0x120));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(r9);
    r13 = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(*(u16*)(r10 + 4));
    *(u16*)(rcx + 0x19c) = (u16)((u32)(rsi));
    rax = (u64)(u32)(rsi + r14);
    *(u16*)(rcx + 0x1a0) = (u16)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(r10 + 0x1c));
    *(u16*)(rcx + 0x1ac) = (u16)((u32)(r8));
    r9 = (u64)(u32)(*(u16*)(r10 + 0x20));
    *(u16*)(rcx + 0x1a8) = (u16)((u32)(r9));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140869364;
    r11 = (u64)(*(u16*)(rcx + 0x130));
    goto L_140869367;
    L_140869364:;
    r11 = (u64)(rdi);
    L_140869367:;
    *(u16*)(rcx + 0x138) = (u16)(r11);
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rcx + 0x1a4) = (u16)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(r10 + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1408693AD;
    L_140869380:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbx + 0x180));
    { u8 _a = (u8)(*(u8*)(rax + rcx*8 + 0x18)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1408693A5;
    rax = (u64)(*(u16*)(rbx + 0x128));
    rcx = (u64)(u32)(*(u16*)(rax + rcx*8 + 0xc));
    *(u16*)(rbx + 0x1a4) = (u16)(((*(u16*)(rbx + 0x1a4)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x1a4)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1a4)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    L_1408693A5:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(r10 + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140869380;
    L_1408693AD:;
    rax = (u64)(rbx + 0x1c0);
    *(u16*)(rsp + 0x20) = (u16)(r11);
    *(u16*)(rbp - 0x71) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbp - 0x59) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbp - 0x79) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbp - 0x55) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x51) = (u16)((u32)(r8));
    *(u16*)(rbp - 0x4d) = (u16)((u32)(r9));
    *(u16*)(rbp - 0x49) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x45) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x41) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x3d) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbp - 0x39) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rax = (u64)(*(u16*)(r8 + 0xa0));
    *(u16*)(rbp - 0x61) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x19c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140869448;
    rax = (u64)(u32)(*(u16*)(r8 + 0x18));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140869441;
    *(u8*)(rbp - 0x31) = (u8)(((*(u8*)(rbp - 0x31)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x31)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x31)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(*(u16*)(rax + rcx*8 + 2));
    *(u16*)(rbp - 0x33) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rbp - 0x35) = (u16)((u16)(rax));
    goto L_140869448;
    L_140869441:;
    *(u8*)(rbp - 0x31) = (u8)(((*(u8*)(rbp - 0x31)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x31)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x31)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x35) = (u16)((u32)(rdi));
    L_140869448:;
    r8 = (u64)(u32)(*(u8*)(r8 + 0x1c));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140882200_sub_1408692F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x140) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rcx + 0x88)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140869540;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x27) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 7) = (u16)(rax);
    *(u16*)(rbp + 0x17) = (u16)(xmm[0]);
    *(u16*)(rbp + 0xf) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x19c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140869494;
    r14 = (u64)(*(u16*)(r12));
    goto L_140869498;
    L_140869494:;
    r14 = (u64)(rbp + 7);
    L_140869498:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x98)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140869529;
    rax = (u64)(*(u16*)(rbx + 0x138));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbp - 0x1d) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    *(u16*)(rbp - 0x15) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x19) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rbp - 0x21) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x98));
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rcx + 0x1c));
    rcx = (u64)(rbp - 0x21);
    *(u8*)(rbp - 1) = (u8)((u8)(rax));
    rax = F_140882150_sub_1408692F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    rsi = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(*(u16*)(r14 + 0x18));
    r14 = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14086951C;
    L_140869500:;
    rcx = (u64)(*(u16*)(rbx + 0x98));
    r8 = (u64)(u32)(*(u16*)(rsi + 4));
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140869500;
    L_14086951C:;
    rcx = (u64)(*(u16*)(rbx + 0x98));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140869529:;
    rcx = (u64)(*(u16*)(rbp + 0x17));
    rdx = (u64)((u64)(&g_rip_142C15A88));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408692F0(rcx, rdx, r8, r9);
    L_140869540:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x19c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14086966A;
    rax = (u64)(*(u16*)(rbx + 8));
    { u8 _a = (u8)(*(u8*)(rax + 0x1c)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14086966A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x138)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140869645;
    { u16 _a = (u16)(*(u16*)(r15 + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1408695AC;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140869645;
    L_140869580:;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14086959D;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    r8 = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14086959D:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x19c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140869580;
    goto L_140869645;
    L_1408695AC:;
    rax = (u64)(*(u16*)(rbx + 0x120));
    r14 = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140869645;
    L_1408695C0:;
    rax = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbx + 0x128));
    r15 = (u64)(u32)(*(u16*)(rax + rcx*8 + 0xc));
    rax = (u64)(*(u16*)(rbx + 0x180));
    { u8 _a = (u8)(*(u8*)(rax + rcx*8 + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14086962E;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14086962E;
    rsi = (u64)(u32)((u32)(rdi));
    r12 = (u64)(u32)((u32)(r15));
    L_1408695F0:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b0))));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x18));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x138))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x138)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x138)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14085C000_sub_1408692F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x140));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rax));
    r9 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x10)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1408695F0;
    L_14086962E:;
    rax = (u64)(*(u16*)(rbx + 0x120));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rax + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1408695C0;
    L_140869645:;
    { u16 _a = (u16)(*(u16*)(r13 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14086965D;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rdx = (u64)(*(u16*)(r13));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14086965D:;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    L_14086966A:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14086967C;
    rcx = (u64)(rbx);
    rax = F_140860D80_sub_1408692F0(rcx, rdx, r8, r9);
    L_14086967C:;
    rdx = (u64)(u32)(*(u8*)(rbp + 0x7f));
    rcx = (u64)(rbx);
    rax = F_140861760_sub_1408692F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14086969C;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x28)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1408696D7;
    L_14086969C:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x1c1) = (u8)(1ULL);
    rdi = (u64)(*(u16*)(rbx + 0xb8));
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rbx = (u64)(rdi + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408696D5;
    L_1408696C0:;
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408696CC;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1408696CC:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408696C0;
    L_1408696D5:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1408696D7:;
    r11 = (u64)(rsp + 0xd0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_140869900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(*(u16*)(rcx + 0x1000));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140869948;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140869A76;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_1408697E0_sub_140869900(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140869948:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140869A88;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14086996A;
    rbp = (u64)(u32)(2ULL);
    goto L_14086996E;
    L_14086996A:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140869992;
    L_14086996E:;
    rax = (u64)(0xfffffffffffffffULL);
    r8 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140869900(rcx, rdx, r8, r9);
    L_140869992:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = F_1408697E0_sub_140869900(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + r8*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408699E8;
    L_1408699D0:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx);
    rdi = (u64)(rdi + 0x10);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408699D0;
    rax = (u64)(u32)(*(u16*)(rbx));
    L_1408699E8:;
    r14 = (u64)(u32)(*(u16*)(rbx + 0x1000));
    rdi = (u64)(rbx + r8*8);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rbp))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(r14)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1408697E0_sub_140869900(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140869A48;
    L_140869A30:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx);
    rdi = (u64)(rdi + 0x10);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140869A30;
    rax = (u64)(u32)(*(u16*)(rbx));
    L_140869A48:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x1000) = (u16)(0xffffffffULL);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140869A76;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408697E0_sub_140869900(rcx, rdx, r8, r9);
    L_140869A76:;
    *(u16*)(rbx) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140869A88:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx + 0x1000) = (u16)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14086B0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14086B0F6;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14086B10B;
    L_14086B0F6:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14086B10B:;
    rcx = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14086B11D;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14086B132_sub_14086B0E0(rcx, rdx, r8, r9);
    L_14086B11D:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14086B126(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14086B14E;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = F_14086D310_sub_14086B126(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14086B14E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14086D310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x18));
    r10 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x20));
    xmm[1] = (u64)(0);
    if (sf) goto L_14086D33C;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    return F_14086D352_sub_14086D310(rcx, rdx, r8, r9);
    L_14086D33C:;
    rax = (u64)(r8);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14086DBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14086DBE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14086DBE0;
    rcx = (u64)(r8 + r8*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C156C0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14086DBE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(rax);
    r9 = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r9 + rdx*8);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14086DC62;
    L_14086DC40:;
    xmm[0] = (u64)(*(u16*)(r9));
    r10 = (u64)(r10 + 0x18);
    *(u16*)(r10 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    r9 = (u64)(((r9) + (0x18ULL)));
    zf = ((u64)(((r9) + (0x18ULL))) == 0); sf = ((u64)(((r9) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14086DC40;
    L_14086DC62:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14086DC85;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C156C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14086DBE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_14086DC85:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140879A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14275E1D1));
    rax = (u64)(u32)(0x44ULL);
    L_140879A70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140879A70;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x24);
    rcx = (u64)(u32)(0xa8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x2f4ULL);
    rax = F_14020ACA0_sub_140879A50(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u8*)(rax + 0x70) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14275EF10));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rbx);
    *(u16*)(rax + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x74) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x78) = (u16)(rbx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    *(u16*)(rax + 0x88) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    *(u16*)(rax + 0xa0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087A330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14275E1D1));
    rax = (u64)(u32)(0x44ULL);
    L_14087A350:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087A350;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x24);
    rcx = (u64)(u32)(0xc0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x2f4ULL);
    rax = F_14020ACA0_sub_14087A330(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u8*)(rax + 0x70) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14275E6A0));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rbx);
    *(u16*)(rax + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x74) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x78) = (u16)(rbx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    *(u16*)(rax + 0x88) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    *(u16*)(rax + 0xa0) = (u16)(rbx);
    *(u16*)(rax + 0xa8) = (u16)(rbx);
    *(u16*)(rax + 0xb0) = (u16)(rbx);
    *(u16*)(rax + 0xb8) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    cf = 1;
    *(u16*)(rcx + 0x1f) = (u16)(((*(u16*)(rcx + 0x1f)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rdx + 0x7e) = (u16)(((*(u16*)(rdx + 0x7e)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx + 0x7e)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x7e)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14275E1D1));
    rax = (u64)(u32)(0x44ULL);
    L_14087A430:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087A430;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x24);
    rcx = (u64)(u32)(0xa8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x2f4ULL);
    rax = F_14020ACA0_sub_14087A330(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u8*)(rax + 0x70) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14275F270));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rbx);
    *(u16*)(rax + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x74) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x78) = (u16)(rbx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    *(u16*)(rax + 0x88) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    *(u16*)(rax + 0xa0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087A4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14275E1D1));
    rax = (u64)(u32)(0x44ULL);
    L_14087A4F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087A4F0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x24);
    rcx = (u64)(u32)(0xc0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x2f4ULL);
    rax = F_14020ACA0_sub_14087A4D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u8*)(rax + 0x70) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14275E730));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rbx);
    *(u16*)(rax + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x74) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x78) = (u16)(rbx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    *(u16*)(rax + 0x88) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    *(u16*)(rax + 0xa0) = (u16)(rbx);
    *(u16*)(rax + 0xa8) = (u16)(rbx);
    *(u16*)(rax + 0xb0) = (u16)(rbx);
    *(u16*)(rax + 0xb8) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0xafULL);
    rbx = (u64)(u32)(0xce00db72ULL);
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> (((u8)(rcx)) & 31)) | ((u32)((u32)(rcx)) << ((32 - (((u8)(rcx)) & 31)) & 31))));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14275E1D1));
    rax = (u64)(u32)(0x44ULL);
    L_14087A5D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087A5D0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x24);
    rcx = (u64)(u32)(0xa8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x2f4ULL);
    rax = F_14020ACA0_sub_14087A4D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u8*)(rax + 0x70) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14275F300));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rbx);
    *(u16*)(rax + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x74) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x78) = (u16)(rbx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    *(u16*)(rax + 0x88) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    *(u16*)(rax + 0xa0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087A810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rax + 0x44) = (u16)(((*(u16*)(rax + 0x44)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax + 0x44)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x44)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    L_14087A820:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087A820;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14275E1D0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x24);
    rcx = (u64)(u32)(0xa8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x2f4ULL);
    rax = F_14020ACA0_sub_14087A810(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u8*)(rax + 0x70) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_14275E850));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rbx);
    *(u16*)(rax + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x74) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x78) = (u16)(rbx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    *(u16*)(rax + 0x88) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    *(u16*)(rax + 0xa0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140883300_sub_14087A810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14087C1A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7d) = (u16)((((u16)(*(u16*)(rax - 0x7d)) >> ((0xc1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x7d)) << ((16 - ((0xc1ULL) & 15)) & 15))));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)(xmm[1]);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087C1ED;
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14087C1ED;
    rax = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) - (0x10ULL)));
    zf = ((u64)(rax) == (u64)(0x10ULL)); cf = ((u64)(rax) < (u64)(0x10ULL)); sf = ((u64)(((rax) - (0x10ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(xmm[1]);
    L_14087C1ED:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14087C140_sub_14087C1A5(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp));
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbx - 0x10);
    rcx = (u64)(r14 + 0x10);
    rax = (u64)(r14);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14087C23C;
    L_14087C220:;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (0x10ULL)));
    zf = ((u64)(rdx) == (u64)(0x10ULL)); cf = ((u64)(rdx) < (u64)(0x10ULL)); sf = ((u64)(((rdx) - (0x10ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14087C220;
    L_14087C23C:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(((rbp) + ((u64)(long long)(-0x10LL))));
    zf = ((u64)(((rbp) + ((u64)(long long)(-0x10LL)))) == 0); sf = ((u64)(((rbp) + ((u64)(long long)(-0x10LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14087C26B;
    L_14087C250:;
    xmm[0] = (u64)(*(u16*)(rbp));
    xmm[1] = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(xmm[0]);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(xmm[1]);
    rbp = (u64)(((rbp) - (0x10ULL)));
    zf = ((u64)(rbp) == (u64)(0x10ULL)); cf = ((u64)(rbp) < (u64)(0x10ULL)); sf = ((u64)(((rbp) - (0x10ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14087C250;
    L_14087C26B:;
    rdi = (u64)(*(u16*)(rsp + 0xa0));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsi);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0xa0) = (u16)(rdi);
    rcx = (u64)(r14);
    rax = F_14087BF30_sub_14087C1A5(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x98));
    r14 = (u64)(rbx);
    return rax;
}

u64 sub_14087D1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rcx + 0x10);
    r10 = (u64)(rcx);
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14087D209;
    L_14087D1D0:;
    r8 = (u64)(r9);
    xmm[1] = (u64)(*(u16*)(r9));
    *(u16*)(rsp) = (u16)(xmm[1]);
    { u64 _a = (u64)(r9), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14087D1FC;
    rcx = (u64)(u32)(*(u16*)(rsp));
    L_14087D1E3:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 - 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(r8 - 0x10);
    if (!cf) goto L_14087D1FC;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087D1E3;
    L_14087D1FC:;
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087D1D0;
    L_14087D209:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14087DB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14087DB80:;
    r10 = (u64)(r8 - 1);
    r10 = (u64)(((long long)(r10) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r11 + rdx*8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087DBAB;
    xmm[0] = (u64)(*(u16*)(r11 + rdx*8));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + r8*8) = (u16)(xmm[0]);
    r8 = (u64)(r10);
    { u64 _a = (u64)(r10), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14087DB80;
    L_14087DBAB:;
    xmm[0] = (u64)(*(u16*)(r9));
    rbx = (u64)(*(u16*)(rsp + 8));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + r8*8) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_14087DE00(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(rdx*2 + 2);
    r12 = (u64)(r9);
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    r15 = (u64)(rdx);
    { u64 _a = (u64)(rdi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14087DE79;
    L_14087DE40:;
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx - 0x10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14087DE58;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    L_14087DE58:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + rax*8));
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(rdi);
    rdi = (u64)(rdi*2 + 2);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14087DE40;
    L_14087DE79:;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087DE94;
    rax = (u64)(rdi);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + rax*8 - 0x10));
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(rdi - 1);
    L_14087DE94:;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14087DED1;
    L_14087DEA0:;
    rdi = (u64)(rbx - 1);
    rdx = (u64)(r12);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rdi);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rsi)));
    zf = ((u64)(((rbp) + (rsi))) == 0); sf = ((u64)(((rbp) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14087DED1;
    xmm[0] = (u64)(*(u16*)(rbp));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14087DEA0;
    L_14087DED1:;
    xmm[0] = (u64)(*(u16*)(r12));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087E8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x10ULL)));
    zf = ((u64)(rsp) == (u64)(0x10ULL)); cf = ((u64)(rsp) < (u64)(0x10ULL)); sf = ((u64)(((rsp) - (0x10ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(rdx);
    rbp = (u64)(rdx);
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    r9 = (u64)(rcx);
    r11 = (u64)(((long long)(r11) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r11) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r11) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14087E9F4;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r10 = (u64)(r11);
    r10 = (u64)(((long long)(r10) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)((r10) - 1); zf = ((u64)(r10) == 0);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(r10);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r10*2 + 2);
    L_14087E920:;
    rdx = (u64)(r10);
    r8 = (u64)(rsi);
    xmm[2] = (u64)(*(u16*)(rdi));
    *(u16*)(rsp) = (u16)(xmm[2]);
    { u64 _a = (u64)(rsi), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14087E979;
    L_14087E940:;
    rax = (u64)(r8);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rax = (u64)(u32)(*(u16*)(r9 + rax*8 - 0x10));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087E956;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_14087E956:;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rax*8));
    *(u16*)(r9 + rdx*8) = (u16)(xmm[0]);
    rdx = (u64)(r8);
    r8 = (u64)(r8*2 + 2);
    { u64 _a = (u64)(r8), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14087E940;
    L_14087E979:;
    { u64 _a = (u64)(r8), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14087E996;
    rax = (u64)(r8);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rax*8 - 0x10));
    *(u16*)(r9 + rdx*8) = (u16)(xmm[0]);
    rdx = (u64)(r8 - 1);
    L_14087E996:;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14087E9C8;
    rbx = (u64)(u32)(*(u16*)(rsp));
    L_14087E9A0:;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9 + r8*8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14087E9C8;
    xmm[0] = (u64)(*(u16*)(r9 + r8*8));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rdx*8) = (u16)(xmm[0]);
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14087E9A0;
    L_14087E9C8:;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rdx*8) = (u16)(xmm[2]);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14087E9E5;
    r10 = (u64)((r10) - 1); zf = ((u64)(r10) == 0);
    rdi = (u64)(((rdi) - (0x10ULL)));
    zf = ((u64)(rdi) == (u64)(0x10ULL)); cf = ((u64)(rdi) < (u64)(0x10ULL)); sf = ((u64)(((rdi) - (0x10ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (2ULL)));
    zf = ((u64)(rsi) == (u64)(2ULL)); cf = ((u64)(rsi) < (u64)(2ULL)); sf = ((u64)(((rsi) - (2ULL))) >> (63)) & 1; of = 0;
    goto L_14087E920;
    L_14087E9E5:;
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14087E9F4:;
    { u64 _a = (u64)(r11), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14087EACA;
    L_14087EA00:;
    xmm[2] = (u64)(*(u16*)(rbp - 0x10));
    rbp = (u64)(((rbp) - (0x10ULL)));
    zf = ((u64)(rbp) == (u64)(0x10ULL)); cf = ((u64)(rbp) < (u64)(0x10ULL)); sf = ((u64)(((rbp) - (0x10ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9));
    r10 = (u64)(rbp);
    r8 = (u64)(u32)(2ULL);
    r10 = (u64)(((r10) - (r9)));
    zf = ((u64)(r10) == (u64)(r9)); cf = ((u64)(r10) < (u64)(r9)); sf = ((u64)(((r10) - (r9))) >> (63)) & 1; of = 0;
    r10 = (u64)(((long long)(r10) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(xmm[2]);
    *(u16*)(rbp) = (u16)(xmm[0]);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14087EA69;
    L_14087EA30:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r9 + rcx*8));
    rcx = (u64)(u32)(*(u16*)(r9 + rcx*8 - 0x10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087EA46;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_14087EA46:;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rcx*8));
    *(u16*)(r9 + rax*8) = (u16)(xmm[0]);
    rax = (u64)(r8);
    r8 = (u64)(r8*2 + 2);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14087EA30;
    L_14087EA69:;
    if (!zf) goto L_14087EA83;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rcx*8 - 0x10));
    *(u16*)(r9 + rax*8) = (u16)(xmm[0]);
    rax = (u64)(r8 - 1);
    L_14087EA83:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14087EAB8;
    r11 = (u64)(u32)(*(u16*)(rsp));
    L_14087EA90:;
    rdx = (u64)(rax - 1);
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9 + r8*8)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14087EAB8;
    xmm[0] = (u64)(*(u16*)(r9 + r8*8));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rax*8) = (u16)(xmm[0]);
    rax = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14087EA90;
    L_14087EAB8:;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rax*8) = (u16)(xmm[2]);
    { u64 _a = (u64)(r10), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14087EA00;
    L_14087EACA:;
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14087F0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r9 + rcx*8));
    rcx = (u64)(u32)(*(u16*)(r9 + rcx*8 - 0x10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14087F0E6;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_14087F0E6:;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rcx*8));
    return rax;
}

} // namespace wow
