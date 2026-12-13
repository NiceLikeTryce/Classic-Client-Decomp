#include "wow/types.h"

namespace wow {

u8 sub_140D54AA0(u8 c) { switch (c) { case 0: case 1: case 2: case 3: return 1; default: return 0; } }

extern void A_sub_140D40D30(u8*); extern void B_sub_140D40D30(u8*); extern void C_sub_140D40D30(u8*); void sub_140D40D30(u8* a, u8* b) { for (; a != b; a += 0x2f8) { A_sub_140D40D30(a + 0x2e0); B_sub_140D40D30(a + 0xf0); C_sub_140D40D30(a + 8); } }

u32* sub_140D41640(u32* a, u32* b, u32* c) { while (a != b) { u32 t = *a; *a++ = *c; *c++ = t; } return c; }

extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_140D402DE(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_140D3FF10_sub_140D55780(u64, u64, u64, u64);
extern u8 g_rip_1426E7428;
u64 F_14058E490_sub_140D55F90(u64, u64, u64, u64);
u64 F_14058F540_sub_140D55F90(u64, u64, u64, u64);
u64 F_140591120_sub_140D55F90(u64, u64, u64, u64);
u64 F_14058E490_sub_140D58AF0(u64, u64, u64, u64);
u64 F_14058F100_sub_140D58AF0(u64, u64, u64, u64);
u64 F_1405904A0_sub_140D58AF0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D58AF0(u64, u64, u64, u64);
u64 F_140591120_sub_140D58AF0(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D58AF0(u64, u64, u64, u64);
u64 F_140D58BD6_sub_140D58AF0(u64, u64, u64, u64);
extern u8 g_rip_1425FDD70;
u64 F_14058ECE0_sub_140D5B1B0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B1B0(u64, u64, u64, u64);
extern u8 g_rip_14279D0D0;
u64 F_14058E490_sub_140D5B679(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5B679(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B679(u64, u64, u64, u64);
u64 F_140590250_sub_140D5B679(u64, u64, u64, u64);
u64 F_140590440_sub_140D5B679(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5B679(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B679(u64, u64, u64, u64);
extern u8 g_rip_14279D278;
u64 F_14058E490_sub_140D5BA66(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5BA66(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5BA66(u64, u64, u64, u64);
u64 F_140590250_sub_140D5BA66(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BA66(u64, u64, u64, u64);
u64 F_140D5BBD0_sub_140D5BA66(u64, u64, u64, u64);
extern u8 g_rip_1427784B0;
extern u8 g_rip_14279D6C8;
u64 F_14058E490_sub_140D5EB30(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5EB30(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5EB30(u64, u64, u64, u64);
u64 F_140590250_sub_140D5EB30(u64, u64, u64, u64);
u64 F_140591120_sub_140D5EB30(u64, u64, u64, u64);
u64 F_140D3E940_sub_140D5EB30(u64, u64, u64, u64);
u64 F_140D3EB50_sub_140D5EB30(u64, u64, u64, u64);

u64 sub_140D401D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x841f0f) = (u8)(((*(u8*)(rax + 0x841f0f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x841f0f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x841f0f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    *(u16*)(rsp + 0x24) = (u16)(0ULL);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    *(u8*)(rsp + 0x59) = (u8)(0ULL);
    *(u8*)(rsp + 0x5c) = (u8)(0ULL);
    *(u8*)(rsp + 0x70) = (u8)(0ULL);
    *(u8*)(rsp + 0x7c) = (u8)(0ULL);
    *(u8*)(rbp - 0x58) = (u8)(0ULL);
    return rax;
}

u64 sub_140D402DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D402DE(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0xf8) = (u8)(0ULL);
    *(u8*)(rbp + 0xcc) = (u8)(0ULL);
    return rax;
}

u64 sub_140D40BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D41751(u64 a1, u64 a2, u64 a3, u64 a4) {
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
}

u64 sub_140D54B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140D54B26;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u8*)(rdx + rax + 0xd54f30));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0xd54f2c));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140D54B26:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) & (*(u16*)(rdi - 0x2b))));
    zf = ((u32)((((u32)(rcx)) & (*(u16*)(rdi - 0x2b)))) == 0); sf = ((u32)((((u32)(rcx)) & (*(u16*)(rdi - 0x2b)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D55780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    rsi = (u64)(rdx);
    rax = F_140D3FF10_sub_140D55780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D55B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D55F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55FB7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D55FC5;
    L_140D55FB7:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xc));
    rax = F_14058F540_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D55FC5:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55FED;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D55FFB;
    L_140D55FED:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xd));
    rax = F_14058F540_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D55FFB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56023;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56031;
    L_140D56023:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xe));
    rax = F_14058F540_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56031:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56059;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56067;
    L_140D56059:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xf));
    rax = F_14058F540_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56067:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5608F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D5609D;
    L_140D5608F:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x10));
    rax = F_14058F540_sub_140D55F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D5609D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    return rax;
}

u64 sub_140D58AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058F100_sub_140D58AF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D58B55;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405904A0_sub_140D58AF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D58B22;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D58B22;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D58B22;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140D58B55;
    L_140D58B22:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D58AF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58B44;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58AF0(rcx, rdx, r8, r9);
    goto L_140D58B64;
    L_140D58B44:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405904A0_sub_140D58AF0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u8*)(rsi + 0xb0) = (u8)((u8)(rax));
    goto L_140D58B64;
    L_140D58B55:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x50);
    r8 = (u64)(rbp);
    rax = F_140CD25C0_sub_140D58AF0(rcx, rdx, r8, r9);
    L_140D58B64:;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D58AF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D58B84;
    rdx = (u64)(rbp);
    rax = F_140591120_sub_140D58AF0(rcx, rdx, r8, r9);
    return F_140D58BD6_sub_140D58AF0(rcx, rdx, r8, r9);
    L_140D58B84:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_140D5B060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140D5B1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1425FDD70));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B1B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B1B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140D5B679(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D5B679(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14279D0D0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B679(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B679(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5B679(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140D5B6EA;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B679(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B6C8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B679(rcx, rdx, r8, r9);
    goto L_140D5B6EA;
    L_140D5B6C8:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140D5B679(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rdi + 0xe0) = (u8)((u8)(rcx));
    { u8 _a = (u8)(*(u8*)(rdi + 0xe1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5B6EA;
    *(u8*)(rdi + 0xe1) = (u8)(1ULL);
    L_140D5B6EA:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140D5B679(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5BA66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BA66(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BA97;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D5BA66(rcx, rdx, r8, r9);
    L_140D5BA97:;
    r8 = (u64)((u64)(&g_rip_14279D278));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BA66(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BA66(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0x10);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_140D5BBD0_sub_140D5BA66(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140D5BA66(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5BAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    r14 = (u64)(r9);
    return rax;
}

u64 sub_140D5EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r9);
    rdi = (u64)(r9);
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14279D6C8));
    rcx = (u64)(rsp + 0x68);
    rbp = (u64)(u32)((u32)(rdx));
    rax = F_140D3E940_sub_140D5EB30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5EB30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EB99;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D5EB30(rcx, rdx, r8, r9);
    L_140D5EB99:;
    r8 = (u64)((u64)(&g_rip_1427784B0));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5EB30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5EB30(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140D3EB50_sub_140D5EB30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140D5EB30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D65D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0xb8));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xb8));
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    *(u16*)(rbp + 0xc0) = (u16)(0xfffffffffffffb5eULL);
    return rax;
}

u64 sub_140D669E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x88));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x88));
    *(u16*)(rbp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x88));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_14058E490_sub_140D560B0(u64, u64, u64, u64);
u64 F_14058F540_sub_140D560B0(u64, u64, u64, u64);
u64 F_140591120_sub_140D560B0(u64, u64, u64, u64);
u64 F_14058F7D0_sub_140D56AF0(u64, u64, u64, u64);
u64 F_140D57130_sub_140D56AF0(u64, u64, u64, u64);

u64 sub_140D560B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x481075c0) = (u8)(((*(u8*)(rbp + 0x481075c0)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D560D3;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x11));
    rax = F_14058F540_sub_140D560B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D560D3:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140D56AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xaebff83) = (u16)(((*(u16*)(rsi + 0xaebff83)) - ((u32)(rsp))));
    zf = ((u16)(*(u16*)(rsi + 0xaebff83)) == (u16)((u32)(rsp))); cf = ((u16)(*(u16*)(rsi + 0xaebff83)) < (u16)((u32)(rsp))); sf = ((u16)(((*(u16*)(rsi + 0xaebff83)) - ((u32)(rsp)))) >> (15)) & 1; of = 0;
    rax = F_14058F7D0_sub_140D56AF0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    rdx = (u64)(rsi + 0x50);
    rcx = (u64)(rbx);
    rax = F_140D57130_sub_140D56AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(((i32)(*(u16*)(rbx + 0x1b1ebae9)) * (i32)(0x89489819ULL)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    return rax;
}

u64 F_14058E490_sub_140D55800(u64, u64, u64, u64);
u64 F_14058F540_sub_140D55800(u64, u64, u64, u64);
u64 F_14058F700_sub_140D55800(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D55800(u64, u64, u64, u64);
u64 F_140591120_sub_140D55800(u64, u64, u64, u64);
u64 F_140CADFB0_sub_140D55800(u64, u64, u64, u64);
u64 F_140CD2510_sub_140D55800(u64, u64, u64, u64);
u64 F_140D3FBE0_sub_140D55800(u64, u64, u64, u64);
u64 F_140D3FD20_sub_140D55800(u64, u64, u64, u64);
u64 F_140D3FFC0_sub_140D55800(u64, u64, u64, u64);
extern u8 g_rip_14277DE20;
extern u8 g_rip_14279D738;
u64 F_14058E490_sub_140D58860(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D58860(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D58860(u64, u64, u64, u64);
u64 F_140591120_sub_140D58860(u64, u64, u64, u64);
u64 F_140D58944_sub_140D58860(u64, u64, u64, u64);
u64 F_14058E490_sub_140D58B90(u64, u64, u64, u64);
u64 F_140590440_sub_140D58B90(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D58B90(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D58B90(u64, u64, u64, u64);
u64 F_140591120_sub_140D58B90(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D58B90(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D58B90(u64, u64, u64, u64);
u64 F_140D3EA80_sub_140D58B90(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
u64 F_1405905C0_sub_140D58DEB(u64, u64, u64, u64);
u64 F_140591120_sub_140D58DEB(u64, u64, u64, u64);
u64 F_140D3EB50_sub_140D58DEB(u64, u64, u64, u64);
extern u8 g_rip_1427990E0;
u64 F_14058E490_sub_140D5AF20(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5AF20(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5AF20(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5AF20(u64, u64, u64, u64);
u64 F_140591120_sub_140D5AF20(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5AF20(u64, u64, u64, u64);
u64 F_140D54840_sub_140D5AF20(u64, u64, u64, u64);
u64 F_140D54890_sub_140D5AF20(u64, u64, u64, u64);
u64 F_140D54910_sub_140D5AF20(u64, u64, u64, u64);
u64 F_140D5BBD0_sub_140D5AF20(u64, u64, u64, u64);
extern u8 g_rip_1425EC000;
extern u8 g_rip_14279D050;
u64 F_14058E490_sub_140D5B065(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5B065(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B065(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B065(u64, u64, u64, u64);
u64 F_140D3E940_sub_140D5B065(u64, u64, u64, u64);
u64 F_140D5B11E_sub_140D5B065(u64, u64, u64, u64);
extern u8 g_rip_14279D0F0;
extern u8 g_rip_14279D250;
extern u8 g_rip_14279D25C;
u64 F_14058E490_sub_140D5B710(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5B710(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B710(u64, u64, u64, u64);
u64 F_140590250_sub_140D5B710(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5B710(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5B710(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B710(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D5B710(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D5B710(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D5B710(u64, u64, u64, u64);
u64 F_140D3EB50_sub_140D5B710(u64, u64, u64, u64);
extern u8 g_rip_1425F38DC;
extern u8 g_rip_1425F38F4;
extern u8 g_rip_1425F38FC;
extern u8 g_rip_14278CA98;
extern u8 g_rip_14279D110;
extern u8 g_rip_14279D120;
extern u8 g_rip_14279D130;
extern u8 g_rip_14279D140;
extern u8 g_rip_14279D158;
extern u8 g_rip_14279D168;
extern u8 g_rip_14279D178;
extern u8 g_rip_14279D188;
extern u8 g_rip_14279D198;
extern u8 g_rip_14279D1A8;
extern u8 g_rip_14279D1B8;
extern u8 g_rip_14279D1C8;
extern u8 g_rip_14279D1D8;
extern u8 g_rip_14279D1E8;
extern u8 g_rip_14279D1F8;
extern u8 g_rip_14279D208;
extern u8 g_rip_14279D218;
u64 F_14058E490_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140590250_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140590440_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140CADC20_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140D3E840_sub_140D5BFD0(u64, u64, u64, u64);
u64 F_140D3F250_sub_140D5BFD0(u64, u64, u64, u64);
extern u8 g_rip_14279D6A8;
extern u8 g_rip_14279D6B0;
extern u8 g_rip_14279D6BC;
u64 F_14058E490_sub_140D5E410(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5E410(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5E410(u64, u64, u64, u64);
u64 F_140590250_sub_140D5E410(u64, u64, u64, u64);
u64 F_140590440_sub_140D5E410(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5E410(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5E410(u64, u64, u64, u64);
u64 F_140591120_sub_140D5E410(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140D5E410(u64, u64, u64, u64);
u64 F_140CAF170_sub_140D5E410(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D5E410(u64, u64, u64, u64);
extern u8 g_rip_1426A5940;
u64 F_14058E490_sub_140D5EA80(u64, u64, u64, u64);
u64 F_140590250_sub_140D5EA80(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5EA80(u64, u64, u64, u64);
u64 F_140591120_sub_140D5EA80(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5EA80(u64, u64, u64, u64);
extern u8 g_rip_14277DE30;
u64 F_14058E490_sub_140D5ED24(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5ED24(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5ED24(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5ED24(u64, u64, u64, u64);
u64 F_140590250_sub_140D5ED24(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5ED24(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5ED24(u64, u64, u64, u64);
u64 F_140591120_sub_140D5ED24(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5ED24(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D5ED24(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D5ED24(u64, u64, u64, u64);
u64 F_140D5EFE3_sub_140D5ED24(u64, u64, u64, u64);

u64 sub_140D55800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rbp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D55800(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55848;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55800(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((u32)(r14));
    goto L_140D55856;
    L_140D55848:;
    rdx = (u64)(u32)(*(u8*)(rsi));
    rax = F_14058F540_sub_140D55800(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(1ULL);
    L_140D55856:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D55800(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5587B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55800(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(r14));
    goto L_140D55891;
    L_140D5587B:;
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D55800(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(1ULL);
    L_140D55891:;
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x38);
    rcx = (u64)(rbp + 0x30);
    rdi = (u64)(u32)(r15 + rax);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140D3FD20_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55800(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D558D6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55800(rcx, rdx, r8, r9);
    goto L_140D558E5;
    L_140D558D6:;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x3a));
    rax = F_14058F700_sub_140D55800(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    L_140D558E5:;
    rdx = (u64)(rsi + 0x3b);
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FD20_sub_140D55800(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x40);
    rcx = (u64)(rbp + 0x30);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140D3FFC0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x58);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x60);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x90);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0xc0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0xc8);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0xd0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0xd8);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x108);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x110);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x118);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x120);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x150);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x158);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x160);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x190);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x198);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x1a0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x1a8);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140D3FBE0_sub_140D55800(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x1b0);
    rcx = (u64)(rbp + 0x30);
    rax = F_140CADFB0_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x1e0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_140CD2510_sub_140D55800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x1e8);
    return rax;
}

u64 sub_140D58860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0xebff8388ULL);
    *(u8*)(rbx + 0x570f2c43) = (u8)(((*(u8*)(rbx + 0x570f2c43)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D58860(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D738));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D58860(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D58860(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D588AC;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58860(rcx, rdx, r8, r9);
    goto L_140D588DD;
    L_140D588AC:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D588BF;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    goto L_140D588D4;
    L_140D588BF:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_140D588D4:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058F7F0_sub_140D58860(rcx, rdx, r8, r9);
    L_140D588DD:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14277DE20));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D58860(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D58860(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58913;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58860(rcx, rdx, r8, r9);
    return F_140D58944_sub_140D58860(rcx, rdx, r8, r9);
    L_140D58913:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140D58B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rax = F_140CD2660_sub_140D58B90(rcx, rdx, r8, r9);
    goto L_140D58BD6;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D58B90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58BC2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58B90(rcx, rdx, r8, r9);
    goto L_140D58BD6;
    L_140D58BC2:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140D58B90(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi + 0xb4) = (u16)((u32)(rax));
    L_140D58BD6:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D58B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D58BED;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140D58C50;
    L_140D58BED:;
    rcx = (u64)(rdi);
    rax = F_140CD2760_sub_140D58B90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58C0A;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x50);
    r8 = (u64)(rbp);
    rax = F_140CD2660_sub_140D58B90(rcx, rdx, r8, r9);
    goto L_140D58C50;
    L_140D58C0A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D58B90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58C2C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58B90(rcx, rdx, r8, r9);
    goto L_140D58C50;
    L_140D58C2C:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140D58B90(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi + 0xb8) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(rsi + 0xbc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D58C50;
    *(u8*)(rsi + 0xbc) = (u8)(1ULL);
    L_140D58C50:;
    rax = (u64)(rsi + 0xc0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x50);
    rax = F_140D3EA80_sub_140D58B90(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0xd0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x50);
    rax = F_140D3EA80_sub_140D58B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D58B90(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D58CAB;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140D58CAB:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D58B90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58CD2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D58B90(rcx, rdx, r8, r9);
    L_140D58CD2:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140590440_sub_140D58B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u8*)(rsi + 0xe0) = (u8)((u8)(rcx));
    { u8 _a = (u8)(*(u8*)(rsi + 0xe1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D58CF6;
    *(u8*)(rsi + 0xe1) = (u8)(1ULL);
    L_140D58CF6:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D58DEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58E02;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58DEB(rcx, rdx, r8, r9);
    goto L_140D58E1B;
    L_140D58E02:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140D58DEB(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E7B90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    L_140D58E1B:;
    rax = (u64)(r14 + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3EB50_sub_140D58DEB(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D5AF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140591120_sub_140D5AF20(rcx, rdx, r8, r9);
    goto L_140D5AF44;
    rdx = (u64)(rdi);
    rax = F_140D54840_sub_140D5AF20(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)(rax);
    goto L_140D5AF44;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(rsi);
    rax = F_140CD25C0_sub_140D5AF20(rcx, rdx, r8, r9);
    L_140D5AF44:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5AF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5AF5F;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5AF20(rcx, rdx, r8, r9);
    goto L_140D5AFC8;
    L_140D5AF5F:;
    r14 = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058F100_sub_140D5AF20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5AFB9;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405905C0_sub_140D5AF20(rcx, rdx, r8, r9);
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427990E0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_140D5AFB9;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5AFB9;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5AF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5AFAB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5AF20(rcx, rdx, r8, r9);
    goto L_140D5AFC8;
    L_140D5AFAB:;
    rdx = (u64)(rdi);
    rax = F_140D54840_sub_140D5AF20(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x38) = (u16)(rax);
    goto L_140D5AFC8;
    L_140D5AFB9:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(rsi);
    rax = F_140CD25C0_sub_140D5AF20(rcx, rdx, r8, r9);
    L_140D5AFC8:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5AF20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5AFE9;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    goto L_140D5B03E;
    L_140D5AFE9:;
    rcx = (u64)(rbx);
    rax = F_140D54910_sub_140D5AF20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B006;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(rsi);
    rax = F_140CD25C0_sub_140D5AF20(rcx, rdx, r8, r9);
    goto L_140D5B03E;
    L_140D5B006:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5AF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B028;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5AF20(rcx, rdx, r8, r9);
    goto L_140D5B03E;
    L_140D5B028:;
    rdx = (u64)(rdi);
    rax = F_140D54890_sub_140D5AF20(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x40) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rbp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5B03E;
    *(u8*)(rbp + 0x48) = (u8)(1ULL);
    L_140D5B03E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    r9 = (u64)(rbp + 0x50);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_140D5BBD0_sub_140D5AF20(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D5B065(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rdi = (u64)(r9);
    *(u16*)(rax - 0x28) = (u16)(r15);
    rbp = (u64)(r8);
    *(u16*)(rax - 0x60) = (u16)(r9);
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    r9 = (u64)(r8);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_14279D050));
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    rcx = (u64)(rax + 0x20);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    *(u16*)(rax - 0x68) = (u16)((u32)(r15));
    r14 = (u64)(u32)((u32)(rdx));
    rax = F_140D3E940_sub_140D5B065(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(r15 + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B065(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B0CF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B065(rcx, rdx, r8, r9);
    return F_140D5B11E_sub_140D5B065(rcx, rdx, r8, r9);
    L_140D5B0CF:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B065(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B065(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5B710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r14 = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B754;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B7E1;
    L_140D5B754:;
    r8 = (u64)((u64)(&g_rip_14279D0F0));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5B787;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B7D4;
    L_140D5B787:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD2760_sub_140D5B710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B7A3;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD2660_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B7D4;
    L_140D5B7A3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B7C5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B7D4;
    L_140D5B7C5:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140D5B710(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140D5B7D4:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B710(rcx, rdx, r8, r9);
    L_140D5B7E1:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B803;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B848;
    L_140D5B803:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B710(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(r14 + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140D5B710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B710(rcx, rdx, r8, r9);
    L_140D5B848:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B86D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B902;
    L_140D5B86D:;
    r8 = (u64)((u64)(&g_rip_14279D250));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5B8A0;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B8F5;
    L_140D5B8A0:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD2760_sub_140D5B710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B8BC;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD2660_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B8F5;
    L_140D5B8BC:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B8DE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    goto L_140D5B8F5;
    L_140D5B8DE:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140D5B710(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E7B90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    L_140D5B8F5:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B710(rcx, rdx, r8, r9);
    L_140D5B902:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B710(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B934;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D5B710(rcx, rdx, r8, r9);
    L_140D5B934:;
    r8 = (u64)((u64)(&g_rip_14279D25C));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5B710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B710(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(r14 + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140D3EB50_sub_140D5B710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140D5B710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5BFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3F250_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x58);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D110));
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(r15 + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C054;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C097;
    L_140D5C054:;
    r8 = (u64)((u64)(&g_rip_14279D120));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0x60);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140CADC20_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C097:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C0B9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C0FF;
    L_140D5C0B9:;
    r8 = (u64)((u64)(&g_rip_14279D130));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0x90);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140CADC20_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C0FF:;
    rax = (u64)(rdi + 0xc0);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14278CA98));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0xc8);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_1425F38F4));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0xd0);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_1425F38DC));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C196;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C1DC;
    L_140D5C196:;
    r8 = (u64)((u64)(&g_rip_1425F38FC));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0xd8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140CADC20_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C1DC:;
    rax = (u64)(rdi + 0x108);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D140));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x110);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D158));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x118);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D168));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C273;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C2B9;
    L_140D5C273:;
    r8 = (u64)((u64)(&g_rip_14279D178));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0x120);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140CADC20_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C2B9:;
    rax = (u64)(rdi + 0x150);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D188));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x158);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D198));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C329;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C36F;
    L_140D5C329:;
    r8 = (u64)((u64)(&g_rip_14279D1A8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0x160);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140CADC20_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C36F:;
    rax = (u64)(rdi + 0x190);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D1B8));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x198);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D1C8));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x1a0);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D1D8));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x1a8);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14279D1E8));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rbp + 0x48);
    rax = F_140D3E840_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C42D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C473;
    L_140D5C42D:;
    r8 = (u64)((u64)(&g_rip_14279D1F8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 0x1b0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140CADC20_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C473:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C498;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C539;
    L_140D5C498:;
    r8 = (u64)((u64)(&g_rip_14279D208));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BFD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140D5C52C;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_140CD2760_sub_140D5BFD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C4E0;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140CD2660_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C52C;
    L_140D5C4E0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C502;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C52C;
    L_140D5C502:;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_1405905C0_sub_140D5BFD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E7B90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rdi + 0x1e0) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(rdi + 0x1e4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5C52C;
    *(u8*)(rdi + 0x1e4) = (u8)(1ULL);
    L_140D5C52C:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C539:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C569;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    L_140D5C569:;
    r8 = (u64)((u64)(&g_rip_14279D218));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BFD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BFD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140D5C5D4;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5C5B2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BFD0(rcx, rdx, r8, r9);
    goto L_140D5C5D4;
    L_140D5C5B2:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140D5BFD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rdi + 0x1e8) = (u8)((u8)(rcx));
    { u8 _a = (u8)(*(u8*)(rdi + 0x1e9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5C5D4;
    *(u8*)(rdi + 0x1e9) = (u8)(1ULL);
    L_140D5C5D4:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140D5BFD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5E410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    r14 = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E454;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E4E0;
    L_140D5E454:;
    r8 = (u64)((u64)(&g_rip_14279D6A8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5E487;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E4D3;
    L_140D5E487:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140D5E410(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E4A3;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E4D3;
    L_140D5E4A3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E4C5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E4D3;
    L_140D5E4C5:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140D5E410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140D5E4D3:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E410(rcx, rdx, r8, r9);
    L_140D5E4E0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E502;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E547;
    L_140D5E502:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E410(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(r14 + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140D5E410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E410(rcx, rdx, r8, r9);
    L_140D5E547:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E569;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E5D8;
    L_140D5E569:;
    r8 = (u64)((u64)(&g_rip_14279D6B0));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5E59C;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E5CB;
    L_140D5E59C:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E5BB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E5CB;
    L_140D5E5BB:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140D5E410(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0x30) = (u8)((u8)(rax));
    L_140D5E5CB:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E410(rcx, rdx, r8, r9);
    L_140D5E5D8:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E5FA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E669;
    L_140D5E5FA:;
    r8 = (u64)((u64)(&g_rip_14279D6BC));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5E62D;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E65C;
    L_140D5E62D:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5E410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E64C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E410(rcx, rdx, r8, r9);
    goto L_140D5E65C;
    L_140D5E64C:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140D5E410(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0x31) = (u8)((u8)(rax));
    L_140D5E65C:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E410(rcx, rdx, r8, r9);
    L_140D5E669:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D5EA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5EAFF;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405905C0_sub_140D5EA80(rcx, rdx, r8, r9);
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427990E0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_140D5EAFF;
    xmm[1] = (u64)(0);
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5EAFF;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5EA80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EAC3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5EA80(rcx, rdx, r8, r9);
    goto L_140D5EB0E;
    L_140D5EAC3:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D5EA80(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A5940));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5EAF1;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D5EAF1;
    rax = (u64)(0x8000000000000000ULL);
    rcx = (u64)(rax);
    L_140D5EAF1:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x60) = (u16)(rax);
    goto L_140D5EB0E;
    L_140D5EAFF:;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD25C0_sub_140D5EA80(rcx, rdx, r8, r9);
    L_140D5EB0E:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5EA80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D5EBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x28) = (u16)(r15);
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    return rax;
}

u64 sub_140D5ED24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D5ED24(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5ED24(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5ED65;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EDF6;
    L_140D5ED65:;
    r8 = (u64)((u64)(&g_rip_14279D738));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5ED24(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5ED99;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EDE9;
    L_140D5ED99:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2760_sub_140D5ED24(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EDB8;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x98);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2660_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EDE9;
    L_140D5EDB8:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EDDA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EDE9;
    L_140D5EDDA:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D5ED24(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    L_140D5EDE9:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5ED24(rcx, rdx, r8, r9);
    L_140D5EDF6:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5ED24(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1426A5940));
    r15 = (u64)(0x8000000000000000ULL);
    xmm[7] = (u64)(0);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EE30;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EEF7;
    L_140D5EE30:;
    r8 = (u64)((u64)(&g_rip_14277DE20));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5ED24(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5EE67;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EEEA;
    L_140D5EE67:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058F100_sub_140D5ED24(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5EED8;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405905C0_sub_140D5ED24(rcx, rdx, r8, r9);
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427990E0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_140D5EED8;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5EED8;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EEAE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    goto L_140D5EEEA;
    L_140D5EEAE:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5EECA;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D5EECA;
    rcx = (u64)(r15);
    L_140D5EECA:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    goto L_140D5EEEA;
    L_140D5EED8:;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x98);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD25C0_sub_140D5ED24(rcx, rdx, r8, r9);
    L_140D5EEEA:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5ED24(rcx, rdx, r8, r9);
    L_140D5EEF7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EF1C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5ED24(rcx, rdx, r8, r9);
    return F_140D5EFE3_sub_140D5ED24(rcx, rdx, r8, r9);
    L_140D5EF1C:;
    r8 = (u64)((u64)(&g_rip_14277DE30));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5ED24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 F_14058E490_sub_140D40550(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D40550(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D40550(u64, u64, u64, u64);
u64 F_140590250_sub_140D40550(u64, u64, u64, u64);
u64 F_140591120_sub_140D40550(u64, u64, u64, u64);
u64 F_140D3E940_sub_140D40550(u64, u64, u64, u64);
u64 F_140D3EB50_sub_140D40550(u64, u64, u64, u64);
u64 F_140D405C7_sub_140D40550(u64, u64, u64, u64);
u64 F_140D41760_sub_140D41420(u64, u64, u64, u64);
extern u8 g_rip_142C21488;
u64 F_14020ACA0_sub_140D41500(u64, u64, u64, u64);
u64 F_140D41760_sub_140D41560(u64, u64, u64, u64);
u64 F_14027CD60_sub_140D41670(u64, u64, u64, u64);
u64 F_140294BA0_sub_140D41670(u64, u64, u64, u64);
u64 F_140294BA0_sub_140D41775(u64, u64, u64, u64);
u64 F_140D419F6_sub_140D419C5(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D42310(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D42410(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D42620(u64, u64, u64, u64);
u64 F_140D42000_sub_140D42620(u64, u64, u64, u64);
u64 F_140D8CED0_sub_140D42620(u64, u64, u64, u64);
u64 F_140CC5DA0_sub_140D42CE0(u64, u64, u64, u64);
u64 F_14058F700_sub_140D49374(u64, u64, u64, u64);
extern u8 g_rip_14279DB00;
u64 F_14058E490_sub_140D509B0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D509B0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D509B0(u64, u64, u64, u64);
u64 F_140591120_sub_140D509B0(u64, u64, u64, u64);
u64 F_1409655A0_sub_140D509B0(u64, u64, u64, u64);
u64 F_1409657F0_sub_140D509B0(u64, u64, u64, u64);
u64 F_140CADC20_sub_140D509B0(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D509B0(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D509B0(u64, u64, u64, u64);
u64 F_140D50B7D_sub_140D509B0(u64, u64, u64, u64);
u64 F_140D54910_sub_140D509B0(u64, u64, u64, u64);
u64 F_140D70BB9_sub_140D520A3(u64, u64, u64, u64);
u64 F_14058E490_sub_140D54C40(u64, u64, u64, u64);
u64 F_14058F700_sub_140D54C40(u64, u64, u64, u64);
u64 F_140591120_sub_140D54C40(u64, u64, u64, u64);
u64 F_14058E490_sub_140D54D10(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D54D10(u64, u64, u64, u64);
u64 F_140591120_sub_140D54D10(u64, u64, u64, u64);
u64 F_140D3FF10_sub_140D54D10(u64, u64, u64, u64);
extern u8 g_rip_14279D2A0;
extern u8 g_rip_14279D2B0;
u64 F_1405900B0_sub_140D54F50(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140D54F50(u64, u64, u64, u64);
u64 F_140D3F3A0_sub_140D54F50(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140D54FB0(u64, u64, u64, u64);
u64 F_140D3F3A0_sub_140D54FB0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D55310(u64, u64, u64, u64);
u64 F_14058F750_sub_140D55310(u64, u64, u64, u64);
u64 F_14058F7D0_sub_140D55310(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D55310(u64, u64, u64, u64);
u64 F_140591120_sub_140D55310(u64, u64, u64, u64);
u64 F_140D3FF10_sub_140D55310(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D55550(u64, u64, u64, u64);
u64 F_140D555B2_sub_140D55550(u64, u64, u64, u64);
u64 F_140D555B7_sub_140D55550(u64, u64, u64, u64);
u64 F_14058E490_sub_140D55670(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D55670(u64, u64, u64, u64);
u64 F_140591120_sub_140D55670(u64, u64, u64, u64);
u64 F_140D556CB_sub_140D55670(u64, u64, u64, u64);
u64 F_14058E490_sub_140D55B90(u64, u64, u64, u64);
u64 F_140D3F3A0_sub_140D55B90(u64, u64, u64, u64);
u64 F_140D3FDD0_sub_140D55B90(u64, u64, u64, u64);
u64 F_140D55C23_sub_140D55B90(u64, u64, u64, u64);
u64 F_140D57130_sub_140D55B90(u64, u64, u64, u64);
u64 F_14058E490_sub_140D55EA0(u64, u64, u64, u64);
u64 F_14058F540_sub_140D55EA0(u64, u64, u64, u64);
u64 F_140591120_sub_140D55EA0(u64, u64, u64, u64);
u64 F_140D55F8F_sub_140D55EA0(u64, u64, u64, u64);
extern u8 g_rip_14279D058;
extern u8 g_rip_14279D068;
extern u8 g_rip_14279D078;
u64 F_14058E490_sub_140D56B50(u64, u64, u64, u64);
u64 F_14058F700_sub_140D56B50(u64, u64, u64, u64);
u64 F_14058F750_sub_140D56B50(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D56B50(u64, u64, u64, u64);
u64 F_140591120_sub_140D56B50(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140D56B50(u64, u64, u64, u64);
u64 F_140CADFB0_sub_140D56B50(u64, u64, u64, u64);
u64 F_140D3FF10_sub_140D56B50(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D573E0(u64, u64, u64, u64);
u64 F_140CADFB0_sub_140D573E0(u64, u64, u64, u64);
u64 F_140D3FBE0_sub_140D573E0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D58DE0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D590A1(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D590A1(u64, u64, u64, u64);
u64 F_140591120_sub_140D590A1(u64, u64, u64, u64);
u64 F_140CADC20_sub_140D590A1(u64, u64, u64, u64);
u64 F_14058E490_sub_140D59FA0(u64, u64, u64, u64);
u64 F_140590440_sub_140D59FA0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D59FA0(u64, u64, u64, u64);
u64 F_140591120_sub_140D59FA0(u64, u64, u64, u64);
u64 F_140D59FFE_sub_140D59FA0(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B460(u64, u64, u64, u64);
extern u8 g_rip_14279D228;
extern u8 g_rip_14279D268;
u64 F_14058E490_sub_140D5B990(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5B990(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B990(u64, u64, u64, u64);
u64 F_140590250_sub_140D5B990(u64, u64, u64, u64);
u64 F_140590440_sub_140D5B990(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5B990(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B990(u64, u64, u64, u64);
u64 F_140D3E940_sub_140D5B990(u64, u64, u64, u64);
u64 F_140D5BA6A_sub_140D5B990(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_140590250_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_140D5BD9D_sub_140D5BD1B(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5BDF8(u64, u64, u64, u64);
u64 F_1405904A0_sub_140D5BDF8(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BDF8(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5BDF8(u64, u64, u64, u64);
extern u8 g_rip_14279BC5C;
u64 F_14058E490_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_140590250_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_1405904A0_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5BEE0(u64, u64, u64, u64);
u64 F_140D5C00C_sub_140D5BEE0(u64, u64, u64, u64);
extern u8 g_rip_14279D238;
extern u8 g_rip_14279D240;
extern u8 g_rip_14279D248;
u64 F_14058E490_sub_140D5E680(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5E680(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5E680(u64, u64, u64, u64);
u64 F_140590250_sub_140D5E680(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5E680(u64, u64, u64, u64);
u64 F_140591120_sub_140D5E680(u64, u64, u64, u64);
u64 F_140D3E940_sub_140D5E680(u64, u64, u64, u64);
u64 F_140D40150_sub_140D5E680(u64, u64, u64, u64);
u64 F_140D5B060_sub_140D5E680(u64, u64, u64, u64);
u64 F_140D5BBD0_sub_140D5E680(u64, u64, u64, u64);
extern u8 g_rip_14279D6D8;
extern u8 g_rip_14279D6E0;
extern u8 g_rip_14279D700;
u64 F_14058E490_sub_140D5E810(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5E810(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5E810(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5E810(u64, u64, u64, u64);
u64 F_140590250_sub_140D5E810(u64, u64, u64, u64);
u64 F_140590440_sub_140D5E810(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5E810(u64, u64, u64, u64);
u64 F_140591120_sub_140D5E810(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D5E810(u64, u64, u64, u64);
u64 F_140D3E940_sub_140D5E810(u64, u64, u64, u64);
u64 F_140D3EEF0_sub_140D5E810(u64, u64, u64, u64);
u64 F_140D5EB0E_sub_140D5E810(u64, u64, u64, u64);
u64 F_140D5EB1B_sub_140D5E810(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5EF30(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5EF30(u64, u64, u64, u64);
u64 F_140590250_sub_140D5EF30(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5EF30(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5EF30(u64, u64, u64, u64);
u64 F_140591120_sub_140D5EF30(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5EF30(u64, u64, u64, u64);
u64 F_140591120_sub_140D5EFFC(u64, u64, u64, u64);
u64 F_140D5F0D3_sub_140D5EFFC(u64, u64, u64, u64);
extern u8 g_rip_1426D8850;
extern u8 g_rip_1426D98D8;
extern u8 g_rip_1427909F0;
extern u8 g_rip_142790A18;
extern u8 g_rip_142790A28;
extern u8 g_rip_142790A60;
extern u8 g_rip_142798090;
extern u8 g_rip_142798724;
extern u8 g_rip_14279E820;
extern u8 g_rip_14279E834;
extern u8 g_rip_14279E840;
extern u8 g_rip_14279E84C;
extern u8 g_rip_14279E858;
u64 F_14058E490_sub_140D5F150(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5F150(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D5F150(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D5F150(u64, u64, u64, u64);
u64 F_140590250_sub_140D5F150(u64, u64, u64, u64);
u64 F_140591120_sub_140D5F150(u64, u64, u64, u64);
u64 F_140C98F80_sub_140D5F150(u64, u64, u64, u64);
u64 F_140C99200_sub_140D5F150(u64, u64, u64, u64);
u64 F_140D6CA6E_sub_140D675F0(u64, u64, u64, u64);

u64 sub_140D40550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140D3E940_sub_140D40550(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D40550(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D4057B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D40550(rcx, rdx, r8, r9);
    return F_140D405C7_sub_140D40550(rcx, rdx, r8, r9);
    L_140D4057B:;
    r8 = (u64)((u64)(&g_rip_1427784B0));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058ECE0_sub_140D40550(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D40550(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(rsp + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140D3EB50_sub_140D40550(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D40550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D40FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x19));
    *(u8*)(rsi + 0x19) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D40FD9;
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    *(u8*)(rsi + 0x18) = (u8)((u8)(rax));
    L_140D40FD9:;
    rdi = (u64)(((rdi) + (0xe8ULL)));
    zf = ((u64)(((rdi) + (0xe8ULL))) == 0); sf = ((u64)(((rdi) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0xe8ULL)));
    zf = ((u64)(((r14) + (0xe8ULL))) == 0); sf = ((u64)(((r14) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xe8ULL)));
    zf = ((u64)(((rsi) + (0xe8ULL))) == 0); sf = ((u64)(((rsi) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0xc8);
    return rax;
}

u64 sub_140D410D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x200ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x200ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x200ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x200ULL)));
    zf = ((u64)(((rbx) + (0x200ULL))) == 0); sf = ((u64)(((rbx) + (0x200ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) + (0x1f0ULL)));
    zf = ((u64)(((rsi) + (0x1f0ULL))) == 0); sf = ((u64)(((rsi) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1f0ULL)));
    zf = ((u64)(((rbx) + (0x1f0ULL))) == 0); sf = ((u64)(((rbx) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x18);
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140D41408(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140D41420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D41430;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140D41760_sub_140D41420(rcx, rdx, r8, r9);
    L_140D41430:;
    rbx = (u64)(((rbx) + (0x1f0ULL)));
    zf = ((u64)(((rbx) + (0x1f0ULL))) == 0); sf = ((u64)(((rbx) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140D41500:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D41500;
    rcx = (u64)(((long long)(rdx) * (long long)(0x1f0ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C21488));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140D41500(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rax);
    rbp = (u64)(((long long)(rcx) * (long long)(0x1f0ULL)));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140D41560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D41570;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140D41760_sub_140D41560(rcx, rdx, r8, r9);
    L_140D41570:;
    rdi = (u64)(((rdi) + (0x1f0ULL)));
    zf = ((u64)(((rdi) + (0x1f0ULL))) == 0); sf = ((u64)(((rdi) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1f0ULL)));
    zf = ((u64)(((rbx) + (0x1f0ULL))) == 0); sf = ((u64)(((rbx) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_140D41670(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x30);
    rax = F_140294BA0_sub_140D41670(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x60);
    rcx = (u64)(rbx + 0x60);
    rax = F_14027CD60_sub_140D41670(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x88);
    rcx = (u64)(rbx + 0x88);
    rax = F_14027CD60_sub_140D41670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0xb0));
    return rax;
}

u64 sub_140D416C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xb0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xb4));
    return rax;
}

u64 sub_140D41760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_140D41775(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140294BA0_sub_140D41775(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x39));
    *(u8*)(rdi + 0x39) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D417AA;
    rax = (u64)(u32)(*(u8*)(rbx + 0x38));
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    L_140D417AA:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x3a));
    *(u8*)(rdi + 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x3c));
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D417C3;
    rax = (u64)(u32)(*(u8*)(rbx + 0x3b));
    *(u8*)(rdi + 0x3b) = (u8)((u8)(rax));
    L_140D417C3:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x50));
    *(u8*)(rdi + 0x50) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D417D6;
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi + 0x40) = (u16)(xmm[0]);
    L_140D417D6:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x5c));
    *(u8*)(rdi + 0x5c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D417E7;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    L_140D417E7:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x88));
    return rax;
}

u64 sub_140D419C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rbx + 0x138);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    *(u16*)(rbx + 0x128) = (u16)(rbp);
    *(u16*)(rbx + 0x130) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rbp));
    return F_140D419F6_sub_140D419C5(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x128));
    return rax;
}

u64 sub_140D42310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1ea2288ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42310(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x1d8) = (u8)(0ULL);
    *(u8*)(rbx + 0x1ac) = (u8)(0ULL);
    *(u8*)(rbx + 0x1a4) = (u8)(0ULL);
    *(u8*)(rbx + 0x19c) = (u8)(0ULL);
    *(u8*)(rbx + 0x194) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x188)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42374;
    { u16 _a = (u16)(*(u16*)(rbx + 0x170)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D42374;
    rcx = (u64)(*(u16*)(rbx + 0x160));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42310(rcx, rdx, r8, r9);
    L_140D42374:;
    *(u8*)(rbx + 0x188) = (u8)(0ULL);
    *(u8*)(rbx + 0x15c) = (u8)(0ULL);
    *(u8*)(rbx + 0x154) = (u8)(0ULL);
    return rax;
}

u64 sub_140D42410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xc4) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0xb8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42448;
    { u16 _a = (u16)(*(u16*)(rbx + 0xa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D42448;
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42410(rcx, rdx, r8, r9);
    L_140D42448:;
    *(u8*)(rbx + 0xb8) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140D42620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x68) = (u8)(1ULL);
    rax = F_140D8CED0_sub_140D42620(rcx, rdx, r8, r9);
    goto L_140D4268E;
    { u8 _a = (u8)(*(u8*)(rsi + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D426D1;
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x20);
    rax = F_140D42000_sub_140D42620(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 0x21) = (u8)(1ULL);
    if (zf) goto L_140D4268A;
    { u16 _a = (u16)(*(u16*)(rsi + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D4266C;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42620(rcx, rdx, r8, r9);
    L_140D4266C:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D4268A;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42620(rcx, rdx, r8, r9);
    L_140D4268A:;
    *(u8*)(rsi + 0x68) = (u8)(0ULL);
    L_140D4268E:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D426D1;
    { u16 _a = (u16)(*(u16*)(rbp - 0x49)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D426B2;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42620(rcx, rdx, r8, r9);
    L_140D426B2:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x71)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D426D1;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42620(rcx, rdx, r8, r9);
    L_140D426D1:;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x120));
    return rax;
}

u64 sub_140D42CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x15883) = (u8)(((*(u8*)(rcx + 0x15883)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x15883)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x15883)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x15cbb) = (u8)(((*(u8*)(rax + 0x15cbb)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x15cbb)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x15cbb)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140D42D09;
    *(u8*)(rbx + 0x15c) = (u8)(1ULL);
    goto L_140D42D09;
    { u8 _a = (u8)(*(u8*)(rbx + 0x15c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42D09;
    *(u8*)(rbx + 0x15c) = (u8)(0ULL);
    L_140D42D09:;
    rdx = (u64)(rdi + 0x160);
    rcx = (u64)(rbx + 0x160);
    rax = F_140CC5DA0_sub_140D42CE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x194)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42D43;
    rax = (u64)(u32)(*(u16*)(rdi + 0x190));
    *(u16*)(rbx + 0x190) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x194)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D42D53;
    *(u8*)(rbx + 0x194) = (u8)(1ULL);
    goto L_140D42D53;
    L_140D42D43:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x194)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42D53;
    *(u8*)(rbx + 0x194) = (u8)(0ULL);
    L_140D42D53:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x19c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42D7A;
    rax = (u64)(u32)(*(u16*)(rdi + 0x198));
    *(u16*)(rbx + 0x198) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x19c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D42D8A;
    *(u8*)(rbx + 0x19c) = (u8)(1ULL);
    goto L_140D42D8A;
    L_140D42D7A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x19c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42D8A;
    *(u8*)(rbx + 0x19c) = (u8)(0ULL);
    L_140D42D8A:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1a4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42DB1;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1a0));
    *(u16*)(rbx + 0x1a0) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x1a4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D42DC1;
    *(u8*)(rbx + 0x1a4) = (u8)(1ULL);
    goto L_140D42DC1;
    L_140D42DB1:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1a4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42DC1;
    *(u8*)(rbx + 0x1a4) = (u8)(0ULL);
    L_140D42DC1:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42DE8;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1a8));
    *(u16*)(rbx + 0x1a8) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D42DF8;
    *(u8*)(rbx + 0x1ac) = (u8)(1ULL);
    goto L_140D42DF8;
    L_140D42DE8:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42DF8;
    *(u8*)(rbx + 0x1ac) = (u8)(0ULL);
    L_140D42DF8:;
    rdx = (u64)(rdi + 0x1b0);
    rcx = (u64)(rbx + 0x1b0);
    rax = F_140CC5DA0_sub_140D42CE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x1e4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42E32;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1e0));
    *(u16*)(rbx + 0x1e0) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x1e4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D42E42;
    *(u8*)(rbx + 0x1e4) = (u8)(1ULL);
    goto L_140D42E42;
    L_140D42E32:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1e4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42E42;
    *(u8*)(rbx + 0x1e4) = (u8)(0ULL);
    L_140D42E42:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1e9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140D49374(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F700_sub_140D49374(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x38));
    return rax;
}

u64 sub_140D4A369(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(rbp + 0x30);
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D509B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rbp - 0x10) = (u16)(rdx);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x48) = (u16)(1ULL);
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(r8);
    rax = F_1405906D0_sub_140D509B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D509FD;
    rdx = (u64)((u64)(&g_rip_14279DB00));
    rax = F_140591120_sub_140D509B0(rcx, rdx, r8, r9);
    goto L_140D50A9A;
    L_140D509FD:;
    rdx = (u64)(u32)(1ULL);
    rax = F_140D54910_sub_140D509B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D50A22;
    r8 = (u64)((u64)(&g_rip_14279DB00));
    rcx = (u64)(rbp - 0x10);
    rax = F_140CD25C0_sub_140D509B0(rcx, rdx, r8, r9);
    goto L_140D50A9A;
    L_140D50A22:;
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D509B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D50A3F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D509B0(rcx, rdx, r8, r9);
    goto L_140D50A9A;
    L_140D50A3F:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1409655A0_sub_140D509B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D50A5C;
    rax = F_1409657F0_sub_140D509B0(rcx, rdx, r8, r9);
    goto L_140D50A90;
    L_140D50A5C:;
    rax = F_1405905C0_sub_140D509B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A5940));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D50A88;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D50A88;
    rax = (u64)(0x8000000000000000ULL);
    rcx = (u64)(rax);
    L_140D50A88:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_140D50A90:;
    *(u16*)(rbp + 0x48) = (u16)(2ULL);
    *(u16*)(rsi) = (u16)(rax);
    L_140D50A9A:;
    r15 = (u64)(rsi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14279DB00));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CADC20_sub_140D509B0(rcx, rdx, r8, r9);
    r12 = (u64)(rsi + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14279DB00));
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CADC20_sub_140D509B0(rcx, rdx, r8, r9);
    r13 = (u64)(rsi + 0x68);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14279DB00));
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CADC20_sub_140D509B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x48));
    r14 = (u64)(rsi + 0x98);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D509B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D50B19;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rbp + 0x48) = (u16)((u32)(rbx));
    return F_140D50B7D_sub_140D509B0(rcx, rdx, r8, r9);
    L_140D50B19:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_140CD2760_sub_140D509B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D51C02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x4ea917fa) = (u8)(((*(u8*)(rcx - 0x4ea917fa)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x4ea917fa)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x4ea917fa)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u16*)(rbx + 0x30468903) = (u16)((*(u16*)(rbx + 0x30468903)) - 1); zf = ((u16)(*(u16*)(rbx + 0x30468903)) == 0);
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    return rax;
}

u64 sub_140D520A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (0x4d790b6dULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0x4d790b6dULL)); cf = ((u32)((u32)(rbx)) < (u32)(0x4d790b6dULL)); sf = ((u32)((((u32)(rbx)) - (0x4d790b6dULL))) >> (31)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-0x26LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-0x26LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-0x26LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xd8a0427cULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xd8a0427cULL)); cf = ((u32)((u32)(rax)) < (u32)(0xd8a0427cULL)); sf = ((u32)((((u32)(rax)) - (0xd8a0427cULL))) >> (31)) & 1; of = 0;
    rax = F_140D70BB9_sub_140D520A3(rcx, rdx, r8, r9);
    rsp = (u64)(u32)(((i32)(*(u16*)(rax + 0x9b99474)) * (i32)(0x48ULL)));
    *(u16*)(rbp - 0x41) = (u16)(0x108dULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x41));
    rax = (u64)(((rax) + ((u64)(long long)(-0x457LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D52F47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x77) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rbp + 0x77) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x77));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x77) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rbp + 0x77) = (u16)(rax);
    *(u16*)(rbp + 0x7f) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x7f));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x7f));
    return rax;
}

u64 sub_140D54C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    goto L_140D54C53;
    rdx = (u64)(u32)(*(u8*)(rdi + 1));
    rax = F_14058F700_sub_140D54C40(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140D54C53:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D54C40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D54C79;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D54C40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 + rsi);
    goto L_140D54C86;
    L_140D54C79:;
    rdx = (u64)(u32)(*(u8*)(rdi + 2));
    rax = F_14058F700_sub_140D54C40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + rsi);
    L_140D54C86:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140D54D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D54D26;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D54D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140D54D3A;
    L_140D54D26:;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D54D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + rdi);
    L_140D54D3A:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(rsp + 0x40);
    rsi = (u64)(rdx);
    rax = F_140D3FF10_sub_140D54D10(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r14));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140D54D10(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140D54F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 2);
    rax = F_140C98EE0_sub_140D54F50(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x10);
    rbx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3F3A0_sub_140D54F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_14279D2A0));
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1405900B0_sub_140D54F50(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x20);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3F3A0_sub_140D54F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_14279D2B0));
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1405900B0_sub_140D54F50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D54FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(rdx + 2);
    rax = F_140C98EE0_sub_140D54FB0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x30);
    rbx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3F3A0_sub_140D54FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D55310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbx));
    if (zf) goto L_140D55370;
    rax = F_14058E490_sub_140D55310(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55337;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_140D55310(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140D55391;
    L_140D55337:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D55352;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_140D55310(rcx, rdx, r8, r9);
    goto L_140D55391;
    L_140D55352:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D55310(rcx, rdx, r8, r9);
    goto L_140D55391;
    L_140D55370:;
    rax = F_14058E490_sub_140D55310(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5538C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55310(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140D55391;
    L_140D5538C:;
    rax = F_14058F7D0_sub_140D55310(rcx, rdx, r8, r9);
    L_140D55391:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(rbx + rsi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 0x1b3df448)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(rdx);
    rax = F_140D3FF10_sub_140D55310(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140D55310(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55400;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55310(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rsi));
    goto L_140D55413;
    L_140D55400:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = F_14058F750_sub_140D55310(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    L_140D55413:;
    rdx = (u64)(rdi + 0x30);
    return rax;
}

u64 sub_140D55550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    return F_140D555B7_sub_140D55550(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xc0));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D55572;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_140D55550(rcx, rdx, r8, r9);
    return F_140D555B2_sub_140D55550(rcx, rdx, r8, r9);
    L_140D55572:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_140D55670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r14));
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D55670(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D556B9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55670(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r15));
    return F_140D556CB_sub_140D55670(rcx, rdx, r8, r9);
    L_140D556B9:;
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D55670(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D55B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(rsp + 0x40);
    rsi = (u64)(rdx);
    rax = F_140D3F3A0_sub_140D55B90(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x10);
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3FDD0_sub_140D55B90(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x18);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140D57130_sub_140D55B90(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x208);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u8 _a = (u8)(*(u8*)(rdx + 0x1f0)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D55BFB;
    rax = F_140D57130_sub_140D55B90(rcx, rdx, r8, r9);
    return F_140D55C23_sub_140D55B90(rcx, rdx, r8, r9);
    L_140D55BFB:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058E490_sub_140D55B90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D55EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140591120_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D55EB7;
    rdx = (u64)(u32)(*(u8*)(rdi + 7));
    rax = F_14058F540_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D55EB7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55EDF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D55EED;
    L_140D55EDF:;
    rdx = (u64)(u32)(*(u8*)(rdi + 8));
    rax = F_14058F540_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D55EED:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55F15;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D55F23;
    L_140D55F15:;
    rdx = (u64)(u32)(*(u8*)(rdi + 9));
    rax = F_14058F540_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D55F23:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55F4B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D55F59;
    L_140D55F4B:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xa));
    rax = F_14058F540_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D55F59:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D55EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D55F81;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    return F_140D55F8F_sub_140D55EA0(rcx, rdx, r8, r9);
    L_140D55F81:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xb));
    rax = F_14058F540_sub_140D55EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140D56B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + 0xb);
    rax = F_140C98EE0_sub_140D56B50(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x10);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_140D3FF10_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D050));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56B9C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56B50(rcx, rdx, r8, r9);
    goto L_140D56BA9;
    L_140D56B9C:;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_14058F750_sub_140D56B50(rcx, rdx, r8, r9);
    L_140D56BA9:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56B50(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rbp + 0x10);
    rax = F_140CADFB0_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D058));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56BFE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56B50(rcx, rdx, r8, r9);
    goto L_140D56C0B;
    L_140D56BFE:;
    r8 = (u64)(*(u16*)(rbx + 0x68));
    rdx = (u64)(*(u16*)(rbx + 0x60));
    rax = F_14058F750_sub_140D56B50(rcx, rdx, r8, r9);
    L_140D56C0B:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425FDD70));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56C41;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56B50(rcx, rdx, r8, r9);
    goto L_140D56C54;
    L_140D56C41:;
    r8 = (u64)(*(u16*)(rbx + 0x90));
    rdx = (u64)(*(u16*)(rbx + 0x88));
    rax = F_14058F750_sub_140D56B50(rcx, rdx, r8, r9);
    L_140D56C54:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D068));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56C8A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56B50(rcx, rdx, r8, r9);
    goto L_140D56C96;
    L_140D56C8A:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0xb0));
    rax = F_14058F700_sub_140D56B50(rcx, rdx, r8, r9);
    L_140D56C96:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D078));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D56B50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140D573E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D573E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x120);
    rcx = (u64)(rbp + 0x10);
    rax = F_140CADFB0_sub_140D573E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D178));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D573E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x150);
    rcx = (u64)(rbp + 0x10);
    rax = F_140D3FBE0_sub_140D573E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D188));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D573E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x158);
    rcx = (u64)(rbp + 0x10);
    rax = F_140D3FBE0_sub_140D573E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D198));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D573E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x160);
    rcx = (u64)(rbp + 0x10);
    rax = F_140CADFB0_sub_140D573E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D1A8));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D573E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x190);
    rcx = (u64)(rbp + 0x10);
    rax = F_140D3FBE0_sub_140D573E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D1B8));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D573E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x198);
    return rax;
}

u64 sub_140D58DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D58DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D58F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    return rax;
}

u64 sub_140D590A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(rdx + 1))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(rdx + 1)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(rdx + 1)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D590A1(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D590C4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D590A1(rcx, rdx, r8, r9);
    goto L_140D590D5;
    L_140D590C4:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140D590A1(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    L_140D590D5:;
    rax = (u64)(rsi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140CADC20_sub_140D590A1(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140D59FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59FA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0xb) = (u8)((u8)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59FA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59FCD;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59FA0(rcx, rdx, r8, r9);
    return F_140D59FFE_sub_140D59FA0(rcx, rdx, r8, r9);
    L_140D59FCD:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59FA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59FEC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59FA0(rcx, rdx, r8, r9);
    return F_140D59FFE_sub_140D59FA0(rcx, rdx, r8, r9);
    L_140D59FEC:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59FA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_140D5B460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x11) = (u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5B990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r9);
    rbp = (u64)(r9);
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14279D228));
    rcx = (u64)(rsp + 0x50);
    r14 = (u64)(u32)((u32)(rdx));
    rax = F_140D3E940_sub_140D5B990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B9F1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B990(rcx, rdx, r8, r9);
    return F_140D5BA6A_sub_140D5B990(rcx, rdx, r8, r9);
    L_140D5B9F1:;
    r8 = (u64)((u64)(&g_rip_14279D268));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5B990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5BA2A;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5B990(rcx, rdx, r8, r9);
    goto L_140D5BA58;
    L_140D5BA2A:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5B990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BA49;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B990(rcx, rdx, r8, r9);
    goto L_140D5BA58;
    L_140D5BA49:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140590440_sub_140D5B990(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbp + 8) = (u8)((u8)(rax));
    L_140D5BA58:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B990(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_140D5BD1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_1405905C0_sub_140D5BD1B(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BD1B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BD1B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BD5A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BD1B(rcx, rdx, r8, r9);
    return F_140D5BD9D_sub_140D5BD1B(rcx, rdx, r8, r9);
    L_140D5BD5A:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BD1B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BD1B(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rdi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140D5BDF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_1405904A0_sub_140D5BDF8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5BE1B;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5BE1B;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5BE1B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140D5BE54;
    L_140D5BE1B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BDF8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BE3D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BDF8(rcx, rdx, r8, r9);
    goto L_140D5BE63;
    L_140D5BE3D:;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_1405904A0_sub_140D5BDF8(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rdi + 0x39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5BE63;
    *(u8*)(rdi + 0x39) = (u8)(1ULL);
    goto L_140D5BE63;
    L_140D5BE54:;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140CD25C0_sub_140D5BDF8(rcx, rdx, r8, r9);
    L_140D5BE63:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140D5BEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BEFA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BEE0(rcx, rdx, r8, r9);
    goto L_140D5BFA7;
    L_140D5BEFA:;
    r8 = (u64)((u64)(&g_rip_14279D078));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BEE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BEE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140D5BF9A;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_14058F100_sub_140D5BEE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5BF8B;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_1405904A0_sub_140D5BEE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5BF52;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5BF52;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5BF52;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140D5BF8B;
    L_140D5BF52:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BF74;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BEE0(rcx, rdx, r8, r9);
    goto L_140D5BF9A;
    L_140D5BF74:;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_1405904A0_sub_140D5BEE0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x3b) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5BF9A;
    *(u8*)(rdi + 0x3c) = (u8)(1ULL);
    goto L_140D5BF9A;
    L_140D5BF8B:;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140CD25C0_sub_140D5BEE0(rcx, rdx, r8, r9);
    L_140D5BF9A:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BEE0(rcx, rdx, r8, r9);
    L_140D5BFA7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BFC9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BEE0(rcx, rdx, r8, r9);
    return F_140D5C00C_sub_140D5BEE0(rcx, rdx, r8, r9);
    L_140D5BFC9:;
    r8 = (u64)((u64)(&g_rip_14279BC5C));
    return rax;
}

u64 sub_140D5E680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r9);
    rbp = (u64)(r9);
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14279D228));
    rcx = (u64)(rsp + 0x68);
    rsi = (u64)(u32)((u32)(rdx));
    rax = F_140D3E940_sub_140D5E680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E6DF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E680(rcx, rdx, r8, r9);
    goto L_140D5E713;
    L_140D5E6DF:;
    r8 = (u64)((u64)(&g_rip_14279D238));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058ECE0_sub_140D5E680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E680(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 8);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_140D5B060_sub_140D5E680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E680(rcx, rdx, r8, r9);
    L_140D5E713:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E735;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E680(rcx, rdx, r8, r9);
    goto L_140D5E76C;
    L_140D5E735:;
    r8 = (u64)((u64)(&g_rip_14279D240));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058ECE0_sub_140D5E680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E680(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0xf0);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_140D5BBD0_sub_140D5E680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E680(rcx, rdx, r8, r9);
    L_140D5E76C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E798;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D5E680(rcx, rdx, r8, r9);
    L_140D5E798:;
    r8 = (u64)((u64)(&g_rip_14279D248));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058ECE0_sub_140D5E680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5E680(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140D5E7EC;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5E680(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140D5E7EC;
    r9 = (u64)(rbp + 0x2e0);
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x68);
    rax = F_140D40150_sub_140D5E680(rcx, rdx, r8, r9);
    goto L_140D5E7F7;
    L_140D5E7EC:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140591120_sub_140D5E680(rcx, rdx, r8, r9);
    L_140D5E7F7:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140D5E680(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5E810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r9);
    rbp = (u64)(r9);
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_14279D6C8));
    rcx = (u64)(rsp + 0x68);
    r14 = (u64)(u32)((u32)(rdx));
    rax = F_140D3E940_sub_140D5E810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E871;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    goto L_140D5E8B7;
    L_140D5E871:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E810(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rbp + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CD22F0_sub_140D5E810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E810(rcx, rdx, r8, r9);
    L_140D5E8B7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E8D9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    goto L_140D5E91F;
    L_140D5E8D9:;
    r8 = (u64)((u64)(&g_rip_14279D6D8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E810(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rbp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CD22F0_sub_140D5E810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E810(rcx, rdx, r8, r9);
    L_140D5E91F:;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E946;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    goto L_140D5E9B5;
    L_140D5E946:;
    r8 = (u64)((u64)(&g_rip_14279D6E0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5E97A;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    goto L_140D5E9A8;
    L_140D5E97A:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E999;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    goto L_140D5E9A8;
    L_140D5E999:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140590440_sub_140D5E810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbp + 0x58) = (u8)((u8)(rax));
    L_140D5E9A8:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E810(rcx, rdx, r8, r9);
    L_140D5E9B5:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5E9D7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    goto L_140D5EA1D;
    L_140D5E9D7:;
    r8 = (u64)((u64)(&g_rip_14279D700));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E810(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rbp + 0x59);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140D3EEF0_sub_140D5E810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5E810(rcx, rdx, r8, r9);
    L_140D5EA1D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EA42;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    return F_140D5EB1B_sub_140D5E810(rcx, rdx, r8, r9);
    L_140D5EA42:;
    r8 = (u64)((u64)(&g_rip_14277DE20));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5E810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5E810(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5EA79;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5E810(rcx, rdx, r8, r9);
    return F_140D5EB0E_sub_140D5E810(rcx, rdx, r8, r9);
    L_140D5EA79:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058F100_sub_140D5E810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5EF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x48d08bff) = (u8)((*(u8*)(rdx + 0x48d08bff)) + 1); zf = ((u8)(*(u8*)(rdx + 0x48d08bff)) == 0);
    rcx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5EF30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5EF53;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5EF30(rcx, rdx, r8, r9);
    goto L_140D5EFD6;
    L_140D5EF53:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058F100_sub_140D5EF30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5EFC4;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405905C0_sub_140D5EF30(rcx, rdx, r8, r9);
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427990E0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_140D5EFC4;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5EFC4;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5EF30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EF9A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5EF30(rcx, rdx, r8, r9);
    goto L_140D5EFD6;
    L_140D5EF9A:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D5EF30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D5EFB6;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D5EFB6;
    rcx = (u64)(r15);
    L_140D5EFB6:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)(rax);
    goto L_140D5EFD6;
    L_140D5EFC4:;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x98);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD25C0_sub_140D5EF30(rcx, rdx, r8, r9);
    L_140D5EFD6:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5EF30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140D5EFFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5EFFC(rcx, rdx, r8, r9);
    return F_140D5F0D3_sub_140D5EFFC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5F150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_142790A60));
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    r8 = (u64)(u32)(0xffffd8eeULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14279E820));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5F150(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5F1CB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5F150(rcx, rdx, r8, r9);
    goto L_140D5F1D3;
    L_140D5F1CB:;
    xmm[1] = (u64)(xmm[6]);
    rax = F_14058F7F0_sub_140D5F150(rcx, rdx, r8, r9);
    L_140D5F1D3:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_142798724));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14279E820));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5F150(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(&g_rip_1426D8850));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5F254;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5F150(rcx, rdx, r8, r9);
    goto L_140D5F25C;
    L_140D5F254:;
    xmm[1] = (u64)(xmm[7]);
    rax = F_14058F7F0_sub_140D5F150(rcx, rdx, r8, r9);
    L_140D5F25C:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279E834));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14279E820));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5F150(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(&g_rip_142798090));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5F2DE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5F150(rcx, rdx, r8, r9);
    goto L_140D5F2E7;
    L_140D5F2DE:;
    xmm[1] = (u64)(xmm[8]);
    rax = F_14058F7F0_sub_140D5F150(rcx, rdx, r8, r9);
    L_140D5F2E7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279E840));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14279E820));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5F360;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5F150(rcx, rdx, r8, r9);
    goto L_140D5F36D;
    L_140D5F360:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rax = F_14058F7F0_sub_140D5F150(rcx, rdx, r8, r9);
    L_140D5F36D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279E84C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140D5F150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140D5F150(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_14279E858));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140D5F150(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_14279E858));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140D5F150(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_14279E858));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140D5F150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140D5F150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D675F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(0x57152ed6ULL);
    rax = F_140D6CA6E_sub_140D675F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((i32)(*(u16*)(rcx + 0x48e001b1)) * (i32)((u64)(long long)(-0x39LL))));
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_140D67644;
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x50));
    L_140D67644:;
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x48));
    return rax;
}

u64 sub_140D68DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xc17fbbc2805adf2a));
    return rax;
}

u64 sub_140D6BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    { u16 _r = (u16)(*(u16*)(rax + 0x48000000)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) ^ (0x6dcULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x6dcULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x6dcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xb0));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    return rax;
}

u64 sub_140D7FF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) ^ (0xd9fULL)));
    zf = ((u64)(((rax) ^ (0xd9fULL))) == 0); sf = ((u64)(((rax) ^ (0xd9fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    return rax;
}

} // namespace wow
