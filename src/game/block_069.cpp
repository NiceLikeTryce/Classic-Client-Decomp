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

u64 F_14020C130_sub_1411514F0(u64, u64, u64, u64);
u64 F_141163310_sub_141155210(u64, u64, u64, u64);
extern u8 g_rip_142BABA5E;
u64 F_141164B90_sub_14115D650(u64, u64, u64, u64);
u64 F_141164CC0_sub_14115D650(u64, u64, u64, u64);
u64 F_141165450_sub_14115D650(u64, u64, u64, u64);
u64 F_141499580_sub_14115D650(u64, u64, u64, u64);
u64 F_14149B070_sub_14115D650(u64, u64, u64, u64);
u64 F_14149B1E0_sub_14115D650(u64, u64, u64, u64);
u64 F_14149B360_sub_14115D650(u64, u64, u64, u64);
u64 F_1414FCAB0_sub_14115D650(u64, u64, u64, u64);
u64 F_1414FCD80_sub_14115D650(u64, u64, u64, u64);
extern u8 g_rip_14112AFE0;
extern u8 g_rip_1411514A0;
extern u8 g_rip_1427B8BC0;
u64 F_14020EA30_sub_14115EDC0(u64, u64, u64, u64);
u64 F_14020EA60_sub_14115EDC0(u64, u64, u64, u64);
u64 F_14020EA90_sub_14115EDC0(u64, u64, u64, u64);
u64 F_14020EAC0_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141159B80_sub_14115EDC0(u64, u64, u64, u64);
u64 F_14115D130_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141164B90_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141164CC0_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141165450_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141498550_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141498E90_sub_14115EDC0(u64, u64, u64, u64);
u64 F_14149B1E0_sub_14115EDC0(u64, u64, u64, u64);
u64 F_1414FC120_sub_14115EDC0(u64, u64, u64, u64);
u64 F_1414FCAB0_sub_14115EDC0(u64, u64, u64, u64);
u64 F_1414FCD80_sub_14115EDC0(u64, u64, u64, u64);
u64 F_141499580_sub_141163170(u64, u64, u64, u64);
u64 F_1411679C0_sub_1411670A0(u64, u64, u64, u64);
u64 F_14149B3E0_sub_1411670A0(u64, u64, u64, u64);
extern u8 g_rip_1426B2470;
extern u8 g_rip_1426B2471;
u64 F_14020ACA0_sub_1411689CC(u64, u64, u64, u64);
extern u8 g_rip_142F41B30;
u64 F_1401FE120_sub_141169E40(u64, u64, u64, u64);
u64 F_140209E60_sub_141169E40(u64, u64, u64, u64);
u64 F_1411F6C40_sub_141169E40(u64, u64, u64, u64);
u64 F_14116A8C0_sub_14116A880(u64, u64, u64, u64);
extern u8 g_rip_1425E9890;
extern u8 g_rip_1425E9898;
extern u8 g_rip_1427B8F70;
extern u8 g_rip_1427B8F71;
extern u8 g_rip_1427B8FC0;
extern u8 g_rip_142F41B28;
u64 F_14020ACA0_sub_14116B1A0(u64, u64, u64, u64);
u64 F_1411F6A50_sub_14116B1A0(u64, u64, u64, u64);
u64 F_1411F7980_sub_14116B1A0(u64, u64, u64, u64);
u64 F_14116BBC0_sub_14116BB70(u64, u64, u64, u64);
u64 F_14116FBE0_sub_1411708F0(u64, u64, u64, u64);
u64 F_1408A7950_sub_141177F70(u64, u64, u64, u64);
u64 F_141178000_sub_141177F70(u64, u64, u64, u64);
u64 F_141178130_sub_141178280(u64, u64, u64, u64);
u64 F_1411781F8_sub_141178280(u64, u64, u64, u64);
u64 F_1411F6C40_sub_141178280(u64, u64, u64, u64);
u64 F_1411796D0_sub_14117841E(u64, u64, u64, u64);
extern u8 g_rip_142F41B70;
u64 F_1411243F0_sub_141178F20(u64, u64, u64, u64);
u64 F_141178F20_sub_141178F20(u64, u64, u64, u64);
u64 F_14117C7B0_sub_141178F20(u64, u64, u64, u64);
u64 F_141188EE0_sub_141178F20(u64, u64, u64, u64);
u64 F_14118A620_sub_141178F20(u64, u64, u64, u64);
u64 F_1411F6C40_sub_141178F20(u64, u64, u64, u64);
u64 F_14117C9B6_sub_14117CA75(u64, u64, u64, u64);
u64 F_1411F6C40_sub_14117CA75(u64, u64, u64, u64);
u64 F_14117DE50_sub_14117DFC9(u64, u64, u64, u64);
extern u8 g_rip_142BA5D18;
extern u8 g_rip_142BA5D28;
extern u8 g_rip_142BA5D30;
extern u8 g_rip_142F41B88;
u64 F_1404E0F20_sub_14117E780(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14117E780(u64, u64, u64, u64);
u64 F_1411774A0_sub_14117E780(u64, u64, u64, u64);
u64 F_1411F6C40_sub_14117E780(u64, u64, u64, u64);
extern u8 g_rip_142BA5CB0;
u64 F_141177260_sub_14117EEC0(u64, u64, u64, u64);
u64 F_14117E1F0_sub_14117EEC0(u64, u64, u64, u64);
u64 F_1411F69E0_sub_14117EEC0(u64, u64, u64, u64);
extern u8 g_rip_142BA5D00;
extern u8 g_rip_142BA5D10;
u64 F_141179140_sub_14117F9B0(u64, u64, u64, u64);

u64 sub_14114EB45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x6c487b8) = (u8)(((*(u8*)(rbx - 0x6c487b8)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141150DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r8))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x30))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x30)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x40))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x40)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x50))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x50)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x60))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x60)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x60)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x88));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x70))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x70)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x70)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x80))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x80)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x80)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r8))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x30))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x30)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x40))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x40)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x50))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x50)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x60))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x60)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0x60)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x70))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x70)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x70)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141150ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r8))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x30))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x30)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411514F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    r10 = (u64)(r8);
    r9 = (u64)(u32)(*(u16*)(rcx + 0x1a));
    r8 = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14020C130_sub_1411514F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)(0xcd7238c6ULL);
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rsi - 0x3a)) - (cf ? 1 : 0)));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    r9 = (u64)(u32)(*(u8*)(rcx + 0x18));
    rax = (u64)(r8);
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rax);
    return F_14020C130_sub_1411514F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141155210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x3b) = (u16)(((*(u16*)(rcx + 0x3b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0x3b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x16) = (u8)(((*(u8*)(rbp - 0x16)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x16)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x16)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rbp = (u64)(u32)(*(u16*)(rdi + 0x100));
    rax = (u64)(u32)(rcx + rsi);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(r9 + rdi);
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_141163310_sub_141155210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rax + rdx*8);
    r8 = (u64)(rax + rbp*8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141155268;
    L_141155250:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 8);
    rdx = (u64)(rax);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141155250;
    rdx = (u64)(u32)(*(u16*)(rdi));
    L_141155268:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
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

u64 sub_14115D650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115D747;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115D747;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x70));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141164CC0_sub_14115D650(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141164B90_sub_14115D650(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141165450_sub_14115D650(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x120);
    rcx = (u64)(rdi);
    rax = F_14149B070_sub_14115D650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(*(u16*)(rax + 0xdab8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115D6BC;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_14149B360_sub_14115D650(rcx, rdx, r8, r9);
    L_14115D6BC:;
    r9 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rbx + 0x120);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_14149B1E0_sub_14115D650(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rbx + 0x78));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdx + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x120);
    r8 = (u64)(u32)(0x160ULL);
    rax = F_1414FCAB0_sub_14115D650(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x120);
    rax = F_1414FCD80_sub_14115D650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(&g_rip_142BABA5E));
    rcx = (u64)(u32)(0ULL);
    rax = (u64)(*(u16*)(rbx + 0x50));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(r12);
    { u16 _a = (u16)(*(u16*)(rax + 0xdaf8)), _b = (u16)(0x3e8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rax = F_141499580_sub_14115D650(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r13 - 1);
    goto L_14115D763;
    L_14115D747:;
    *(u16*)(rbx + 0x88) = (u16)(0xffffffffULL);
    rax = (u64)(u32)(r13 - 1);
    goto L_14115D763;
    *(u16*)(rbx + 0x88) = (u16)(0xffffffffULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14115D763:;
    rbx = (u64)(*(u16*)(rsp + 0x130));
    rsp = (u64)(((rsp) + (0xf0ULL)));
    zf = ((u64)(((rsp) + (0xf0ULL))) == 0); sf = ((u64)(((rsp) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_14115EDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    r14 = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 0x90));
    r15 = (u64)(r8);
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1411514A0));
    rbx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x48);
    rax = F_14020EA60_sub_14115EDC0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427B8BC0));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rdi + 0x90));
    rdx = (u64)((u64)(&g_rip_14112AFE0));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_14020EA30_sub_14115EDC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x78));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rsi = (u64)(*(u16*)(rax + 0x30));
    r8 = (u64)(u32)(*(u8*)(rsi + 0x11d));
    rcx = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((u8)(r8));
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (4ULL)));
    zf = ((u32)((((u32)(rcx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)(0x1000ULL);
    rax = (u64)(u32)((u16)(rcx));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rax)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (8ULL)));
    zf = ((u8)((((u8)(r8)) & (8ULL))) == 0); sf = ((u8)((((u8)(r8)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rsp + 0xa0) = (u16)((u16)(rax));
    rcx = (u64)(u32)(*(u8*)(rsi + 0x11c));
    rax = F_141159B80_sub_14115EDC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa2) = (u16)((u16)(rax));
    rcx = (u64)(rdi + 0x120);
    rax = (u64)(rsp + 0xa0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x108) = (u16)(rax);
    *(u16*)(rdi + 0x110) = (u16)(rbx);
    rax = F_1414FC120_sub_14115EDC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    { u8 _r = (u8)(*(u8*)(rax + 0x1c)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115EEEE;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    r9 = (u64)(r14);
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_14115D130_sub_14115EDC0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_14115EFB0;
    L_14115EEEE:;
    rcx = (u64)(rsi);
    rax = F_141498550_sub_14115EDC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115EFB0;
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x70));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_141164CC0_sub_14115EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141164B90_sub_14115EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141165450_sub_14115EDC0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rdi + 0x120);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    rax = F_14149B1E0_sub_14115EDC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi + 0x120);
    rax = F_1414FCD80_sub_14115EDC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi + 0x120);
    r8 = (u64)(u32)(0x160ULL);
    rax = F_1414FCAB0_sub_14115EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(*(u16*)(rdi + 0x78));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdx + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x50));
    rcx = (u64)(rsi);
    r9 = (u64)(*(u16*)(rdi + 0x90));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(r8 + 0xf08);
    r8 = (u64)(((r8) + (0xd558ULL)));
    zf = ((u64)(((r8) + (0xd558ULL))) == 0); sf = ((u64)(((r8) + (0xd558ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r9 + 0x530));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_141498E90_sub_14115EDC0(rcx, rdx, r8, r9);
    L_14115EFB0:;
    rcx = (u64)(rsp + 0x30);
    rax = F_14020EA90_sub_14115EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_14020EAC0_sub_14115EDC0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141160420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3d0));
    rax = (u64)(u32)(*(u16*)(r8 + 0x98));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x60));
    r10 = (u64)(u32)(*(u16*)(r8 + 0x9c));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xdULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((9ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((9ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)((u32)(r10)) >> ((9ULL) & 31)) | ((u32)((u32)(r10)) << ((32 - ((9ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x94));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((7ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((7ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x5c));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xdULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) >> ((0xdULL) & 31)) | ((u32)((u32)(r10)) << ((32 - ((0xdULL) & 31)) & 31))));
    rax = (u64)(u32)(*(u16*)(r8 + 0x58));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((7ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((7ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x80));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((0xfULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((0xfULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xdULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x84));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((9ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((9ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x7c));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((7ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((7ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x104));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xdULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((5ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((5ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x40));
    return rax;
}

u64 sub_1411604F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rax + 3));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xdULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xdULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) >> ((9ULL) & 31)) | ((u32)((u32)(rdx)) << ((32 - ((9ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((9ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((9ULL) & 31)) & 31))));
    rax = (u64)(u32)(*(u16*)(r11 + 0x374));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((7ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((7ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 + 0x36c));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xdULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141163170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax + 0x4828244c)) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141499580_sub_141163170(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1411670A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    r11 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(((long long)(r11) * (long long)(0x88ULL)));
    rbx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(((long long)(rbx) * (long long)(0x88ULL)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + r8 + 0x60));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141167118;
    if (cf) goto L_141167111;
    rcx = (u64)(*(u16*)(r9 + r8));
    rcx = (u64)(((rcx) >> (0x1fULL)));
    zf = ((u64)(((rcx) >> (0x1fULL))) == 0); sf = ((u64)(((rcx) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411670E2;
    rax = (u64)(*(u16*)(rdx));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411670F7;
    L_1411670E2:;
    rax = (u64)(*(u16*)(rdx));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141167111;
    if (cf) goto L_141167118;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141167102;
    L_1411670F7:;
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411679C0_sub_1411670A0(rcx, rdx, r8, r9);
    L_141167102:;
    rdx = (u64)(*(u16*)(rdx + 0x30));
    rcx = (u64)(*(u16*)(r9 + r8 + 0x30));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14149B3E0_sub_1411670A0(rcx, rdx, r8, r9);
    L_141167111:;
    rax = (u64)(u32)(0xffffffffULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141167118:;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141167880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rcx + 0x30));
    rbx = (u64)(u32)((u32)(rax));
    r15 = (u64)(u32)(*(u16*)(rdx + 0x30));
    r13 = (u64)(u32)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(r8 + 0xe)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rbx = (u64)(r8); }
    r8 = (u64)(*(u16*)(rbx + 0x3d0));
    r9 = (u64)(*(u16*)(r8 + 0x1d8));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x124));
    r8 = (u64)(u32)(*(u16*)(r9 + 0x122));
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rcx)));
    zf = ((u64)(((r8) | (rcx))) == 0); sf = ((u64)(((r8) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(r14) * (long long)(0xb0ULL)));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0xe)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(u32)(*(u16*)(r8 + 0x14));
    if (zf) { r13 = (u64)(rcx); }
    r11 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(*(u16*)(r13 + 0x3d0));
    rdx = (u64)(*(u16*)(rcx + 0x1d8));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x124));
    rdi = (u64)(u32)(*(u16*)(rdx + 0x122));
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) | (rcx)));
    zf = ((u64)(((rdi) | (rcx))) == 0); sf = ((u64)(((rdi) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(r15) * (long long)(0xb0ULL)));
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u16 _a = (u16)((u16)(rsi)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) { r11 = (u64)(u32)((u32)(rbp)); }
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141167984;
    rcx = (u64)(u32)(*(u16*)(r8 + 0x18));
    r10 = (u64)(u32)(*(u16*)(rdi + 0x16));
    r9 = (u64)(u32)(*(u16*)(r8 + 0x16));
    rbx = (u64)(*(u16*)(rbx + 0x4b0));
    r9 = (u64)(((r9) << (0x20ULL)));
    zf = ((u64)(((r9) << (0x20ULL))) == 0); sf = ((u64)(((r9) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) | (rcx)));
    zf = ((u64)(((r9) | (rcx))) == 0); sf = ((u64)(((r9) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) << (0x20ULL)));
    zf = ((u64)(((r10) << (0x20ULL))) == 0); sf = ((u64)(((r10) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x18));
    rdi = (u64)(*(u16*)(r13 + 0x4b0));
    r10 = (u64)(((r10) | (rcx)));
    zf = ((u64)(((r10) | (rcx))) == 0); sf = ((u64)(((r10) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_141167961:;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rcx + rcx);
    rcx = (u64)(u32)(*(u16*)(rdx + r9));
    r8 = (u64)(*(u16*)(rbx + rcx*8));
    rcx = (u64)(u32)(*(u16*)(r10 + rdx));
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rdi + rcx*8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14116799D;
    if ((!cf && !zf)) goto L_141167996;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141167961;
    L_141167984:;
    { u16 _a = (u16)((u16)(rsi)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14116799D;
    if ((!cf && !zf)) goto L_141167996;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14116799D;
    if ((!cf && !zf)) goto L_141167996;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1411679A2;
    L_141167996:;
    rax = (u64)(u32)(1ULL);
    goto L_1411679A2;
    L_14116799D:;
    rax = (u64)(u32)(0xffffffffULL);
    L_1411679A2:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411689CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(r8);
    r10 = (u64)(((r10) >> (1ULL)));
    zf = ((u64)(((r10) >> (1ULL))) == 0); sf = ((u64)(((r10) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) & (rax)));
    zf = ((u64)(((r10) & (rax))) == 0); sf = ((u64)(((r10) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    { u64 _a = (u64)(r10), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r10 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426B2471));
    rax = (u64)(u32)(0x44ULL);
    L_141168A10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141168A10;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1426B2470));
    rcx = (u64)(((long long)(r10) * (long long)(0x88ULL)));
    rdx = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)(0xc6ULL);
    rax = F_14020ACA0_sub_1411689CC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141169E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x398));
    rax = (u64)((u64)(&g_rip_1427B8D80));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141169E94;
    rcx = (u64)(*(u16*)(&g_rip_142F41B30));
    rax = (u64)(0xffffffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    { u64 _xt = (u64)(*(u16*)(rcx + 0x10)); *(u16*)(rcx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + r8 - 4));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    rax = F_1411F6C40_sub_141169E40(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x398) = (u16)(0ULL);
    L_141169E94:;
    rcx = (u64)(rbx + 0x78);
    rax = F_1401FE120_sub_141169E40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141169EB0;
    rdx = (u64)(u32)(0x3a8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141169E40(rcx, rdx, r8, r9);
    L_141169EB0:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116A880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x28) = (u16)((u32)(rcx));
    if (!zf) goto L_14116A8B4;
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14116A8B4;
    r8 = (u64)(*(u16*)(rdx + 0x60));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116A8B4;
    L_14116A8A0:;
    rax = (u64)(*(u16*)(rdx + 0x18));
    rcx = (u64)(u32)(*(u16*)(rax + 0x78));
    *(u16*)(r8 + 0x10) = (u16)(((*(u16*)(r8 + 0x10)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(r8 + 0x10)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(r8 + 0x10)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(r8 + 0x10)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    r8 = (u64)(*(u16*)(r8 + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116A8A0;
    L_14116A8B4:;
    *(u16*)(rdx + 0x18) = (u16)(r9);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x485340a7c87015c9));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1a8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116A8F1;
    L_14116A8E0:;
    rcx = (u64)(rbx);
    rax = F_14116A8C0_sub_14116A880(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116A8E0;
    L_14116A8F1:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14116B1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)((u64)(&g_rip_1427B8F71));
    rdi = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_14116B1E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116B1E0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427B8F70));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)(rax + 0x12);
    rcx = (u64)(u32)(rax + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(0x209ULL);
    rax = F_14020ACA0_sub_14116B1A0(rcx, rdx, r8, r9);
    r15 = (u64)((u64)(&g_rip_1425E9890));
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    *(u16*)(rax) = (u16)(r15);
    *(u16*)(rax + 8) = (u16)((u32)(r14));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r14);
    *(u16*)(rax + 0x20) = (u16)(r14);
    rax = F_1411F7980_sub_14116B1A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B8FC0));
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffULL);
    r12 = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x20) = (u16)(r8);
    rdx = (u64)(u32)(r14 + 0x10);
    *(u16*)(rbx) = (u16)(r12);
    rcx = (u64)(u32)(0x98ULL);
    *(u16*)(rbx + 0x30) = (u16)(r14);
    r9 = (u64)(u32)(r14 + 0x12);
    *(u16*)(rbx + 8) = (u16)(0x98ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r14));
    rax = F_1411F6A50_sub_14116B1A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(r14);
    *(u16*)(&g_rip_142F41B28) = (u16)(rbx);
    L_14116B2A0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116B2A0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_1427B8F70));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x20aULL);
    rdx = (u64)(u32)(rdi + 0x12);
    rcx = (u64)(u32)(rdi + 0x38);
    rax = F_14020ACA0_sub_14116B1A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    *(u16*)(rax) = (u16)(r15);
    *(u16*)(rax + 8) = (u16)((u32)(r14));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r14);
    return rax;
}

u64 sub_14116B340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rcx + rcx*4 + 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rcx + rcx*4 + 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rcx + rcx*4 + 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x1dd67e1ULL) - (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14116BB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u8)(r8));
    rdx = (u64)(u32)(3ULL);
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_14116BBC0_sub_14116BB70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411708F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdx);
    r10 = (u64)(rdx);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    r9 = (u64)(u32)((u8)(r8));
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(r10);
    return F_14116FBE0_sub_1411708F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117518C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14117539C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411755AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411757BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411759CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141177F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141177F87;
    rcx = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141177F8C;
    L_141177F87:;
    rcx = (u64)(u32)(1ULL);
    L_141177F8C:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbx = (u64)(rbp);
    if (zf) { rbx = (u64)(rax); }
    L_141177FA0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141177FC5;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141177FC5;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141177FC0;
    rax = F_1408A7950_sub_141177F70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    L_141177FC0:;
    rbx = (u64)(rdi);
    goto L_141177FA0;
    L_141177FC5:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141177FE7;
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141177FE7:;
    rcx = (u64)(rsi + 0x160);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141178000_sub_141177F70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141178280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(r10);
    r8 = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rax + 8));
    *(u16*)(r8 + 8) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    r8 = (u64)(u32)(*(u16*)(r9 + 8));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r9 + 0x10)); *(u16*)(r9 + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(r8 - 4));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x28));
    rax = F_1411F6C40_sub_141178280(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return F_1411781F8_sub_141178280(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x148);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141178130_sub_141178280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117841E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1a8));
    rbp = (u64)(r8);
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    r9 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(r9 + 0xc));
    rbx = (u64)(u32)(*(u16*)(r9 + 0xa));
    rbx = (u64)(((rbx) << (0x20ULL)));
    zf = ((u64)(((rbx) << (0x20ULL))) == 0); sf = ((u64)(((rbx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) | (rax)));
    zf = ((u64)(((rbx) | (rax))) == 0); sf = ((u64)(((rbx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411796D0_sub_14117841E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411784C6;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3e));
    rbx = (u64)(((rbx) + (0x3eULL)));
    zf = ((u64)(((rbx) + (0x3eULL))) == 0); sf = ((u64)(((rbx) + (0x3eULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411784BF;
    L_141178480:;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1411796D0_sub_14117841E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411784C6;
    rax = (u64)(*(u16*)(rdi + 0x1a8));
    rbx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) << (6ULL)));
    zf = ((u64)(((rbx) << (6ULL))) == 0); sf = ((u64)(((rbx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rdx = (u64)(u32)(*(u16*)(rcx + 0xa));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x3eULL)));
    zf = ((u64)(((rdx) + (0x3eULL))) == 0); sf = ((u64)(((rdx) + (0x3eULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141178480;
    L_1411784BF:;
    rax = (u64)(u32)(1ULL);
    goto L_1411784C8;
    L_1411784C6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411784C8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141178F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (0x41ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x41ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x41ULL))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x158));
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141178F4D;
    rcx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141178F52;
    L_141178F4D:;
    rcx = (u64)(u32)(1ULL);
    L_141178F52:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbx = (u64)(r14);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) { rbx = (u64)(rax); }
    L_141178F65:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117910D;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117910D;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbp = (u64)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141179054;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141178FFE;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411790A0;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_141178F20_sub_141178F20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141178FDD;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141178FC1;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141178FC1;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141178FC8;
    L_141178FC1:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141178FC8:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_141178FDD:;
    rcx = (u64)(*(u16*)(rsi + 0x238));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411790A0;
    rax = F_14117C7B0_sub_141178F20(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x238) = (u16)(r14);
    goto L_1411790A0;
    L_141178FFE:;
    rdi = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_141188EE0_sub_141178F20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117904A;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117902E;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117902E;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141179035;
    L_14117902E:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141179035:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_14117904A:;
    rcx = (u64)(rdi);
    rax = F_14118A620_sub_141178F20(rcx, rdx, r8, r9);
    goto L_1411790A0;
    L_141179054:;
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141179094;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141179078;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141179078;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14117907F;
    L_141179078:;
    rcx = (u64)(rbp);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14117907F:;
    *(u16*)(rcx) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_141179094:;
    rcx = (u64)(r8);
    rax = F_1411243F0_sub_141178F20(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1411790A0:;
    r8 = (u64)(*(u16*)(rbx));
    r9 = (u64)(*(u16*)(&g_rip_142F41B70));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411790E7;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411790CB;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411790CB;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411790D2;
    L_1411790CB:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411790D2:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_1411790E7:;
    rdx = (u64)(u32)(*(u16*)(r9 + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r9 + 0x10)); *(u16*)(r9 + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x28));
    rax = F_1411F6C40_sub_141178F20(rcx, rdx, r8, r9);
    rbx = (u64)(rbp);
    goto L_141178F65;
    L_14117910D:;
    rcx = (u64)(rsi + 0x148);
    return rax;
}

u64 sub_1411795E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)((((u8)(*(u8*)(rcx - 0x75)) << ((0xc1ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x75)) >> ((8 - ((0xc1ULL) & 7)) & 7))));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r8 + 0x3c));
    rax = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141179614;
    L_141179600:;
    rcx = (u64)(u32)((u16)(rcx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + r8 + 0x3c));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141179600;
    L_141179614:;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141179640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r10));
    rdx = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411796CC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r9)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1411796CC;
    L_141179670:;
    r8 = (u64)(u32)(*(u16*)(r10 + 2));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rdx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(u32)(*(u16*)(r10 + 4));
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11 + 0x238));
    rcx = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax + 2));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdx + 4));
    rax = (u64)(u32)((((u32)(rax)) & (0xfff8ffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xfff8ffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfff8ffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rdx + 4) = (u16)(((*(u16*)(r8 + rdx + 4)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r8 + rdx + 4)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r8 + rdx + 4)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11 + 0x1a8));
    r10 = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(r10));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141179670;
    L_1411796CC:;
    return rax;
    return rax;
}

u64 sub_14117CA75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((((u16)(*(u16*)(rcx + 0x10)) << ((0x41ULL) & 15)) | ((u16)(*(u16*)(rcx + 0x10)) >> ((16 - ((0x41ULL) & 15)) & 15))));
    rdx = (u64)(u32)(*(u16*)(rax - 4));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x28));
    rax = F_1411F6C40_sub_14117CA75(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return F_14117C9B6_sub_14117CA75(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117D352(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (r8)));
    zf = ((u64)(((rdx) ^ (r8))) == 0); sf = ((u64)(((rdx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    return rax;
}

u64 sub_14117D720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (u64)(rdx);
    r11 = (u64)(rdx);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    r11 = (u64)(((r11) - (8ULL)));
    zf = ((u64)(r11) == (u64)(8ULL)); cf = ((u64)(r11) < (u64)(8ULL)); sf = ((u64)(((r11) - (8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rcx);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx + rax*8);
    rax = (u64)(r11);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r14 + rcx);
    rsi = (u64)(rax*8);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsi + rcx);
    r10 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D7B1;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D7C1;
    rdx = (u64)(r9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14117D7BD;
    L_14117D7B1:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D7BB;
    rdx = (u64)(r9);
    goto L_14117D7C1;
    L_14117D7BB:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14117D7BD:;
    if (cf) { rdx = (u64)(rdi); }
    L_14117D7C1:;
    rcx = (u64)(r8);
    rdi = (u64)(rsi + r8);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(r8));
    rbx = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D7FA;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D80B;
    r8 = (u64)(rcx);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14117D807;
    L_14117D7FA:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D804;
    r8 = (u64)(rcx);
    goto L_14117D80B;
    L_14117D804:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14117D807:;
    if (cf) { r8 = (u64)(rdi); }
    L_14117D80B:;
    r9 = (u64)(r11);
    rcx = (u64)(r11);
    r9 = (u64)(((r9) - (r14)));
    zf = ((u64)(r9) == (u64)(r14)); cf = ((u64)(r9) < (u64)(r14)); sf = ((u64)(((r9) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9));
    rbx = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(r11));
    r10 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D844;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D855;
    rcx = (u64)(r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14117D851;
    L_14117D844:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D84E;
    rcx = (u64)(r9);
    goto L_14117D855;
    L_14117D84E:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14117D851:;
    if (cf) { rcx = (u64)(r11); }
    L_14117D855:;
    rax = (u64)(*(u16*)(rdx));
    r10 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(r8));
    r11 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D889;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D895;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rdx = (u64)(rcx); }
    L_14117D884:;
    rax = (u64)(rdx);
    goto L_14117D898;
    L_14117D889:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D884;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(rcx); }
    L_14117D895:;
    rax = (u64)(r8);
    L_14117D898:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_14117D825(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11));
    r10 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D844;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D855;
    rcx = (u64)(r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14117D851;
    L_14117D844:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D84E;
    rcx = (u64)(r9);
    goto L_14117D855;
    L_14117D84E:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14117D851:;
    if (cf) { rcx = (u64)(r11); }
    L_14117D855:;
    rax = (u64)(*(u16*)(rdx));
    r10 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(r8));
    r11 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14117D889;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D895;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rdx = (u64)(rcx); }
    L_14117D884:;
    rax = (u64)(rdx);
    goto L_14117D898;
    L_14117D889:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14117D884;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(rcx); }
    L_14117D895:;
    rax = (u64)(r8);
    L_14117D898:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_14117D910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    r11 = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(rdx*2 + 2);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14117D977;
    L_14117D940:;
    rax = (u64)(*(u16*)(r11 + rcx*8));
    r8 = (u64)(rcx - 1);
    r10 = (u64)(*(u16*)(r11 + rcx*8 - 8));
    r9 = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(r10 + 0x1b0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r8 = (u64)(rcx); }
    rax = (u64)(*(u16*)(r11 + r8*8));
    rcx = (u64)(r8*2 + 2);
    *(u16*)(r11 + rdx*8) = (u16)(rax);
    rdx = (u64)(r8);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14117D940;
    L_14117D977:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14117D989;
    rax = (u64)(*(u16*)(r11 + rcx*8 - 8));
    *(u16*)(r11 + rdx*8) = (u16)(rax);
    rdx = (u64)(rcx - 1);
    L_14117D989:;
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14117D9D0;
    L_14117D990:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdx - 1);
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x1b0));
    r9 = (u64)(*(u16*)(r11 + r8*8));
    { u16 _a = (u16)(*(u16*)(r9 + 0x1b0)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14117D9D3;
    *(u16*)(r11 + rdx*8) = (u16)(r9);
    rdx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_14117D990;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r11 + r8*8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_14117D9D0:;
    rax = (u64)(*(u16*)(rbx));
    L_14117D9D3:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    *(u16*)(r11 + rdx*8) = (u16)(rax);
    return rax;
}

u64 sub_14117DFC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14117E008;
    r8 = (u64)(*(u16*)(rdi + 0x48));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117DFEA;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117DFEA;
    rax = (u64)(u32)(rdi + 0x40);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14117DFF1;
    L_14117DFEA:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14117DFF1:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdi + 0x40));
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x40) = (u16)(rbp);
    *(u16*)(rdi + 0x48) = (u16)(rbp);
    L_14117E008:;
    rcx = (u64)(rdi + 0x10);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14117DE50_sub_14117DFC9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117E780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142BA5D30));
    rax = F_1404E0F20_sub_14117E780(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BA5D28));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E7AA;
    rcx = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E7AF;
    L_14117E7AA:;
    rcx = (u64)(u32)(1ULL);
    L_14117E7AF:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rbx = (u64)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) { rbx = (u64)(rax); }
    L_14117E7C2:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E858;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117E858;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142BA5D18)));
    r9 = (u64)(*(u16*)(rbx + 0x18));
    rsi = (u64)(*(u16*)(rax + rbx + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117E825;
    r8 = (u64)(*(u16*)(rbx + 0x20));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117E807;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117E807;
    rax = (u64)(u32)(rbx + 0x18);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14117E80E;
    L_14117E807:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14117E80E:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    L_14117E825:;
    rdi = (u64)(*(u16*)(&g_rip_142F41B88));
    rcx = (u64)(rbx);
    rax = F_1411774A0_sub_14117E780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rcx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rax = F_1411F6C40_sub_14117E780(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    goto L_14117E7C2;
    L_14117E858:;
    rcx = (u64)((u64)(&g_rip_142BA5D30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_14117E780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117EEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142F41B88));
    rdx = (u64)(rsp + 0x30);
    rdi = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_14117EEC0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117EF0D;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdx + r8 - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    goto L_14117EF10;
    L_14117EF0D:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14117EF10:;
    rdx = (u64)(rdi);
    rcx = (u64)(r8);
    rax = F_141177260_sub_14117EEC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xe07e29e6ULL) + (cf ? 1 : 0)));
    *(u16*)(rbp + 0x6a) = (u16)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(u32)(*(u16*)(rdi + 0x48));
    rcx = (u64)(u32)((u64)(&g_rip_142BA5CB0));
    return F_14117E1F0_sub_14117EEC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14117F9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BA5D10));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117F9C8;
    rdx = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117F9CD;
    L_14117F9C8:;
    rdx = (u64)(u32)(1ULL);
    L_14117F9CD:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    if (zf) { rcx = (u64)(rax); }
    L_14117F9D8:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117F9F8;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117F9F8;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142BA5D00)));
    rbx = (u64)(*(u16*)(rax + rcx + 8));
    rax = F_141179140_sub_14117F9B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_14117F9D8;
    L_14117F9F8:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_1411223C0_sub_1411406D0(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
u64 F_1404FF610_sub_141145D90(u64, u64, u64, u64);
u64 F_1411603F0_sub_141145D90(u64, u64, u64, u64);
u64 F_1414A41F0_sub_141145D90(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411480C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411480C0(u64, u64, u64, u64);
u64 F_14116BE80_sub_141148260(u64, u64, u64, u64);
u64 F_14114B1B0_sub_1411482C9(u64, u64, u64, u64);
u64 F_14114A5F0_sub_14114A590(u64, u64, u64, u64);
u64 F_141595A00_sub_14114A590(u64, u64, u64, u64);
u64 F_141596480_sub_14114A590(u64, u64, u64, u64);
u64 F_141596610_sub_14114A590(u64, u64, u64, u64);
extern u8 g_rip_1427B8320;
u64 F_14150BA60_sub_14114A630(u64, u64, u64, u64);
u64 F_1411603F0_sub_14114B7F0(u64, u64, u64, u64);
u64 F_1414A41F0_sub_14114B7F0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_14116B460_sub_14114D153(u64, u64, u64, u64);
u64 F_1414E9450_sub_14114D153(u64, u64, u64, u64);
u64 F_141135B00_sub_14114D245(u64, u64, u64, u64);
u64 F_141145B40_sub_14114D245(u64, u64, u64, u64);
u64 F_14114D6A0_sub_14114D245(u64, u64, u64, u64);
u64 F_14116BD90_sub_14114D59F(u64, u64, u64, u64);
extern u8 g_rip_1426A9760;
u64 F_141133D10_sub_14114D5F0(u64, u64, u64, u64);
u64 F_14116A930_sub_14114D5F0(u64, u64, u64, u64);
u64 F_141596510_sub_14114D5F0(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1425E72F0;
extern u8 g_rip_142F417E0;
u64 F_14020EA90_sub_14114EDAC(u64, u64, u64, u64);
u64 F_14112BDA0_sub_14114EDAC(u64, u64, u64, u64);
u64 F_14112EE40_sub_14114EDAC(u64, u64, u64, u64);
u64 F_141130540_sub_14114EDAC(u64, u64, u64, u64);
u64 F_141133040_sub_14114EDAC(u64, u64, u64, u64);
u64 F_141133190_sub_14114EDAC(u64, u64, u64, u64);
u64 F_141134F70_sub_14114EDAC(u64, u64, u64, u64);
u64 F_1411394A0_sub_14114EDAC(u64, u64, u64, u64);
u64 F_14114A7B0_sub_14114EDAC(u64, u64, u64, u64);
u64 F_1411857F0_sub_14114EDAC(u64, u64, u64, u64);
extern u8 g_rip_142BA5B48;
extern u8 g_rip_142F41B0C;
u64 F_140298540_sub_141152DF8(u64, u64, u64, u64);
u64 F_14118D2F0_sub_141152DF8(u64, u64, u64, u64);
u64 F_14118D4A0_sub_141152DF8(u64, u64, u64, u64);
u64 F_14118D640_sub_141152DF8(u64, u64, u64, u64);
u64 F_141504E30_sub_141152DF8(u64, u64, u64, u64);
u64 F_141504E40_sub_141152DF8(u64, u64, u64, u64);
extern u8 g_rip_142BA5B58;
extern u8 g_rip_142BA5B64;
extern u8 g_rip_142BA5B68;
extern u8 g_rip_142BABA44;
extern u8 g_rip_142F41980;
extern u8 g_rip_142F419E0;
extern u8 g_rip_142F41B08;
extern u8 g_rip_142F41B18;
u64 F_1402E5C10_sub_141157360(u64, u64, u64, u64);
u64 F_14115F660_sub_141157360(u64, u64, u64, u64);
u64 F_141161040_sub_141157360(u64, u64, u64, u64);
u64 F_141169460_sub_141157360(u64, u64, u64, u64);
u64 F_14116B360_sub_141157360(u64, u64, u64, u64);
u64 F_14118D4A0_sub_141157360(u64, u64, u64, u64);
u64 F_14118D4C0_sub_141157360(u64, u64, u64, u64);
u64 F_14118D680_sub_141157360(u64, u64, u64, u64);
u64 F_1414FAD00_sub_141157360(u64, u64, u64, u64);
u64 F_1414FB3C0_sub_141157360(u64, u64, u64, u64);
extern u8 g_rip_1427B8D70;
extern u8 g_rip_142BABA38;
u64 F_14020EA90_sub_14115B920(u64, u64, u64, u64);
u64 F_14020EAC0_sub_14115B920(u64, u64, u64, u64);
u64 F_14112A490_sub_14115B920(u64, u64, u64, u64);
u64 F_14112A500_sub_14115B920(u64, u64, u64, u64);
u64 F_14114BD80_sub_14115B920(u64, u64, u64, u64);
u64 F_1414FBB30_sub_14115B920(u64, u64, u64, u64);
u64 F_1414FCAB0_sub_14115B920(u64, u64, u64, u64);
extern u8 g_rip_141151530;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
extern u8 g_rip_1427B89D8;
u64 F_14020EA60_sub_14115CF60(u64, u64, u64, u64);
u64 F_14020EAC0_sub_14115CF60(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14115CF60(u64, u64, u64, u64);
u64 F_14115AED0_sub_14115CF60(u64, u64, u64, u64);
u64 F_1414BC550_sub_14115CF60(u64, u64, u64, u64);
u64 F_1414F9280_sub_14115CF60(u64, u64, u64, u64);
u64 F_140AB4970_sub_141168D00(u64, u64, u64, u64);
u64 F_141168E53_sub_141168D00(u64, u64, u64, u64);
u64 F_14116A930_sub_14116BE57(u64, u64, u64, u64);
u64 F_1411504A0_sub_14116BFC0(u64, u64, u64, u64);
u64 F_141150790_sub_14116BFC0(u64, u64, u64, u64);
u64 F_141150AD0_sub_14116BFC0(u64, u64, u64, u64);
u64 F_141163420_sub_14116BFC0(u64, u64, u64, u64);
u64 F_14116BF50_sub_14116BFC0(u64, u64, u64, u64);
extern u8 g_rip_14269F9C4;
u64 F_141170ED0_sub_141172F70(u64, u64, u64, u64);
u64 F_141171280_sub_141172F70(u64, u64, u64, u64);
u64 F_141172080_sub_141172F70(u64, u64, u64, u64);
u64 F_141172D30_sub_141172F70(u64, u64, u64, u64);
extern u8 g_rip_1427B94E8;
extern u8 g_rip_1427B9518;
extern u8 g_rip_1427B9828;
extern u8 g_rip_1427B9870;
extern u8 g_rip_142F41B90;
u64 F_14020E6A0_sub_14117C1D0(u64, u64, u64, u64);
u64 F_1411760E0_sub_14117C1D0(u64, u64, u64, u64);

u64 sub_1411406D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(r8);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1b0)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rax + 0x78));
    *(u16*)(rdi + 0x380) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x3d0) = (u16)(rbx);
    rax = F_1411223C0_sub_1411406D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdi + 0x3d0));
    *(u8*)(rdi + 0x341) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x342) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x343) = (u8)((u8)(rax));
    *(u16*)(rdi + 0x3e0) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(r9 + 0x1e4));
    *(u16*)(rdi + 0x1c4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x1f4));
    *(u16*)(rdi + 0x1d4) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r9 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) << (0x13ULL)));
    zf = ((u32)((((u32)(rax)) << (0x13ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x13ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdi + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141145D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    cf = ((u32)((u32)(rax)) >> ((0x1aULL) & 31)) & 1;
    if (!cf) goto L_141145DDA;
    xmm[0] = (u64)(*(u16*)(rcx + 0x110));
    xmm[1] = (u64)(*(u16*)(rcx + 0x114));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx + 0x110) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x118));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx + 0x114) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x118) = (u16)(xmm[0]);
    L_141145DDA:;
    cf = ((u32)((u32)(rax)) >> ((0x13ULL) & 31)) & 1;
    if (!cf) goto L_141145E52;
    xmm[0] = (u64)(*(u16*)(rcx + 0x110));
    xmm[1] = (u64)(*(u16*)(rcx + 0x114));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rcx + 0x110) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x118));
    *(u16*)(rcx + 0x114) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x120));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rcx + 0x118) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x124));
    *(u16*)(rcx + 0x120) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x128));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rcx + 0x124) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x128) = (u16)(xmm[1]);
    L_141145E52:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x5ec)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141145E8D;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141145E8D;
    rax = F_1411603F0_sub_141145D90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141145E8D;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_1411603F0_sub_141145D90(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x100);
    rcx = (u64)(rax);
    rdx = (u64)(rbx + 0x5ec);
    rax = F_1414A41F0_sub_141145D90(rcx, rdx, r8, r9);
    L_141145E8D:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141145EE3;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141145EE3;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x3bf));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141145D90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x40));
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
    rax = F_1404FF610_sub_141145D90(rcx, rdx, r8, r9);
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

u64 sub_1411480C0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    r10 = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbp));
    r14 = (u64)(r8);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141148118;
    rcx = (u64)(((long long)(rbp) * (long long)(0x34ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rbx + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    r8 = (u64)(r10);
    rax = F_14020ACA0_sub_1411480C0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    L_141148118:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141148173;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rbp)); }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141148161;
    r8 = (u64)(u32)((u32)(rax));
    L_141148130:;
    xmm[0] = (u64)(*(u16*)(rbx + rsi));
    rdx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + rsi + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + rsi + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + rsi + 0x30));
    rbx = (u64)(((rbx) + (0x34ULL)));
    zf = ((u64)(((rbx) + (0x34ULL))) == 0); sf = ((u64)(((rbx) + (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x30) = (u16)((u32)(rax));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141148130;
    L_141148161:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411480C0(rcx, rdx, r8, r9);
    L_141148173:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141148230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xfULL);
    *(u8*)(rcx - 0x40) = (u8)(((*(u8*)(rcx - 0x40)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141148260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x10) = (u8)(((*(u8*)(rcx + 0x10)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi + 0x180));
    *(u16*)(rbx + 0x318) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x188));
    *(u16*)(rbx + 0x320) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1bc));
    *(u16*)(rbx + 0x328) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c0));
    *(u16*)(rbx + 0x32c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c4));
    *(u16*)(rbx + 0x330) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c8));
    *(u16*)(rbx + 0x334) = (u16)((u32)(rax));
    rax = F_14116BE80_sub_141148260(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x19c));
    rdx = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_1411482C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14114B1B0_sub_1411482C9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x1a0));
    { u16 _a = (u16)(*(u16*)(rbx + 0x400)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141148301;
    rax = (u64)(*(u16*)(rdi + 0x1a8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x408)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141148301;
    rax = (u64)(*(u16*)(rdi + 0x1b0));
    { u16 _a = (u16)(*(u16*)(rbx + 0x410)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141148373;
    L_141148301:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbx + 0x400) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1a8));
    *(u16*)(rbx + 0x408) = (u16)(xmm[0]);
    if (zf) goto L_141148373;
    rax = (u64)(*(u16*)(rbx + 0x3d0));
    rdx = (u64)(*(u16*)(rax + 0x1d8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114833B;
    *(u16*)(rbx + 0x3a8) = (u16)(((*(u16*)(rbx + 0x3a8)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x3a8)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3a8)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141148373;
    L_14114833B:;
    rcx = (u64)(*(u16*)(rbx + 0x600));
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141148373;
    { u8 _r = (u8)(*(u8*)(rcx + 0x90)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141148373;
    { u16 _a = (u16)(*(u16*)(rbx + 0x570)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141148369;
    { u16 _a = (u16)(*(u16*)(rdx + 0x100)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141148373;
    L_141148369:;
    *(u16*)(rbx + 0x3a8) = (u16)(((*(u16*)(rbx + 0x3a8)) & (0xfffff7ffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x3a8)) & (0xfffff7ffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3a8)) & (0xfffff7ffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141148373:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1b8));
    *(u16*)(rbx + 0x3f8) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14114A1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114A21F;
    *(u16*)(rax + 8) = (u16)(0ULL);
    r8 = (u64)(rax + 8);
    *(u16*)(rax) = (u16)(0x13ULL);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x78));
    *(u16*)(rax + 0x1c) = (u16)(xmm[6]);
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)((u32)(rdi));
    *(u8*)(rax + 0x20) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rbx + 0x68) = (u16)(r8);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rcx + 0x600));
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14114A21F;
    rax = (u64)(*(u16*)(rdx + 0x30));
    rcx = (u64)(rdi + rdi*8);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8 + 0x80) = (u16)(xmm[6]);
    L_14114A21F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14114A590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[3]);
    *(u16*)(rax - 0x38) = (u16)(xmm[0]);
    *(u16*)(rax - 0x28) = (u16)(xmm[1]);
    rax = F_141596610_sub_14114A590(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(rsp + 0x20);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(xmm[6]);
    rax = F_141595A00_sub_14114A590(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(rsp + 0x20);
    rax = F_141596480_sub_14114A590(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_14114A5F0_sub_14114A590(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14114A630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x78));
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rax + 0x18) = (u16)((u32)(rdi));
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x1c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x2c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax + 0x3c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + 0x4c) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsi + 0x68));
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rsi + 0x68) = (u16)(r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x600));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rcx + 0x30));
    r8 = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14114A6B7;
    rdx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14114A6A2;
    rax = (u64)(u32)(0xffffULL);
    goto L_14114A6B4;
    L_14114A6A2:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rcx = (u64)(u32)(*(u16*)(rdx + 2));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdi*2));
    L_14114A6B4:;
    rax = (u64)(u32)((u16)(rax));
    L_14114A6B7:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14114A70F;
    rdi = (u64)(rax + rax*8);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r9)));
    zf = ((u64)(((rdi) + (r9))) == 0); sf = ((u64)(((rdi) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14114A6F1;
    r9 = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x1e55ULL);
    rdx = (u64)((u64)(&g_rip_1427B8320));
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_14150BA60_sub_14114A630(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    L_14114A6F1:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    L_14114A70F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14114B7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x5ec)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(*(u16*)(rbx + 0x128));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rbx + 0x124) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x128) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x3a8) = (u16)((u32)(rcx));
    if (zf) goto L_14114B853;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114B853;
    rax = F_1411603F0_sub_14114B7F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114B853;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_1411603F0_sub_14114B7F0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x100);
    rcx = (u64)(rax);
    rdx = (u64)(rbx + 0x5ec);
    rax = F_1414A41F0_sub_14114B7F0(rcx, rdx, r8, r9);
    L_14114B853:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14114D153(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    if (zf) goto L_14114D1AF;
    rax = (u64)(*(u16*)(rcx + 0x3d0));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    r8 = (u64)(*(u16*)(rax + 0x1d8));
    rsi = (u64)(u32)(*(u16*)(r8 + 0x120));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114D19A;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14114D180:;
    rcx = (u64)(*(u16*)(rdi + 0x5a0));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    rax = F_1414E9450_sub_14114D153(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14114D180;
    L_14114D19A:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14114D19F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14114D1AF:;
    rax = F_14116B460_sub_14114D153(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114D19F;
    *(u16*)(rax) = (u16)(0xeULL);
    r8 = (u64)(rax + 8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x78));
    *(u16*)(rax + 0x18) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rdi + 0x68));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rdi + 0x68) = (u16)(r8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(r9 + 5)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(r9);
    rax = (u64)(*(u16*)(rcx + 0x600));
    rsi = (u64)(rcx);
    r14 = (u64)(u32)((u16)(rdx));
    r15 = (u64)(*(u16*)(rax + 0x30));
    rdi = (u64)(*(u16*)(rax + 0x10));
    r12 = (u64)(*(u16*)(rax));
    if (!zf) goto L_14114D235;
    rdi = (u64)(*(u16*)(rax + 0x68));
    L_14114D235:;
    rcx = (u64)(u32)(*(u16*)(rdi + 2));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(u32)((u16)(r8));
    return rax;
}

u64 sub_14114D245(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax + rax*8);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + rax + 4));
    rax = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(u32)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114D281;
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    L_14114D281:;
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x74) = (u16)(xmm[1]);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x78) = (u16)(0x3f400000ULL);
    rax = F_141135B00_sub_14114D245(rcx, rdx, r8, r9);
    rax = F_141145B40_sub_14114D245(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x90));
    rdx = (u64)(u32)((u16)(r14));
    xmm[0] = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx + 0x58) = (u16)(((*(u16*)(rbx + 0x58)) | (0x4000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x58)) | (0x4000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x58)) | (0x4000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = F_14114D6A0_sub_14114D245(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_14114D59F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rdx = (u64)(u32)((u8)(rbx));
    rax = F_14116BD90_sub_14114D59F(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(*(u16*)(rdi + 0x3a8));
    if (zf) goto L_14114D5D1;
    cf = ((u32)((u32)(rax)) >> ((7ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((7ULL) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) << (7ULL)));
    zf = ((u32)((((u32)(rdx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x3a8) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14114D5D1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffbfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffbfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffbfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x3a8) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0x3e25d434ULL);
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    return rax;
}

u64 sub_14114D5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_1426A9760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    if ((!cf && !zf)) goto L_14114D61C;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    L_14114D61C:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141133D10_sub_14114D5F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x100);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rdi));
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rbx + 0x130) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x138) = (u16)((u32)(rax));
    rax = F_141596510_sub_14114D5F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14116A930_sub_14114D5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14114EDAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x530) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3ac));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114EEA2;
    rcx = (u64)(*(u16*)(rbx + 0x618));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114EEA2;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72E0));
    r8 = (u64)(rsp + 0x80);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    rdx = (u64)(u32)(0xffffffffULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72F0));
    *(u16*)(rsp + 0xd0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xac) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0xe0) = (u16)(r14);
    *(u16*)(rsp + 0xe8) = (u16)(0x3f800000ULL);
    rax = F_1411394A0_sub_14114EDAC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114EEA2;
    xmm[0] = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    rcx = (u64)(rbx);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x84));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x58) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x48) = (u16)((u16)(r14));
    *(u8*)(rsp + 0x40) = (u8)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14114A7B0_sub_14114EDAC(rcx, rdx, r8, r9);
    goto L_14114EEA2;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (0xffebffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (0xffebffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (0xffebffffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14114EEA2:;
    { u16 _r = (u16)(*(u16*)(rbx + 0x3a8)) & (u16)(0x40000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    xmm[6] = (u64)(*(u16*)(rsp + 0x210));
    if (zf) goto L_14114EFAC;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14114EFD3;
    rax = (u64)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(*(u16*)(rax + 0x80));
    { u16 _a = (u16)(*(u16*)(rbx + 0x338)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14114EEED;
    rax = (u64)(u32)(*(u16*)(rax + 0x78));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_141134F70_sub_14114EDAC(rcx, rdx, r8, r9);
    L_14114EEED:;
    rax = (u64)(*(u16*)(rbx + 0x3d0));
    rdi = (u64)(*(u16*)(rax + 0x1d8));
    rax = (u64)(*(u16*)(rbx + 0x468));
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14114EF26;
    { u16 _r = (u16)(*(u16*)(rbx + 0x3ac)) & (u16)(0x800ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14114EF26;
    rdx = (u64)(*(u16*)(rbx + 0x600));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdx + 0x30));
    rax = F_14112EE40_sub_14114EDAC(rcx, rdx, r8, r9);
    L_14114EF26:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x58)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14114EF35;
    rcx = (u64)(rbx);
    rax = F_141133190_sub_14114EDAC(rcx, rdx, r8, r9);
    L_14114EF35:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_142F417E0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(u32)(*(u16*)(rdx + 0x80));
    rcx = (u64)(u32)(*(u16*)(rax + 0x5c));
    rdx = (u64)(u32)(*(u16*)(rdx + 0x78));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x100);
    rax = F_1411857F0_sub_14114EDAC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x60)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14114EF80;
    rdx = (u64)(rsp + 0x100);
    rcx = (u64)(rbx);
    rax = F_141133040_sub_14114EDAC(rcx, rdx, r8, r9);
    L_14114EF80:;
    rax = (u64)(*(u16*)(rbx + 0x600));
    *(u16*)(rbx + 0x3a8) = (u16)(((*(u16*)(rbx + 0x3a8)) & (0xfffffff7ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x3a8)) & (0xfffffff7ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3a8)) & (0xfffffff7ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x40)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14114EF9A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14114EFD3;
    L_14114EF9A:;
    rdx = (u64)(rsp + 0x100);
    rcx = (u64)(rbx);
    rax = F_14112BDA0_sub_14114EDAC(rcx, rdx, r8, r9);
    goto L_14114EFD3;
    L_14114EFAC:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x258));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rsp + 0x250));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141130540_sub_14114EDAC(rcx, rdx, r8, r9);
    L_14114EFD3:;
    rcx = (u64)(rsp + 0x60);
    rax = F_14020EA90_sub_14114EDAC(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x230));
    r11 = (u64)(rsp + 0x220);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141150530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x4c));
    *(u16*)(rcx + 0x4c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x54));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x74));
    *(u16*)(rcx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x78));
    *(u16*)(rcx + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x7c));
    *(u16*)(rcx + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x80));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ (*(u16*)(rdx + 0x80))));
    zf = ((u16)((((u16)(rax)) ^ (*(u16*)(rdx + 0x80)))) == 0); sf = ((u16)((((u16)(rax)) ^ (*(u16*)(rdx + 0x80)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & (1ULL)));
    zf = ((u16)((((u16)(rax)) & (1ULL))) == 0); sf = ((u16)((((u16)(rax)) & (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x80) = (u16)(((*(u16*)(rcx + 0x80)) ^ ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0x80)) ^ ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x80)) ^ ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x80));
    rcx = (u64)(u32)((u16)(rax));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) ^ (*(u16*)(rdx + 0x80))));
    zf = ((u16)((((u16)(rcx)) ^ (*(u16*)(rdx + 0x80)))) == 0); sf = ((u16)((((u16)(rcx)) ^ (*(u16*)(rdx + 0x80)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & (2ULL)));
    zf = ((u16)((((u16)(rcx)) & (2ULL))) == 0); sf = ((u16)((((u16)(rcx)) & (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) ^ ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) ^ ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) ^ ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x80) = (u16)((u16)(rcx));
    rax = (u64)(u32)((u16)(rcx));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ (*(u16*)(rdx + 0x80))));
    zf = ((u16)((((u16)(rax)) ^ (*(u16*)(rdx + 0x80)))) == 0); sf = ((u16)((((u16)(rax)) ^ (*(u16*)(rdx + 0x80)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & (4ULL)));
    zf = ((u16)((((u16)(rax)) & (4ULL))) == 0); sf = ((u16)((((u16)(rax)) & (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x88) = (u16)(r9);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(rcx))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x90) = (u16)(r9);
    *(u16*)(r8 + 0x80) = (u16)((u16)(rax));
    return rax;
    return rax;
}

u64 sub_141152DF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(r14);
    *(u16*)(rsp + 0x38) = (u16)(xmm[9]);
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rdx = (u64)(u32)(r8 + 0xa);
    *(u16*)(rsp + 0x28) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_14118D2F0_sub_141152DF8(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(r15);
    rax = F_14118D640_sub_141152DF8(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u8*)(rbx + 0x10));
    rcx = (u64)((u64)(&g_rip_142F41B0C));
    rsi = (u64)(u32)(*(u8*)(rdi + 1));
    rax = (u64)(u32)(2ULL);
    rdi = (u64)(u32)(*(u16*)(&g_rip_142BA5B48));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rbp = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) >> (0x1aULL)));
    zf = ((u64)(((rax) >> (0x1aULL))) == 0); sf = ((u64)(((rax) >> (0x1aULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) >> (1ULL)));
    zf = ((u8)((((u8)(rsi)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rsi)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((~((u8)(rsi))));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) & (1ULL)));
    zf = ((u8)((((u8)(rsi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rsi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(rsp + 0x60);
    rax = F_141504E30_sub_141152DF8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x100));
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(*(u16*)(rcx + 0xdad0));
    rcx = (u64)(u32)((u8)(rsi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(rax));
    *(u8*)(rsp + 0x30) = (u8)(3ULL);
    *(u8*)(rsp + 0x28) = (u8)(0x14ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_141504E40_sub_141152DF8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = F_14118D4A0_sub_141152DF8(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x108));
    r15 = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(rsi + 0x80);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141152EE8;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_140298540_sub_141152DF8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_141152EE8:;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141157360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(*(u16*)(rdx + 0x2f0));
    r15 = (u64)(rcx);
    *(u16*)(r8 + 8) = (u16)(((*(u16*)(r8 + 8)) & (0xfffffff7ULL)));
    zf = ((u16)(((*(u16*)(r8 + 8)) & (0xfffffff7ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 8)) & (0xfffffff7ULL))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(r12));
    rcx = (u64)(r8);
    *(u16*)(r8 + 0x3a0) = (u16)(0xffffffffULL);
    r14 = (u64)(u32)((((u32)(r14)) & (1ULL)));
    zf = ((u32)((((u32)(r14)) & (1ULL))) == 0); sf = ((u32)((((u32)(r14)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rax = F_14116B360_sub_141157360(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14115771A;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x16ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x16ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14115771A;
    rdx = (u64)(*(u16*)(rbp + 0x18));
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    *(u16*)(rsp + 0x70) = (u16)(r13);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411573F1;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbp + 8);
    rax = F_141169460_sub_141157360(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    L_1411573F1:;
    rbx = (u64)(((long long)(rax) * (long long)(0x88ULL)));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rbp + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(rbp + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rbp + 8)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141157419;
    *(u16*)(rbx + 0x18) = (u16)(r13);
    *(u16*)(rbx + 0x50) = (u16)(r13);
    *(u16*)(rbx + 0x58) = (u16)(r13);
    *(u16*)(rbx + 0x68) = (u16)(r13);
    *(u16*)(rbx + 0x70) = (u16)(r13);
    rax = (u64)(*(u16*)(rbp + 0x10));
    L_141157419:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rbp + 0x10) = (u16)(rax);
    r8 = (u64)(rsp + 0x58);
    rdi = (u64)(u32)(*(u16*)(rbp + 0x2e8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rdi));
    rax = (u64)(u32)(rdi + 1);
    *(u16*)(rbp + 0x2e8) = (u16)((u32)(rax));
    rax = (u64)(0xfffffffdffffffffULL);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(0x580000000ULL);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    rax = F_14118D4C0_sub_141157360(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14118D680_sub_141157360(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(0x41200000ULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x24) = (u16)(0x41200000ULL);
    rdx = (u64)(*(u16*)(rsi + 0x3d8));
    rax = F_14118D4A0_sub_141157360(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(r15);
    rax = F_141161040_sub_141157360(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411576F3;
    r8 = (u64)(rsp + 0xc0);
    rdx = (u64)(rbp);
    rcx = (u64)(r15);
    rax = F_14115F660_sub_141157360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0xf58));
    r12 = (u64)(u32)((((u32)(r12)) & (2ULL)));
    zf = ((u32)((((u32)(r12)) & (2ULL))) == 0); sf = ((u32)((((u32)(r12)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdi) * (long long)(0x88ULL)));
    r12 = (u64)(u32)((((u32)(r12)) << (3ULL)));
    zf = ((u32)((((u32)(r12)) << (3ULL))) == 0); sf = ((u32)((((u32)(r12)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    r14 = (u64)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + rcx));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rcx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + rcx + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rcx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + rcx + 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rcx + 0x50));
    *(u16*)(rax + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + rcx + 0x60));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rcx + 0x70));
    *(u16*)(rax + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + rcx + 0x80));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x80) = (u16)(xmm[0]);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x1c) = (u16)(((*(u16*)(rax + 0x1c)) | ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rax + 0x1c)) | ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1c)) | ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x64) = (u16)((u32)(r13));
    rax = F_1414FB3C0_sub_141157360(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)((u16)(rax));
    rax = F_1402E5C10_sub_141157360(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x1c));
    r11 = (u64)(u32)((u8)(r9));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x64));
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(u32)(*(u16*)(r15 + 0x90));
    rcx = (u64)(u32)(*(u8*)(&g_rip_142BABA44));
    rdi = (u64)(u32)((((u32)(rdi)) >> (3ULL)));
    zf = ((u32)((((u32)(rdi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u16)(rax));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3e0));
    rsi = (u64)(*(u16*)(rbx));
    rbx = (u64)(u32)((u32)(r9));
    rbx = (u64)(u32)((((u32)(rbx)) >> (4ULL)));
    zf = ((u32)((((u32)(rbx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) >> (0x1fULL)));
    zf = ((u64)(((rsi) >> (0x1fULL))) == 0); sf = ((u64)(((rsi) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0xb8) = (u8)((u8)(rax));
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) & (1ULL)));
    zf = ((u8)((((u8)(r11)) & (1ULL))) == 0); sf = ((u8)((((u8)(r11)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411575B3;
    { u8 _a = (u8)(*(u8*)(r8 + 0xd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411575B3;
    rax = (u64)(u32)(5ULL);
    goto L_1411575CB;
    L_1411575B3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411575CB;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411575C6;
    cf = ((u32)((u32)(r9)) >> ((9ULL) & 31)) & 1;
    if (!cf) goto L_1411575CB;
    L_1411575C6:;
    rax = (u64)(u32)(3ULL);
    L_1411575CB:;
    r9 = (u64)(u32)(*(u8*)(r8 + 0xd));
    rax = (u64)(rax + rax*2);
    r10 = (u64)(u32)(*(u16*)(&g_rip_142BA5B68));
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BA5B48));
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (8ULL)));
    zf = ((u32)((((u32)(rax)) & (8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142F41980));
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(u32)((u32)(r10)); }
    r9 = (u64)(*(u16*)(r9 + rax));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141157641;
    { u16 _a = (u16)(*(u16*)(r8 + 0x348)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141157641;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141157634;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141157634;
    rdx = (u64)(u32)((((u32)(rdx)) - (3ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(3ULL)); cf = ((u32)((u32)(rdx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rdx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141157641;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141157641;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141157641;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BA5B64));
    goto L_14115763A;
    L_141157634:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BA5B58));
    L_14115763A:;
    r9 = (u64)(*(u16*)(&g_rip_142F419E0));
    L_141157641:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(u32)((u32)(r10)); }
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141157663;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rdx = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141157663;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (rdx & ~0xFFULL) | (u8)(((u8)(rdx)) + 1); zf = ((u8)((u8)(rdx)) == 0);
    L_141157663:;
    rax = (u64)(*(u16*)(r15 + 0x30));
    r8 = (u64)((u64)(&g_rip_142F41B08));
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    r10 = (u64)((u64)(&g_rip_142F41B18));
    { u8 _a = (u8)(*(u8*)(rax + 0x314)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)(*(u8*)(rsp + 0xb8));
    if (zf) { r10 = (u64)(r8); }
    r8 = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)(*(u16*)(r10 + rax*4));
    r10 = (u64)(u32)(*(u16*)(r15 + 0xdad0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r10));
    *(u8*)(rsp + 0x38) = (u8)(3ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdx));
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r15 + 0xd750));
    rax = F_1414FAD00_sub_141157360(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(r14);
    rax = F_14118D4A0_sub_141157360(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0xd750));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rdx = (u64)(rbp);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x58) = (u16)(rax);
    rax = F_141161040_sub_141157360(rcx, rdx, r8, r9);
    L_1411576F3:;
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14115771A:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14115AFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427B8D70));
    rcx = (u64)(rbp + 0xd0);
    r9 = (u64)(*(u16*)(rdi + 0x50));
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x230) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_14115B920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rax + 0x49000000)); *(u8*)(rax + 0x49000000) = (u8)(_xt); }
    { u16 _a = (u16)(*(u16*)(rsi + 0x90)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14115B996;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 0x90));
    rax = F_14114BD80_sub_14115B920(rcx, rdx, r8, r9);
    goto L_14115B996;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14115B978;
    rax = (u64)(*(u16*)(r14 + 0xa8));
    { u16 _a = (u16)(*(u16*)(r14 + 0xa0)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14115B978;
    rax = (u64)(*(u16*)(r14 + 0x80));
    { u8 _r = (u8)(*(u8*)(rax + 0x1c)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14115B978;
    rax = (u64)(*(u16*)(r14 + 0x90));
    rcx = (u64)(u32)(*(u8*)(rax + 0x341));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r14 + 0xb4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14115B996;
    L_14115B978:;
    rax = (u64)(*(u16*)(r14 + 0x90));
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 0xa0));
    r8 = (u64)(u32)(*(u8*)(rax + 0x341));
    rax = F_14112A490_sub_14115B920(rcx, rdx, r8, r9);
    L_14115B996:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x8c));
    { u16 _a = (u16)(*(u16*)(r14 + 0x88)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14115B9C6;
    rax = (u64)(*(u16*)(r14 + 0xa8));
    { u16 _a = (u16)(*(u16*)(r14 + 0xa0)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14115B9C6;
    rax = (u64)(u32)(*(u16*)(r14 + 0xb4));
    { u16 _a = (u16)(*(u16*)(r14 + 0xb0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14115B9E4;
    L_14115B9C6:;
    rax = (u64)(*(u16*)(r14 + 0x90));
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 0xa0));
    r8 = (u64)(u32)(*(u8*)(rax + 0x341));
    rax = F_14112A500_sub_14115B920(rcx, rdx, r8, r9);
    L_14115B9E4:;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(*(u16*)(r14 + 0x78));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdx + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x90));
    rdx = (u64)((u64)(&g_rip_142BABA38));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14 + 0x120);
    xmm[2] = (u64)(*(u16*)(rax + 0x360));
    rax = F_1414FBB30_sub_14115B920(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(r14 + 0x120);
    r8 = (u64)(u32)(0x160ULL);
    rax = F_1414FCAB0_sub_14115B920(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0xf8));
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rdi));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0xd8) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 2));
    *(u16*)(rsp + 0xda) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0xa));
    r9 = (u64)(u32)(*(u16*)(rsp + 0xd8));
    *(u16*)(rsp + 0xd0) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x11));
    rcx = (u64)(*(u16*)(r14));
    *(u8*)(rsp + 0xd2) = (u8)((u8)(rax));
    rdx = (u64)(u32)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_14020EA90_sub_14115B920(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x88);
    rax = F_14020EAC0_sub_14115B920(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14115CF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rdi);
    *(u16*)(r11 + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xaf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xaf0ULL)); cf = ((u64)(rsp) < (u64)(0xaf0ULL)); sf = ((u64)(((rsp) - (0xaf0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BA5B40));
    r14 = (u64)(r8);
    rbp = (u64)(u32)((u8)(r9));
    r15 = (u64)(rdx);
    cf = ((u32)((u32)(rax)) >> (((u32)(rbp)) & 31)) & 1;
    rdi = (u64)(rcx);
    if (!cf) goto L_14115D114;
    rdx = (u64)((u64)(&g_rip_141151530));
    *(u16*)(r11 + 8) = (u16)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_14020EA60_sub_14115CF60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    rax = (u64)((u64)(&g_rip_1427B89D8));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    rcx = (u64)(rsp + 0x180);
    rbx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u8*)(rsp + 0x58) = (u8)((u8)(rbp));
    rax = F_1414F9280_sub_14115CF60(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    rcx = (u64)(rsp + 0x180);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(r14);
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    r8 = (u64)(u32)(0x970ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x90));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (8ULL)));
    zf = ((u32)((((u32)(rax)) & (8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x17c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)(r15);
    *(u16*)(rsp + 0x178) = (u16)((u32)(rbx));
    rax = F_1404FEE30_sub_14115CF60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x8c8));
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rdi + 0xdae8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14115D074;
    rcx = (u64)(*(u16*)(rdi + 0xdad8));
    rax = F_1414BC550_sub_14115CF60(rcx, rdx, r8, r9);
    L_14115D074:;
    rcx = (u64)(u32)(*(u8*)(rsp + 0xb20));
    rax = (u64)(rbp*2);
    r8 = (u64)(u32)(*(u8*)(rsp + 0xb28));
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + rax*8 + 0x10c8));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    r10 = (u64)(u32)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rsp + 0xb28)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14115D0B3;
    rax = (u64)(u32)(r8 - 1);
    rbx = (u64)(u32)((u32)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbx = (u64)(u32)((u32)(rdx)); }
    L_14115D0B3:;
    rcx = (u64)(u32)((u32)(r10));
    r9 = (u64)(rbp*2);
    r9 = (u64)(((r9) + (rbp)));
    zf = ((u64)(((r9) + (rbp))) == 0); sf = ((u64)(((r9) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u8)(rbp));
    rcx = (u64)(u32)((((u32)(rcx)) + (0ULL) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r10))));
    rax = (u64)(*(u16*)(rdi + r9*8 + 0x1210));
    r9 = (u64)(*(u16*)(rdi + r9*8 + 0x10c0));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(rdi + 0xf58));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14115AED0_sub_14115CF60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_14020EAC0_sub_14115CF60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xb00));
    L_14115D114:;
    r11 = (u64)(rsp + 0xaf0);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    r14 = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141160DC2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - (2ULL)));
    zf = ((u16)(*(u16*)(rcx)) == (u16)(2ULL)); cf = ((u16)(*(u16*)(rcx)) < (u16)(2ULL)); sf = ((u16)(((*(u16*)(rcx)) - (2ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x26));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141168D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x73) = (u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (3ULL)));
    zf = ((u8)((((u8)(rax)) | (3ULL))) == 0); sf = ((u8)((((u8)(rax)) | (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rax = F_140AB4970_sub_141168D00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r15 + rax);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141168D80;
    L_141168D20:;
    rax = (u64)(((rax) - (0x88ULL)));
    zf = ((u64)(rax) == (u64)(0x88ULL)); cf = ((u64)(rax) < (u64)(0x88ULL)); sf = ((u64)(((rax) - (0x88ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rcx - 0x88);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141168D20;
    L_141168D80:;
    *(u16*)(rdi) = (u16)(rsi);
    rcx = (u64)(((long long)(rbp) * (long long)(0x88ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rcx);
    rax = (u64)(rcx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    return F_141168E53_sub_141168D00(rcx, rdx, r8, r9);
    rbx = (u64)(((long long)(rax) * (long long)(0x88ULL)));
    return rax;
}

u64 sub_14116BE57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14116A930_sub_14116BE57(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14116BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)(xmm[0]);
    rax = F_141150790_sub_14116BFC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u8 _r = (u8)(*(u8*)(rcx + 0x90)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116BFE6;
    rdx = (u64)(rbx + 0x1f0);
    rax = F_141163420_sub_14116BFC0(rcx, rdx, r8, r9);
    L_14116BFE6:;
    rax = (u64)(*(u16*)(rbx + 0x318));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116C005;
    r8 = (u64)(*(u16*)(rbx + 0x320));
    rdx = (u64)(rbx + 0x1f0);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14116C005:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx + 0x1f0);
    rax = F_141150AD0_sub_14116BFC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1f0);
    rax = F_1411504A0_sub_14116BFC0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14116C044;
    L_14116C030:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14116BF50_sub_14116BFC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14116C030;
    L_14116C044:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141170930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) + (r8)));
    zf = ((u16)(((*(u16*)(rdx + 8)) + (r8))) == 0); sf = ((u16)(((*(u16*)(rdx + 8)) + (r8))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141172F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x648) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u8*)(rbx + 0x19));
    *(u8*)(rcx + 0x64c) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141172FC0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14269F9C4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141172FC0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141171280_sub_141172F70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141172FC0;
    rcx = (u64)(rbx);
    rax = F_141170ED0_sub_141172F70(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141172080_sub_141172F70(rcx, rdx, r8, r9);
    L_141172FC0:;
    { u16 _r = (u16)(*(u16*)(rdi + 0x3a8)) & (u16)(0x400ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117302D;
    rax = (u64)(*(u16*)(rdi + 0x600));
    rdi = (u64)(*(u16*)(rdi + 0x620));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rax + 0x40));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141173028;
    L_141172FF0:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x74));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141173005;
    rcx = (u64)(rax + rax*2);
    { u8 _a = (u8)(*(u8*)(rbp + rcx*4 + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14117300E;
    L_141173005:;
    { u16 _r = (u16)(*(u16*)(rdi + 8)) & (u16)(0x1000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117301C;
    L_14117300E:;
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141172D30_sub_141172F70(rcx, rdx, r8, r9);
    L_14117301C:;
    rdi = (u64)(*(u16*)(rdi + 0x630));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141172FF0;
    L_141173028:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_14117302D:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14117C1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C318;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C318;
    r9 = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C318;
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x54) = (u16)(rbx);
    xmm[0] = (u64)(0);
    *(u16*)(rax - 0x4c) = (u16)(rbx);
    xmm[1] = (u64)(0);
    *(u16*)(rax - 0x40) = (u16)(rbx);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rax - 0x18) = (u16)((u16)(rbx));
    rcx = (u64)(rbp);
    *(u16*)(rax - 0x58) = (u16)(0xffffffffULL);
    *(u16*)(rax - 0x38) = (u16)(xmm[0]);
    *(u16*)(rax - 0x28) = (u16)(xmm[1]);
    rax = (u64)(rax - 0x58);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1411760E0_sub_14117C1D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14117C275;
    rcx = (u64)(*(u16*)(&g_rip_142F41B90));
    rdx = (u64)((u64)(&g_rip_1427B94E8));
    rax = F_14020E6A0_sub_14117C1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    goto L_14117C31A;
    L_14117C275:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14117C2A0;
    rcx = (u64)(*(u16*)(&g_rip_142F41B90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C2D7;
    r8 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_1427B9828));
    rax = F_14020E6A0_sub_14117C1D0(rcx, rdx, r8, r9);
    goto L_14117C2D0;
    L_14117C2A0:;
    r8 = (u64)(u32)(*(u16*)(rcx + 8));
    r9 = (u64)(u32)(r8 + r8);
    rax = (u64)(u32)(r9 + rdx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14117C2EF;
    rcx = (u64)(*(u16*)(&g_rip_142F41B90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C2D7;
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_1427B9870));
    rax = F_14020E6A0_sub_14117C1D0(rcx, rdx, r8, r9);
    L_14117C2D0:;
    rcx = (u64)(*(u16*)(&g_rip_142F41B90));
    L_14117C2D7:;
    rdx = (u64)((u64)(&g_rip_1427B9518));
    rax = F_14020E6A0_sub_14117C1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    goto L_14117C31A;
    L_14117C2EF:;
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14117C2F9;
    rbx = (u64)(rdx + rbp);
    L_14117C2F9:;
    rax = (u64)(rbx);
    *(u16*)(rcx + 0xc) = (u16)((u32)(rbx));
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(1ULL);
    *(u16*)(rcx + 0xa) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    goto L_14117C31A;
    L_14117C318:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14117C31A:;
    r11 = (u64)(rsp + 0x80);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
