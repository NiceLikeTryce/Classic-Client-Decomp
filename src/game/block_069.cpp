#include "wow/types.h"

namespace wow {

extern void T_sub_14114F740(void*);
void sub_14114F740(u8* p) { T_sub_14114F740(*reinterpret_cast<void**>(p + 0x3d0)); }

void sub_14116EDF0(u8* p, u64 q, u32 r) { *reinterpret_cast<u32*>(p + 0x10) |= 1; *reinterpret_cast<u64*>(p + 0x138) = 0; *reinterpret_cast<u64*>(p + 0x150) = q; *reinterpret_cast<u32*>(p + 0x158) = r; }

extern void A_sub_1411649C0(void*, void*, u32); extern void B_sub_1411649C0(void*, void*, u32);
void sub_1411649C0(void* a, void* b, u8* c, u32 d) { A_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); B_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); }

extern void T1_sub_141164900(void*, u64, u32, u8); extern void T2_sub_141164900(void*, u32);
void sub_141164900(u8* p, u32 b, u32 c) { u8* r11 = *reinterpret_cast<u8**>(p + 0x60); u64 r10 = (u64)*reinterpret_cast<u32*>(r11 + 0x9c) | ((u64)*reinterpret_cast<u16*>(r11 + 0x9a) << 0x20); u32 r9 = *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0xe8) + 0x16) + b; u16 dx = reinterpret_cast<u16*>(r10)[r9]; if (dx < *reinterpret_cast<u16*>(r11 + 0x60)) { T1_sub_141164900(p + 0x120, *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x90) + 0x4d0) + ((u64)dx << 6), c, p[0xca] != 0); return; } T2_sub_141164900(p + 0x120, c); }

extern void T_sub_14115ABE0(u8*, u8); void sub_14115ABE0(u8* p) { T_sub_14115ABE0(p + 0xd710, 1); }


extern void T_sub_141167870(void*, void*); void sub_141167870(u64* a, u64* b) { T_sub_141167870(reinterpret_cast<void*>(a[6]), reinterpret_cast<void*>(b[6])); }


extern void* g_sub_14116E320; extern void T_sub_14116E320(void*, void*, u8); void sub_14116E320(u8* p) { T_sub_14116E320(g_sub_14116E320, *reinterpret_cast<void**>(p + 0x3e8), 4); }

extern void A_sub_14116E340(u8*); extern void B_sub_14116E340(u8*); extern void T_sub_14116E340(u8*); void sub_14116E340(u8* p) { A_sub_14116E340(p + 0x3d8); B_sub_14116E340(p + 0x3f0); B_sub_14116E340(p + 0x3e8); T_sub_14116E340(p + 0x410); }


extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)
extern u8* g_sub_14117F710; extern void A_sub_14117F710(u64); extern void T_sub_14117F710(u32, u32); void sub_14117F710(u64 idx) { A_sub_14117F710(idx); u64 base = *reinterpret_cast<u32*>(g_sub_14117F710 + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(g_sub_14117F710 + 0x10), -1); T_sub_14117F710(*reinterpret_cast<u32*>(g_sub_14117F710 + 0x28), *reinterpret_cast<u32*>(base + idx - 4)); }

extern void T_sub_141160250(u8*, u64, u32); extern void U_sub_141160250(u32, u64, u32); void sub_141160250(u8* p, u64 b) { if (p[0x10]) T_sub_141160250(p + 0x10, b, 0); else U_sub_141160250(*reinterpret_cast<u32*>(p + 0x114), b, 0); }


void sub_1411729A0(u64, u64* arr, u32 n) { for (u32 i = 0; i < n; ) { u32 j = i + 1; while (j < n && arr[i * 3] == arr[j * 3]) ++j; u16 d = (u16)(j - i); i += d; *reinterpret_cast<u16*>(reinterpret_cast<u8*>(arr + (i - d) * 3) + 0x12) = d; } }

extern u8 g_sub_14117E730, h_sub_14117E730; extern void A_sub_14117E730(u8*, u32); extern void B_sub_14117E730(u8*, u32); extern void C_sub_14117E730(u32); extern void D_sub_14117E730(u8*, u32); extern void E_sub_14117E730(u8*); void sub_14117E730(u8* p) { A_sub_14117E730(&g_sub_14117E730, 0); B_sub_14117E730(&h_sub_14117E730, 0); C_sub_14117E730(0); D_sub_14117E730(p, 1); E_sub_14117E730(p); *reinterpret_cast<u64*>(p + 8) = 0; }

u8 sub_14116B360(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 8); if (!(f & 1)) return 0; if ((f >> 8) & 1) return 1; return (*reinterpret_cast<u8 (*const**)(u8*)>(p))[3](p); }

i32 sub_141151080(i32 c, i32 d, i32 r8, u8 r9, u8 s5, i32 s6, u8 s7, i32 s8, u8 s9) {
    return (((c * r8 + d) * s5 + r9) * s7 + s6) * s9 + s8;
}

void F1_sub_1411673D0(u8*, u32);
void sub_1411673D0(u8* c) { F1_sub_1411673D0(c, 0); }

void F1_sub_14117EB80(u8*);
void sub_14117EB80(u8* c) { F1_sub_14117EB80(c - -0x80); }

u64 F_141185180_sub_141140360(u64, u64, u64, u64);
u64 F_1411359B0_sub_141145790(u64, u64, u64, u64);
u64 F_1404FF610_sub_141145EB0(u64, u64, u64, u64);
u64 F_1414C5670_sub_141149FB0(u64, u64, u64, u64);
u64 F_141185710_sub_14114D300(u64, u64, u64, u64);
u64 F_1404E0920_sub_1411518C0(u64, u64, u64, u64);
extern u8 g_rip_1403F2250;
extern u8 g_rip_142C25D80;
extern u8 g_rip_142C25DE0;
u64 F_14020AD90_sub_141152180(u64, u64, u64, u64);
u64 F_141162950_sub_1411550E0(u64, u64, u64, u64);
extern u8 g_rip_142BA5B40;
u64 F_14116AB90_sub_14115ACB0(u64, u64, u64, u64);
u64 F_1414FFB60_sub_14115ACB0(u64, u64, u64, u64);
extern u8 g_rip_142CB20D9;
u64 F_1404E0910_sub_14115D780(u64, u64, u64, u64);
u64 F_1404E0940_sub_14115D780(u64, u64, u64, u64);
u64 F_141164B90_sub_14115D780(u64, u64, u64, u64);
u64 F_141164CC0_sub_14115D780(u64, u64, u64, u64);
u64 F_141165450_sub_14115D780(u64, u64, u64, u64);
u64 F_1411665C0_sub_14115D780(u64, u64, u64, u64);
u64 F_1414FCAB0_sub_14115D780(u64, u64, u64, u64);
u64 F_1414FCBE0_sub_14115D780(u64, u64, u64, u64);
extern u8 g_rip_1427B8BF8;
u64 F_14020EA30_sub_14115E787(u64, u64, u64, u64);
u64 F_14149F510_sub_14115ED30(u64, u64, u64, u64);
u64 F_141167420_sub_141167820(u64, u64, u64, u64);
u64 F_141167680_sub_141167A80(u64, u64, u64, u64);
u64 F_14020AD90_sub_141169550(u64, u64, u64, u64);
extern u8 g_rip_1427B8D80;
u64 F_14116A5D0_sub_14116A337(u64, u64, u64, u64);
u64 F_14116A900_sub_14116A900(u64, u64, u64, u64);
extern u8 g_rip_1427B8FF0;
u64 F_1403E1E00_sub_14116CE80(u64, u64, u64, u64);
u64 F_1403E4700_sub_14116CE80(u64, u64, u64, u64);
u64 F_141169DE0_sub_14116CE80(u64, u64, u64, u64);
u64 F_1414F0860_sub_14116CE80(u64, u64, u64, u64);
u64 F_141169DE0_sub_14116CED3(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;
u64 F_14150BC90_sub_14116E54A(u64, u64, u64, u64);
u64 F_1405AC200_sub_14116E900(u64, u64, u64, u64);
u64 F_1405AC260_sub_14116E900(u64, u64, u64, u64);
u64 F_141115710_sub_14116EC50(u64, u64, u64, u64);
u64 F_141115770_sub_14116EC50(u64, u64, u64, u64);
extern u8 g_rip_142F41970;
u64 F_1405ABCD0_sub_14116ED80(u64, u64, u64, u64);
u64 F_141173650_sub_141173E04(u64, u64, u64, u64);
u64 F_141178130_sub_141179120(u64, u64, u64, u64);
extern u8 g_rip_141177B40;
u64 F_1408A92D0_sub_141179FE0(u64, u64, u64, u64);
u64 F_141189E10_sub_14117BDA0(u64, u64, u64, u64);
u64 F_14150BC90_sub_14117C6EF(u64, u64, u64, u64);
extern u8 g_rip_142C26480;
u64 F_14020AD90_sub_14117D36D(u64, u64, u64, u64);
u64 F_14117D3F0_sub_14117DD90(u64, u64, u64, u64);
u64 F_14117E2D0_sub_14117E2B5(u64, u64, u64, u64);
u64 F_1405ABBE0_sub_14117E430(u64, u64, u64, u64);
u64 F_141179C80_sub_14117E430(u64, u64, u64, u64);
u64 F_14117E030_sub_14117E430(u64, u64, u64, u64);
u64 F_14117E030_sub_14117E6D0(u64, u64, u64, u64);
u64 F_1411F6C40_sub_14117F700(u64, u64, u64, u64);

u64 sub_1411402B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411402B0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(1ULL);
    goto L_1411402B0;
    return rax;
}

u64 sub_141140360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (!zf) goto L_14114037D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14114037D:;
    rax = (u64)(*(u16*)(rbx + 0x600));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    { u8 _r = (u8)(*(u8*)(rax + 0x90)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(*(u16*)(rax + 0x10));
    r8 = (u64)(*(u16*)(rax + 0x18));
    if (zf) goto L_1411403D8;
    rax = F_141185180_sub_141140360(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411403CB;
    rdx = (u64)(*(u16*)(rbx + 0x600));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(*(u16*)(rdx + 0x70));
    rdx = (u64)(*(u16*)(rdx + 0x68));
    rax = F_141185180_sub_141140360(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411403CB;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411403CB:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411403D8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141185180_sub_141140360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411405D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141145790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411359B0_sub_141145790(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141145EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141145EE3;
    L_141145EB7:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141145EDA;
    { u16 _a = (u16)(*(u16*)(rbx + 0xe)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141145EDA;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x3bf));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    rax = F_1404FF610_sub_141145EB0(rcx, rdx, r8, r9);
    L_141145EDA:;
    rbx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141145EB7;
    L_141145EE3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411471F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u16)(rsi));
    goto L_141147220;
    r8 = (u64)(*(u16*)(r9 + 8));
    rax = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14114720C;
    r10 = (u64)(u32)(0xffffULL);
    rax = (u64)(u32)((u32)(r10));
    goto L_141147226;
    L_14114720C:;
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rcx = (u64)(u32)(*(u16*)(r8 + 2));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdx*2));
    L_141147220:;
    r10 = (u64)(u32)(0xffffULL);
    L_141147226:;
    rax = (u64)(u32)((u16)(rax));
    rcx = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r9 + 0x30));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x40));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    r8 = (u64)(u32)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141149138(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x18));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x78));
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_141149FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141149FB0:;
    rax = (u64)(*(u16*)(rdi + 0x4b0));
    rcx = (u64)(*(u16*)(rax + rbx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141149FCB;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1414C5670_sub_141149FB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141149FE7;
    L_141149FCB:;
    rax = (u64)(*(u16*)(rdi + 0x3d0));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)(*(u16*)(rax + 0x1d8));
    rax = (u64)(u32)(*(u16*)(rcx + 0x50));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141149FB0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141149FE9;
    L_141149FE7:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141149FE9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14114D300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141185710_sub_14114D300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14114F670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14114F68E;
    rax = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14114F68E:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rcx = (u64)(u32)(*(u16*)(rdx + 2));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdi*2));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114F6B7;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14114F6B7:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411510F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1411518C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404E0920_sub_1411518C0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x40ULL);
    rax = (u64)(rbx + 0x308);
    rcx = (u64)(u32)((u32)(rbp));
    *(u16*)(rax) = (u16)(r12);
    return rax;
}

u64 sub_1411519D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi - 0x10) = (u16)(r12);
    r9 = (u64)((u64)(&g_rip_1403F2250));
    *(u16*)(rdi - 8) = (u16)(r12);
    r8 = (u64)(rsi);
    return rax;
}

u64 sub_141152180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141152208;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1411521E5;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1411521A3:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411521D5;
    L_1411521B0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C25D80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141152180(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411521B0;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_1411521D5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411521A3;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_1411521E5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C25DE0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141152180(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_141152208:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411550E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141162950_sub_1411550E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141157F49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x20) = (u16)(rdi);
    *(u16*)(rax - 0x28) = (u16)(r12);
    r12 = (u64)(rcx);
    *(u16*)(rax - 0x30) = (u16)(r13);
    r13 = (u64)(rsi + rsi*2);
    *(u16*)(rax - 0x38) = (u16)(r14);
    return rax;
}

u64 sub_14115ACB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_14116AB90_sub_14115ACB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115ACE8;
    { u8 _r = (u8)(*(u8*)(rax + 0x74)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115ACE8;
    rax = F_1414FFB60_sub_14115ACB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115ACE8;
    { u16 _a = (u16)(*(u16*)(rbx + 0xd748)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14115ACE8;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14115ACE8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    *(u16*)(r11 + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xaf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xaf0ULL)); cf = ((u64)(rsp) < (u64)(0xaf0ULL)); sf = ((u64)(((rsp) - (0xaf0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BA5B40));
    rdi = (u64)(r8);
    rbp = (u64)(u32)((u8)(r9));
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_14115D780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x90));
    r14 = (u64)(rcx);
    rsi = (u64)(*(u16*)(rcx + 0x50));
    rdi = (u64)(*(u16*)(rax + 0x568));
    rcx = (u64)(rsi + 0x100);
    rax = F_1404E0910_sub_14115D780(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1411665C0_sub_14115D780(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r14 + 0x70));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_141164CC0_sub_14115D780(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_141164B90_sub_14115D780(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_141165450_sub_14115D780(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(r14 + 0x120);
    r8 = (u64)(u32)(0x160ULL);
    rax = F_1414FCAB0_sub_14115D780(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(&g_rip_142CB20D9));
    rcx = (u64)(rdi);
    *(u8*)(&g_rip_142CB20D9) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(r14 + 0x50));
    r8 = (u64)(*(u16*)(r14 + 0x90));
    r10 = (u64)(*(u16*)(rdi));
    rax = (u64)(rdx + 0xd5d8);
    rdx = (u64)(((rdx) + (0xd558ULL)));
    zf = ((u64)(((rdx) + (0xd558ULL))) == 0); sf = ((u64)(((rdx) + (0xd558ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r8 + 0x310));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CB20D9) = (u8)((u8)(rbx));
    rdx = (u64)(*(u16*)(r14 + 0x50));
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(((rdx) + (0xd5d8ULL)));
    zf = ((u64)(((rdx) + (0xd5d8ULL))) == 0); sf = ((u64)(((rdx) + (0xd5d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1414FCBE0_sub_14115D780(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x100);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14115D780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14115DEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rdi);
    *(u16*)(r11 + 0x20) = (u16)(r14);
    return rax;
}

u64 sub_14115E787(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x9c) = (u16)((u32)(rdi));
    rax = F_14020EA30_sub_14115E787(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x78));
    rcx = (u64)(*(u16*)(rsi + 0x90));
    rdi = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_1427B8BF8));
    r8 = (u64)(rax);
    return rax;
}

u64 sub_14115ED30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rcx);
    *(u16*)(rcx + 0x78) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r10 + 0x50));
    r8 = (u64)(r10 + 0x120);
    *(u16*)(rcx + 0x88) = (u16)((u32)(rax));
    r9 = (u64)(((r9) + (0xd5d8ULL)));
    zf = ((u64)(((r9) + (0xd5d8ULL))) == 0); sf = ((u64)(((r9) + (0xd5d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r10 + 0xa0) = (u16)(rdx);
    *(u16*)(r10 + 0xb8) = (u16)(rdx);
    *(u16*)(r10 + 0x60) = (u16)(rdx);
    *(u16*)(r10 + 0x90) = (u16)(rcx);
    rax = (u64)(u32)(*(u8*)(rcx + 0x341));
    *(u16*)(r10 + 0xb0) = (u16)((u32)(rax));
    rax = (u64)(r10 + 0x118);
    *(u16*)(r10 + 0xe8) = (u16)(rdx);
    *(u16*)(r10 + 0xf8) = (u16)(rdx);
    rdx = (u64)(*(u16*)(r10));
    *(u16*)(r10 + 0x108) = (u16)(rax);
    *(u8*)(r10 + 0xc8) = (u8)(1ULL);
    *(u16*)(r10 + 0xcc) = (u16)(1ULL);
    return F_14149F510_sub_14115ED30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14115FA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141162D3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_14116319A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141167820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_141167859;
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    L_141167825:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r13 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(1ULL);
    goto L_141167825;
    L_141167859:;
    rax = (u64)(u32)(0xffffffffULL);
    goto L_141167825;
    rdx = (u64)(r10);
    rcx = (u64)(r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141167420_sub_141167820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141167A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r10 + 0x50));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r9 + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141167AE0;
    if ((!cf && !zf)) goto L_141167AD4;
    rax = (u64)(*(u16*)(r10 + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r9 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141167AE0;
    if ((!cf && !zf)) goto L_141167AD4;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141167AE0;
    if ((!cf && !zf)) goto L_141167AD4;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141167AB9;
    rax = (u64)(*(u16*)(r10 + 0x40));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(r9 + 0x40));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rax + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_141167AE0;
    if ((!cf && !zf)) goto L_141167AD4;
    L_141167AB9:;
    rax = (u64)(*(u16*)(r10 + 0x50));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r9 + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141167AE0;
    if ((!cf && !zf)) goto L_141167AD4;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141167680_sub_141167A80(rcx, rdx, r8, r9);
    L_141167AD4:;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141167AE0:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(0xffffffffULL);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141168E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141169550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141169550(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x73ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x73ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x73ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411699A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x70ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x70ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x70ULL)); sf = ((u32)((((u32)(rsp)) - (0x70ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rcx + 0xc) = (u8)(((*(u8*)(rcx + 0xc)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0xc)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xc)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1427B8D80));
    *(u8*)(rcx + 0xc) = (u8)(((*(u8*)(rcx + 0xc)) | (8ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0xc)) | (8ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xc)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(u32)((((u32)(rax)) & (0x80001082ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80001082ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80001082ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xd) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) | (0x1082ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1082ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1082ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(4ULL);
    *(u16*)(rcx + 0xe) = (u16)((u16)(rax));
    *(u16*)(rcx + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_14116A240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116A255;
    *(u16*)(rax + 0x20) = (u16)(rcx);
    L_14116A255:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116A283;
    rax = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116A283;
    L_14116A270:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x78));
    *(u16*)(rax + 0x10) = (u16)(((*(u16*)(rax + 0x10)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rax + 0x10)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x10)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116A270;
    L_14116A283:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116A337(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsi + 0x18));
    rcx = (u64)(rsi);
    rax = F_14116A5D0_sub_14116A337(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x60ULL)));
    zf = ((u64)(((rdi) + (0x60ULL))) == 0); sf = ((u64)(((rdi) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x28);
    return rax;
}

u64 sub_14116A900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116A92A;
    L_14116A910:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14116A900_sub_14116A900(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116A910;
    L_14116A92A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116CE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427B8FF0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x3d8ULL)));
    zf = ((u64)(((rcx) + (0x3d8ULL))) == 0); sf = ((u64)(((rcx) + (0x3d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403E4700_sub_14116CE80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x3f0);
    rax = F_1403E1E00_sub_14116CE80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x3e8);
    rax = F_1403E1E00_sub_14116CE80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x410);
    rax = F_1414F0860_sub_14116CE80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116CED3;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rcx) = (u16)(rax);
    L_14116CED3:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116CEE4;
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_14116CEE4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rdx);
    *(u16*)(rbx + 0x28) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx + 0x3c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116CF16;
    rax = (u64)(*(u16*)(rbx + 0x3c8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x3c0));
    rax = (u64)(*(u16*)(rbx + 0x3c8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_14116CF16:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x3c8) = (u16)(rdx);
    *(u16*)(rbx + 0x3c0) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141169DE0_sub_14116CE80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14116CED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116CEE4;
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_14116CEE4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rdx);
    *(u16*)(rbx + 0x28) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx + 0x3c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116CF16;
    rax = (u64)(*(u16*)(rbx + 0x3c8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x3c0));
    rax = (u64)(*(u16*)(rbx + 0x3c8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_14116CF16:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x3c8) = (u16)(rdx);
    *(u16*)(rbx + 0x3c0) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141169DE0_sub_14116CED3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14116E2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x40));
    rdi = (u64)(u32)((u8)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116E2DC;
    L_14116E2C0:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116E2EE;
    rbx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116E2C0;
    L_14116E2DC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14116E2EE:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rcx + 0x3f0));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14116E54A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0x180ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116E560;
    rax = F_14150BC90_sub_14116E54A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x150) = (u16)(rdi);
    L_14116E560:;
    rdx = (u64)(rbx + 0x140);
    return rax;
}

u64 sub_14116E900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405AC200_sub_14116E900(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116E974;
    { u8 _a = (u8)(*(u8*)(rbx + 0x2c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx + 0x2c);
    rdx = (u64)(rsp + 0x20);
    if (zf) goto L_14116E940;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)((((u32)(r8)) >> (7ULL)));
    zf = ((u32)((((u32)(r8)) >> (7ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x20ULL)));
    zf = ((u32)((((u32)(r8)) & (0x20ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405AC260_sub_14116E900(rcx, rdx, r8, r9);
    goto L_14116E94E;
    L_14116E940:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x130));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405AC200_sub_14116E900(rcx, rdx, r8, r9);
    L_14116E94E:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116E974;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x20))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x20))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x20))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x20)))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14116E968;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x28))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x28))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x28))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x28)))) >> (63)) & 1; of = 0;
    L_14116E968:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14116E974:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116EC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14116EC59;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14116EC59:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    rcx = (u64)(*(u16*)(r8 + 0xa0));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(r8 + 0xa0) = (u16)(rdx);
    rax = F_141115770_sub_14116EC50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_141115710_sub_14116EC50(rcx, rdx, r8, r9);
    rax = F_141115770_sub_14116EC50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116ED80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14116ED80:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116EDA0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14116ED80;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_14116EDA0:;
    rax = (u64)(*(u16*)(rbx + 0x138));
    rdx = (u64)(u32)(*(u16*)(rax + 0x14c));
    rcx = (u64)(u32)(*(u16*)(rax + 0x148));
    rax = F_1405ABCD0_sub_14116ED80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14116EDD5;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14116EDD5;
    rax = (u64)(*(u16*)(rbx + 0x138));
    rcx = (u64)(u32)(*(u16*)(rax + 0x104));
    *(u16*)(&g_rip_142F41970) = (u16)((u32)(rcx));
    L_14116EDD5:;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x138) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116F63C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x14));
    rdx = (u64)(u32)(0xc000ULL);
    rax = (u64)(u32)(*(u8*)(r13 + 0x14));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14116F6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rdx = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(rsp + 0xd8));
    rbx = (u64)(u32)((u32)(rax));
    r9 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rdx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(*(u8*)(r14 + 0x29));
    r9 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x20)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rdx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(*(u16*)(r14 + 0x18));
    r8 = (u64)(((r8) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(r8) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(r8) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((r8) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x68));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rcx + 0x648) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14 + 0x18));
    *(u16*)(rax + 0x644) = (u16)((u32)(rbx));
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(*(u8*)(r14 + 0x29));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    *(u8*)(rcx + 0x64c) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14116F787(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116FB7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    return rax;
}

u64 sub_14116FFC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411712C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141173629(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x4820246c) = (u8)(((*(u8*)(rcx + 0x4820246c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x4820246c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x4820246c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    return rax;
}

u64 sub_141173E04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x38) = (u16)(rcx);
    rcx = (u64)(r14);
    rax = F_141173650_sub_141173E04(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_141175BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141179120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141178130_sub_141179120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141179540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x2674b706) = (u8)(((*(u8*)(rbx - 0x2674b706)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x2674b706)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x2674b706)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(rdx + 8);
    return rax;
}

u64 sub_141179630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1a8));
    r11 = (u64)(rcx);
    r10 = (u64)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_141179EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    L_141179EE5:;
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141179EE5;
    return rax;
}

u64 sub_141179FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141177B40));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi + 0x1d0));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rax + rsi*4));
    rax = F_1408A92D0_sub_141179FE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117BDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x150) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141189E10_sub_14117BDA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117BDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14117C6EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + rax + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C705;
    rax = F_14150BC90_sub_14117C6EF(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x208));
    L_14117C705:;
    *(u16*)(rbx + rax + 0x18) = (u16)(rsi);
    r14 = (u64)(rsi + rbp);
    rdi = (u64)(*(u16*)(r15 + 0x208));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14117CBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117D188(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r8 + 8));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    r8 = (u64)(rdx + 8);
    return rax;
}

u64 sub_14117D2C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117D36D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rdi = (u64)(r9 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117D3A1;
    L_14117D390:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14117D3A1;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117D390;
    L_14117D3A1:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117D3E0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C26480));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14117D36D(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rsi + 0x10) = (u16)((*(u16*)(rsi + 0x10)) - 1); zf = ((u16)(*(u16*)(rsi + 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14117D3E0:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117D8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rbx = (u64)(r9);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14117D901;
    L_14117D8C0:;
    r10 = (u64)(*(u16*)(rbx));
    rax = (u64)(r8 - 1);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r10 + 0x1b0));
    r11 = (u64)(*(u16*)(rcx + rax*8));
    { u16 _a = (u16)(*(u16*)(r11 + 0x1b0)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14117D8F7;
    *(u16*)(rcx + r8*8) = (u16)(r11);
    r8 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14117D8C0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + r8*8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_14117D8F7:;
    *(u16*)(rcx + r8*8) = (u16)(r10);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_14117D901:;
    rax = (u64)(*(u16*)(r9));
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rcx + r8*8) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_14117DD90(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return F_14117D3F0_sub_14117DD90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117E099(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_14117E2B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    r9 = (u64)(r8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14117E2D0_sub_14117E2B5(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14117E2D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_14117E430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14117E430:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117E450;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14117E430;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_14117E450:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1405ABBE0_sub_14117E430(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    goto L_14117E47D;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E479;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x78));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_141179C80_sub_14117E430(rcx, rdx, r8, r9);
    L_14117E479:;
    *(u8*)(rbx + 0x2c) = (u8)(0ULL);
    L_14117E47D:;
    *(u16*)(rbx + 0x130) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E499;
    rcx = (u64)(r14 + 0x10);
    rdx = (u64)(rsp + 0x58);
    rax = F_14117E030_sub_14117E430(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(rbx);
    L_14117E499:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117E4A5;
    *(u16*)(rbx + 0x140) = (u16)(r12);
    L_14117E4A5:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117E4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(u32)((u32)(r9));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_14117E6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14117E6D0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117E6F0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14117E6D0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_14117E6F0:;
    *(u16*)(rbx + 0x130) = (u16)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E70E;
    rcx = (u64)(r14 + 0x10);
    rdx = (u64)(rsp + 0x170);
    rax = F_14117E030_sub_14117E6D0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(rbx);
    L_14117E70E:;
    rax = (u64)(rbx);
    r11 = (u64)(rsp + 0x140);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117F700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_14117F700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117F750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_14117FDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(rdx));
    rdi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x60));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

} // namespace wow
