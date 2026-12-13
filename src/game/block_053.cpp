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

u64 F_14058EDD0_sub_140D40210(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D40210(u64, u64, u64, u64);
u64 F_14058F700_sub_140D40210(u64, u64, u64, u64);
u64 F_140590250_sub_140D40210(u64, u64, u64, u64);
u64 F_140D402F1_sub_140D40210(u64, u64, u64, u64);
u64 F_140D41460_sub_140D40210(u64, u64, u64, u64);
u64 F_140D5BBD0_sub_140D40210(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D40310(u64, u64, u64, u64);
u64 F_140D403D8_sub_140D40310(u64, u64, u64, u64);
u64 F_14058E490_sub_140D40750(u64, u64, u64, u64);
u64 F_14058EDD0_sub_140D40750(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D40750(u64, u64, u64, u64);
u64 F_14058F3F0_sub_140D40750(u64, u64, u64, u64);
u64 F_14058F700_sub_140D40750(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D40750(u64, u64, u64, u64);
u64 F_140591120_sub_140D40750(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140D40750(u64, u64, u64, u64);
u64 F_140CAF170_sub_140D40750(u64, u64, u64, u64);
u64 F_140D40854_sub_140D40750(u64, u64, u64, u64);
u64 F_140D40860_sub_140D40750(u64, u64, u64, u64);
u64 F_140D409D6_sub_140D40750(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142BE6C69;
u64 F_140D40906_sub_140D40880(u64, u64, u64, u64);
u64 F_140D4099C_sub_140D40880(u64, u64, u64, u64);
extern u8 g_rip_142C212F0;
extern u8 g_rip_142C212F1;
u64 F_14020ACA0_sub_140D409F0(u64, u64, u64, u64);
u64 F_14027CD60_sub_140D409F0(u64, u64, u64, u64);
u64 F_140294BA0_sub_140D409F0(u64, u64, u64, u64);
u64 F_140D40B7C_sub_140D409F0(u64, u64, u64, u64);
u64 F_140D40BA1_sub_140D409F0(u64, u64, u64, u64);
u64 F_140D40AD5_sub_140D40B50(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D40D90(u64, u64, u64, u64);
u64 F_140D40DE1_sub_140D40D90(u64, u64, u64, u64);
u64 F_140D40DF8_sub_140D40D90(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D40DD6(u64, u64, u64, u64);
u64 F_140D40DA6_sub_140D40DD6(u64, u64, u64, u64);
u64 F_140D41026_sub_140D41000(u64, u64, u64, u64);
u64 F_140D4102B_sub_140D41000(u64, u64, u64, u64);
u64 F_14027CD60_sub_140D41050(u64, u64, u64, u64);
u64 F_140D41040_sub_140D41050(u64, u64, u64, u64);
u64 F_140D410CF_sub_140D41090(u64, u64, u64, u64);
u64 F_140D410E2_sub_140D41090(u64, u64, u64, u64);
u64 F_140D41182_sub_140D4119A(u64, u64, u64, u64);
u64 F_140D41760_sub_140D4119A(u64, u64, u64, u64);
u64 F_140D41293_sub_140D4120A(u64, u64, u64, u64);
u64 F_140D412C3_sub_140D4120A(u64, u64, u64, u64);
u64 F_14027CD60_sub_140D41300(u64, u64, u64, u64);
u64 F_140D4133B_sub_140D41300(u64, u64, u64, u64);
u64 F_140D41420_sub_140D41435(u64, u64, u64, u64);
u64 F_140D41488_sub_140D41435(u64, u64, u64, u64);
extern u8 g_rip_142C21489;
u64 F_140D415EE_sub_140D41490(u64, u64, u64, u64);
u64 F_140D41612_sub_140D415FC(u64, u64, u64, u64);
u64 F_140D41BF0_sub_140D415FC(u64, u64, u64, u64);
u64 F_140D416F6_sub_140D416E0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140D418A9(u64, u64, u64, u64);
u64 F_140D419F6_sub_140D418A9(u64, u64, u64, u64);
u64 F_140D419EA_sub_140D419A0(u64, u64, u64, u64);
u64 F_140D41A30_sub_140D41A03(u64, u64, u64, u64);
u64 F_14020AD90_sub_140D42390(u64, u64, u64, u64);
u64 F_140D423FF_sub_140D42390(u64, u64, u64, u64);
u64 F_140212C90_sub_140D424E0(u64, u64, u64, u64);
u64 F_14027CD60_sub_140D424E0(u64, u64, u64, u64);
u64 F_140D42000_sub_140D424E0(u64, u64, u64, u64);
u64 F_140D42610_sub_140D424E0(u64, u64, u64, u64);
u64 F_140D4262D_sub_140D424E0(u64, u64, u64, u64);
u64 F_140D42B0B_sub_140D42AF0(u64, u64, u64, u64);
u64 F_140D42CF9_sub_140D42CCB(u64, u64, u64, u64);
extern u8 g_rip_14279DFB0;
u64 F_14058E490_sub_140D42F50(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D42F50(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140591120_sub_140D42F50(u64, u64, u64, u64);
u64 F_1409655A0_sub_140D42F50(u64, u64, u64, u64);
u64 F_1409657F0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D41760_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D41F10_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D422E0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D428E0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D42A50_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D42EA0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D432AE_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D43300_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D54910_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D5C600_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D8C520_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D8CB60_sub_140D42F50(u64, u64, u64, u64);
u64 F_141927CC0_sub_140D42F50(u64, u64, u64, u64);
u64 F_1419339F0_sub_140D42F50(u64, u64, u64, u64);
u64 F_140D41F10_sub_140D432A0(u64, u64, u64, u64);
u64 F_140D422E0_sub_140D432A0(u64, u64, u64, u64);
u64 F_140D43354_sub_140D432A0(u64, u64, u64, u64);
u64 F_140D43367_sub_140D432A0(u64, u64, u64, u64);
u64 F_140D8CE70_sub_140D432A0(u64, u64, u64, u64);
extern u8 g_rip_14279D9B0;
u64 F_14058E490_sub_140D458E0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D458E0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D458E0(u64, u64, u64, u64);
u64 F_140591120_sub_140D458E0(u64, u64, u64, u64);
u64 F_1409655A0_sub_140D458E0(u64, u64, u64, u64);
u64 F_1409657F0_sub_140D458E0(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D458E0(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D458E0(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D458E0(u64, u64, u64, u64);
u64 F_140D459E4_sub_140D458E0(u64, u64, u64, u64);
u64 F_140D45A21_sub_140D458E0(u64, u64, u64, u64);
u64 F_140D54910_sub_140D458E0(u64, u64, u64, u64);
u64 F_140D49098_sub_140D4907E(u64, u64, u64, u64);
u64 F_140D4A1C8_sub_140D4A1A0(u64, u64, u64, u64);
u64 F_140D4A250_sub_140D4A1A0(u64, u64, u64, u64);
u64 F_140D4FEDC_sub_140D4FEB0(u64, u64, u64, u64);
u64 F_140D6A621_sub_140D4FEB0(u64, u64, u64, u64);
u64 F_140D6BD91_sub_140D4FEB0(u64, u64, u64, u64);
extern u8 g_rip_14279DE30;
extern u8 g_rip_142C213E8;
extern u8 g_rip_142C213E9;
u64 F_1401FFE10_sub_140D517F0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140D517F0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D517F0(u64, u64, u64, u64);
u64 F_140590440_sub_140D517F0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D517F0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D517F0(u64, u64, u64, u64);
u64 F_140591120_sub_140D517F0(u64, u64, u64, u64);
u64 F_1409655A0_sub_140D517F0(u64, u64, u64, u64);
u64 F_1409657F0_sub_140D517F0(u64, u64, u64, u64);
u64 F_140CADC20_sub_140D517F0(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140D517F0(u64, u64, u64, u64);
u64 F_140CAF170_sub_140D517F0(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D517F0(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D517F0(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D517F0(u64, u64, u64, u64);
u64 F_140D51BE6_sub_140D517F0(u64, u64, u64, u64);
u64 F_140D51C35_sub_140D517F0(u64, u64, u64, u64);
u64 F_140D51C3D_sub_140D517F0(u64, u64, u64, u64);
u64 F_140D54910_sub_140D517F0(u64, u64, u64, u64);
u64 F_140D8CA70_sub_140D517F0(u64, u64, u64, u64);
u64 F_141926680_sub_140D517F0(u64, u64, u64, u64);
u64 F_1419339F0_sub_140D517F0(u64, u64, u64, u64);
u64 F_140D51C16_sub_140D51BF0(u64, u64, u64, u64);
u64 F_140D51F30_sub_140D5203D(u64, u64, u64, u64);
u64 F_140D5205A_sub_140D5203D(u64, u64, u64, u64);
u64 F_140D5205E_sub_140D5203D(u64, u64, u64, u64);
u64 F_140D52DC0_sub_140D52DA0(u64, u64, u64, u64);
u64 F_140D52FC0_sub_140D52DA0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D554D0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D554D0(u64, u64, u64, u64);
u64 F_140591120_sub_140D554D0(u64, u64, u64, u64);
u64 F_140D3FBE0_sub_140D554D0(u64, u64, u64, u64);
u64 F_140D55554_sub_140D554D0(u64, u64, u64, u64);
u64 F_140D55591_sub_140D554D0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D569E0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D569E0(u64, u64, u64, u64);
u64 F_140591120_sub_140D569E0(u64, u64, u64, u64);
u64 F_140D3FF10_sub_140D569E0(u64, u64, u64, u64);
u64 F_140D56AF9_sub_140D569E0(u64, u64, u64, u64);
u64 F_140D56B03_sub_140D569E0(u64, u64, u64, u64);
extern u8 g_rip_14279D088;
extern u8 g_rip_14279D098;
u64 F_14058E490_sub_140D56CC0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D56CC0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D56CC0(u64, u64, u64, u64);
u64 F_140591120_sub_140D56CC0(u64, u64, u64, u64);
u64 F_140D3FBE0_sub_140D56CC0(u64, u64, u64, u64);
u64 F_140D56D40_sub_140D56CC0(u64, u64, u64, u64);
u64 F_140D56D7F_sub_140D56CC0(u64, u64, u64, u64);
extern u8 g_rip_14279D338;
extern u8 g_rip_14279D350;
extern u8 g_rip_14279D360;
extern u8 g_rip_14279D370;
u64 F_14058E490_sub_140D57980(u64, u64, u64, u64);
u64 F_14058F540_sub_140D57980(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D57980(u64, u64, u64, u64);
u64 F_140591120_sub_140D57980(u64, u64, u64, u64);
u64 F_140D57A96_sub_140D57980(u64, u64, u64, u64);
extern u8 g_rip_14279D428;
extern u8 g_rip_14279D438;
u64 F_14058E490_sub_140D57C10(u64, u64, u64, u64);
u64 F_14058F540_sub_140D57C10(u64, u64, u64, u64);
u64 F_1405900B0_sub_140D57C10(u64, u64, u64, u64);
u64 F_140591120_sub_140D57C10(u64, u64, u64, u64);
u64 F_140D57C8E_sub_140D57C10(u64, u64, u64, u64);
u64 F_14058E490_sub_140D58D00(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D58D00(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D58D00(u64, u64, u64, u64);
u64 F_140591120_sub_140D58D00(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D58D00(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D58D00(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D58D00(u64, u64, u64, u64);
u64 F_140D58DE0_sub_140D58D00(u64, u64, u64, u64);
u64 F_140D58E1B_sub_140D58D00(u64, u64, u64, u64);
u64 F_14058E490_sub_140D58E50(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D58E50(u64, u64, u64, u64);
u64 F_140591120_sub_140D58E50(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D58E50(u64, u64, u64, u64);
u64 F_140D54890_sub_140D58E50(u64, u64, u64, u64);
u64 F_140D54910_sub_140D58E50(u64, u64, u64, u64);
u64 F_140D58EF2_sub_140D58E50(u64, u64, u64, u64);
u64 F_14058E490_sub_140D59100(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D59100(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D59100(u64, u64, u64, u64);
u64 F_140591120_sub_140D59100(u64, u64, u64, u64);
u64 F_140CADC20_sub_140D59100(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D59100(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D59100(u64, u64, u64, u64);
u64 F_140D3ECA0_sub_140D59100(u64, u64, u64, u64);
u64 F_140D3EE10_sub_140D59100(u64, u64, u64, u64);
u64 F_140D3F040_sub_140D59100(u64, u64, u64, u64);
u64 F_140D3F250_sub_140D59100(u64, u64, u64, u64);
u64 F_140D5925A_sub_140D59100(u64, u64, u64, u64);
u64 F_140D5927E_sub_140D59100(u64, u64, u64, u64);
u64 F_14058E490_sub_140D59D20(u64, u64, u64, u64);
u64 F_140590440_sub_140D59D20(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D59D20(u64, u64, u64, u64);
u64 F_140591120_sub_140D59D20(u64, u64, u64, u64);
u64 F_140D59E70_sub_140D59D20(u64, u64, u64, u64);
u64 F_140D59E82_sub_140D59D20(u64, u64, u64, u64);
u64 F_14058E490_sub_140D59E70(u64, u64, u64, u64);
u64 F_140590440_sub_140D59E70(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D59E70(u64, u64, u64, u64);
u64 F_140591120_sub_140D59E70(u64, u64, u64, u64);
u64 F_140D59FA0_sub_140D59E70(u64, u64, u64, u64);
u64 F_140D59FB2_sub_140D59E70(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5A000(u64, u64, u64, u64);
u64 F_140590440_sub_140D5A000(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5A000(u64, u64, u64, u64);
u64 F_140591120_sub_140D5A000(u64, u64, u64, u64);
u64 F_140D5A200_sub_140D5A000(u64, u64, u64, u64);
u64 F_140D5A212_sub_140D5A000(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_140590250_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_140CADC20_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_140D5B1B1_sub_140D5B0F0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140590250_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_1405904A0_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140591120_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140CD25C0_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140D5B3E7_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140D5B3F9_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140D5B406_sub_140D5B1CF(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BB10(u64, u64, u64, u64);
u64 F_140D5BB27_sub_140D5BB10(u64, u64, u64, u64);
extern u8 g_rip_14279D0E8;
extern u8 g_rip_14279D280;
extern u8 g_rip_189C82B8D;
u64 F_14058E490_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140590250_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140590440_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_1405905C0_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140D5BD1B_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140D5BD2B_sub_140D5BB1F(u64, u64, u64, u64);
u64 F_140D5BD38_sub_140D5BB1F(u64, u64, u64, u64);
extern u8 g_rip_1425FDEB4;
u64 F_14058E490_sub_140D5BD90(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5BD90(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5BD90(u64, u64, u64, u64);
u64 F_14058F100_sub_140D5BD90(u64, u64, u64, u64);
u64 F_140590250_sub_140D5BD90(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5BD90(u64, u64, u64, u64);
u64 F_140591120_sub_140D5BD90(u64, u64, u64, u64);
u64 F_140D5BE54_sub_140D5BD90(u64, u64, u64, u64);
u64 F_140D5BE63_sub_140D5BD90(u64, u64, u64, u64);
u64 F_140D5BE70_sub_140D5BD90(u64, u64, u64, u64);
extern u8 g_rip_14279D308;
extern u8 g_rip_14279D318;
extern u8 g_rip_14279D328;
u64 F_14058E490_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_140590250_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_140590440_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_140591120_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_140D5CFDA_sub_140D5CCC0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_140590250_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_140590440_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_140591120_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_140D5D0BF_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_140D5D0CF_sub_140D5CFE0(u64, u64, u64, u64);
u64 F_140D5D0DC_sub_140D5CFE0(u64, u64, u64, u64);
extern u8 g_rip_14279D710;
extern u8 g_rip_14279D720;
u64 F_14058E490_sub_140D5EC10(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140D5EC10(u64, u64, u64, u64);
u64 F_14058EE00_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140590250_sub_140D5EC10(u64, u64, u64, u64);
u64 F_1405906D0_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140591120_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140CD2660_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140CD2760_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140D5ED24_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140D5ED33_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140D5ED40_sub_140D5EC10(u64, u64, u64, u64);
u64 F_140D5F00D_sub_140D5EFF0(u64, u64, u64, u64);
u64 F_140D642F0_sub_140D64240(u64, u64, u64, u64);
u64 F_140D697BA_sub_140D694E0(u64, u64, u64, u64);

u64 sub_140D40210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x28) = (u8)(0ULL);
    *(u8*)(rbp - 0x1c) = (u8)(0ULL);
    *(u8*)(rbp - 0x14) = (u8)(0ULL);
    *(u8*)(rbp - 0xc) = (u8)(0ULL);
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    *(u8*)(rbp + 0x2c) = (u8)(0ULL);
    *(u8*)(rbp + 0x34) = (u8)(0ULL);
    *(u8*)(rbp + 0x3c) = (u8)(0ULL);
    *(u8*)(rbp + 0x68) = (u8)(0ULL);
    *(u8*)(rbp + 0x74) = (u8)(0ULL);
    *(u8*)(rbp + 0x7c) = (u8)(0ULL);
    *(u8*)(rbp + 0xa8) = (u8)(0ULL);
    *(u8*)(rbp + 0xb4) = (u8)(0ULL);
    *(u8*)(rbp + 0xbc) = (u8)(0ULL);
    *(u8*)(rbp + 0xc4) = (u8)(0ULL);
    *(u8*)(rbp + 0xcc) = (u8)(0ULL);
    *(u8*)(rbp + 0xf8) = (u8)(0ULL);
    *(u8*)(rbp + 0x104) = (u8)(0ULL);
    *(u8*)(rbp + 0x109) = (u8)(0ULL);
    rax = F_14058F700_sub_140D40210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14058EDD0_sub_140D40210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14058EE00_sub_140D40210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(r12);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_140D5BBD0_sub_140D40210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_140590250_sub_140D40210(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(r15);
    rax = F_140D41460_sub_140D40210(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0xf8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x109) = (u8)(0ULL);
    *(u8*)(rbp + 0x104) = (u8)(0ULL);
    if (zf) return F_140D402F1_sub_140D40210(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0xe0)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D402F1_sub_140D40210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xd0));
    return rax;
}

u64 sub_140D40310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xb4) = (u8)(0ULL);
    if (zf) goto L_140D40340;
    { u16 _r = (u16)(*(u16*)(rbp + 0x90)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D40340;
    rcx = (u64)(*(u16*)(rbp + 0x80));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D40310(rcx, rdx, r8, r9);
    L_140D40340:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0xa8) = (u8)(0ULL);
    *(u8*)(rbp + 0x7c) = (u8)(0ULL);
    *(u8*)(rbp + 0x74) = (u8)(0ULL);
    if (zf) goto L_140D40372;
    { u16 _r = (u16)(*(u16*)(rbp + 0x50)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D40372;
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D40310(rcx, rdx, r8, r9);
    L_140D40372:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x68) = (u8)(0ULL);
    *(u8*)(rbp + 0x3c) = (u8)(0ULL);
    *(u8*)(rbp + 0x34) = (u8)(0ULL);
    *(u8*)(rbp + 0x2c) = (u8)(0ULL);
    if (zf) goto L_140D403A5;
    { u16 _r = (u16)(*(u16*)(rbp + 8)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D403A5;
    rcx = (u64)(*(u16*)(rbp - 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D40310(rcx, rdx, r8, r9);
    L_140D403A5:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    *(u8*)(rbp - 0xc) = (u8)(0ULL);
    *(u8*)(rbp - 0x14) = (u8)(0ULL);
    *(u8*)(rbp - 0x1c) = (u8)(0ULL);
    if (zf) return F_140D403D8_sub_140D40310(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D403D8_sub_140D40310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D40750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(2ULL);
    r15 = (u64)(r8);
    rax = F_14058E490_sub_140D40750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D40790;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140D40750(rcx, rdx, r8, r9);
    L_140D40790:;
    rdx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    rax = F_14058F3F0_sub_140D40750(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140D409D6_sub_140D40750(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    r12 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(rbp + 1);
    rax = F_14058F700_sub_140D40750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14058EDD0_sub_140D40750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14058EE00_sub_140D40750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rax));
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D40750(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D40815;
    { u16 _a = (u16)(*(u16*)(rsp + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140D40860_sub_140D40750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(r15);
    rax = F_140591120_sub_140D40750(rcx, rdx, r8, r9);
    return F_140D40860_sub_140D40750(rcx, rdx, r8, r9);
    L_140D40815:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140D40750(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D40832;
    r8 = (u64)(r15);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_140CAE0A0_sub_140D40750(rcx, rdx, r8, r9);
    return F_140D40860_sub_140D40750(rcx, rdx, r8, r9);
    L_140D40832:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D40750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D40854_sub_140D40750(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D40750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D40880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140D4099C_sub_140D40880(rcx, rdx, r8, r9);
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_140D4099C_sub_140D40880(rcx, rdx, r8, r9);
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142BE6C69));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6C68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140D40906_sub_140D40880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D409F0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdi = (u64)(rdx);
    rax = (u64)(0x469ee58469ee5847ULL);
    rdx = (u64)(r8);
    r15 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rsi = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140D40A53;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D40ABB;
    L_140D40A53:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C212F0));
    rcx = (u64)((u64)(&g_rip_142C212F1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D40A86;
    L_140D40A70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D40A70;
    L_140D40A86:;
    rcx = (u64)(((long long)(rbp) * (long long)(0xe8ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C212F0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140D409F0(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    L_140D40ABB:;
    r14 = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140D40BA1_sub_140D409F0(rcx, rdx, r8, r9);
    rsi = (u64)(r14 + 0xc8);
    rdi = (u64)(((rdi) + (0xc8ULL)));
    zf = ((u64)(((rdi) + (0xc8ULL))) == 0); sf = ((u64)(((rdi) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140D40B7C_sub_140D409F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi - 0xc8));
    rdx = (u64)(rdi - 0xc0);
    rcx = (u64)(rsi - 0xc0);
    *(u16*)(r14) = (u16)(rax);
    rax = F_14027CD60_sub_140D409F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x98);
    rcx = (u64)(rsi - 0x98);
    rax = F_140294BA0_sub_140D409F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x68);
    rcx = (u64)(rsi - 0x68);
    rax = F_14027CD60_sub_140D409F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x40);
    rcx = (u64)(rsi - 0x40);
    rax = F_14027CD60_sub_140D409F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi - 0x18));
    *(u8*)(rsi - 0x18) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi - 0x14));
    return rax;
}

u64 sub_140D40B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    *(u16*)(rsi - 8) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x10));
    *(u8*)(rsi + 0x10) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D40B6A;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    L_140D40B6A:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x19));
    *(u8*)(rsi + 0x19) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D40B7C;
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    *(u8*)(rsi + 0x18) = (u8)((u8)(rax));
    L_140D40B7C:;
    rdi = (u64)(((rdi) + (0xe8ULL)));
    zf = ((u64)(((rdi) + (0xe8ULL))) == 0); sf = ((u64)(((rdi) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0xe8ULL)));
    zf = ((u64)(((r14) + (0xe8ULL))) == 0); sf = ((u64)(((r14) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xe8ULL)));
    zf = ((u64)(((rsi) + (0xe8ULL))) == 0); sf = ((u64)(((rsi) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0xc8);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140D40AD5_sub_140D40B50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r15 + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_140D40D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140D40DF8_sub_140D40D90(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx + 0x18);
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D40DC4;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D40D90(rcx, rdx, r8, r9);
    L_140D40DC4:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140D40DE1_sub_140D40D90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx - 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140D40DD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D40DD6(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x68ULL)));
    zf = ((u64)(((rbx) + (0x68ULL))) == 0); sf = ((u64)(((rbx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x18);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140D40DA6_sub_140D40DD6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D41000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_140D41026_sub_140D41000(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D4102B_sub_140D41000(rcx, rdx, r8, r9);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140D41050(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 4));
    *(u8*)(rdi + 0x34) = (u8)((u8)(rax));
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140D41040_sub_140D41050(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140D410E2_sub_140D41090(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140D410CF_sub_140D41090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(rsi + 0x10);
    rax = (u64)(u32)(*(u8*)(rdx - 8));
    return rax;
}

u64 sub_140D4119A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = F_140D41760_sub_140D4119A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x3e8));
    *(u8*)(rdi + 0x3f8) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D411C6;
    rcx = (u64)(rdi + 0x208);
    rdx = (u64)(rsi + 0x1f8);
    rax = F_140D41760_sub_140D4119A(rcx, rdx, r8, r9);
    L_140D411C6:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3f0));
    *(u8*)(rdi + 0x400) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x3f1));
    *(u8*)(rdi + 0x401) = (u8)((u8)(rax));
    rsi = (u64)(((rsi) + (0x408ULL)));
    zf = ((u64)(((rsi) + (0x408ULL))) == 0); sf = ((u64)(((rsi) + (0x408ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x408ULL)));
    zf = ((u64)(((rdi) + (0x408ULL))) == 0); sf = ((u64)(((rdi) + (0x408ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140D41182_sub_140D4119A(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140D4120A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x203d9199LL));
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140D412C3_sub_140D4120A(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(rcx + 0xf0);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(r8 + 0x2f0);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140D41293_sub_140D4120A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi - 0xf0));
    rdx = (u64)(rsi - 0xe8);
    return rax;
}

u64 sub_140D41300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140D4133B_sub_140D41300(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi - 0x30));
    rdx = (u64)(rsi - 0x28);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_14027CD60_sub_140D41300(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    return rax;
}

u64 sub_140D41435(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x1f0ULL)));
    zf = ((u64)(((rdi) + (0x1f0ULL))) == 0); sf = ((u64)(((rdi) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140D41420_sub_140D41435(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((zf || (sf != of))) return F_140D41488_sub_140D41435(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(0x5653401d5d639588));
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x10));
    r15 = (u64)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r8 = (u64)(r10);
    r12 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140D41490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_140D415EE_sub_140D41490(rcx, rdx, r8, r9);
    rax = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rdx = (u64)(r10);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C21489));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21488));
    return rax;
}

u64 sub_140D415FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rsi))));
    zf = ((u64)(((rbx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_140D41612_sub_140D415FC(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_140D41BF0_sub_140D415FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D416E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xbc) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D416F6_sub_140D416E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xb8));
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140D417E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x83ULL);
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x60);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140D418A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D418BB;
    rax = (u64)(u32)(*(u16*)(rbx + 0xd0));
    *(u16*)(rdi + 0xd0) = (u16)((u32)(rax));
    L_140D418BB:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x100));
    rcx = (u64)(rdi + 0xd8);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D4192D;
    rdx = (u64)(*(u16*)(rbx + 0xd8));
    { u16 _a = (u16)(*(u16*)(rbx + 0xe8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D41921;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rsi)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0xe0));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xe8));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rbx + 0xf0);
    *(u16*)(rbx + 0xd8) = (u16)(rax);
    *(u16*)(rbx + 0xe0) = (u16)(rbp);
    *(u16*)(rbx + 0xe8) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rbp));
    goto L_140D4192D;
    L_140D41921:;
    r8 = (u64)(*(u16*)(rbx + 0xe0));
    rax = F_1401FFE10_sub_140D418A9(rcx, rdx, r8, r9);
    L_140D4192D:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x10c));
    *(u8*)(rdi + 0x10c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D4194A;
    rax = (u64)(u32)(*(u16*)(rbx + 0x108));
    *(u16*)(rdi + 0x108) = (u16)((u32)(rax));
    L_140D4194A:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x114));
    *(u8*)(rdi + 0x114) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D41967;
    rax = (u64)(u32)(*(u16*)(rbx + 0x110));
    *(u16*)(rdi + 0x110) = (u16)((u32)(rax));
    L_140D41967:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x11c));
    *(u8*)(rdi + 0x11c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D41984;
    rax = (u64)(u32)(*(u16*)(rbx + 0x118));
    *(u16*)(rdi + 0x118) = (u16)((u32)(rax));
    L_140D41984:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x148));
    rcx = (u64)(rdi + 0x120);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D419F6_sub_140D418A9(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x120));
    return rax;
}

u64 sub_140D419A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x130)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140D419EA_sub_140D419A0(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rsi)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x128));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x130));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D419EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u16*)(r15) = (u16)((*(u16*)(r15)) - 1); zf = ((u16)(*(u16*)(r15)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)(0x83ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x15487) = (u8)(((*(u8*)(rax + 0x15487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x15487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x15487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rax*8 - 0x7c74f38c) = (u8)(((*(u8*)(rax + rax*8 - 0x7c74f38c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 - 0x7c74f38c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 - 0x7c74f38c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D41A03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D41A13;
    rax = (u64)(u32)(*(u16*)(rbx + 0x150));
    *(u16*)(rdi + 0x150) = (u16)((u32)(rax));
    L_140D41A13:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x15c));
    *(u8*)(rdi + 0x15c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D41A30_sub_140D41A03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x158));
    return rax;
}

u64 sub_140D42390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140D423B6;
    { u16 _a = (u16)(*(u16*)(rbx + 0x130)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D423B6;
    rcx = (u64)(*(u16*)(rbx + 0x120));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140D42390(rcx, rdx, r8, r9);
    L_140D423B6:;
    *(u8*)(rbx + 0x148) = (u8)(0ULL);
    *(u8*)(rbx + 0x11c) = (u8)(0ULL);
    *(u8*)(rbx + 0x114) = (u8)(0ULL);
    *(u8*)(rbx + 0x10c) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x100)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D423FF_sub_140D42390(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140D423FF_sub_140D42390(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xd8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140D42400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (1ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) | (0ULL)));
    zf = ((u32)((((u32)(rsp)) | (0ULL))) == 0); sf = ((u32)((((u32)(rsp)) | (0ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D424E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + (rax)));
    zf = ((u16)(((*(u16*)(r8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140D42000_sub_140D424E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp - 0x21));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D4262D_sub_140D424E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D42610_sub_140D424E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x110) = (u16)(rbx);
    rcx = (u64)(rbp - 0x11);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u16*)(rsp + 0x118) = (u16)(rdi);
    rax = F_14027CD60_sub_140D424E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbp + 0x17);
    rax = F_14027CD60_sub_140D424E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp - 0x31));
    rdx = (u64)(rsi + 8);
    *(u8*)(rbp + 0x3f) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x28);
    rax = (u64)(u32)(*(u8*)(rbp - 0x30));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp + 0x47) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140212C90_sub_140D424E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x30);
    rcx = (u64)(rbp - 0x59);
    rax = F_140212C90_sub_140D424E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x58));
    rdx = (u64)(rbp - 0x11);
    *(u8*)(rbp - 0x31) = (u8)((u8)(rax));
    rcx = (u64)(rsi + 8);
    rax = (u64)(u32)(*(u8*)(rsi + 0x59));
    *(u8*)(rbp - 0x30) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x19));
    *(u16*)(rsi) = (u16)(rax);
    rax = F_140212C90_sub_140D424E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x17);
    rcx = (u64)(rsi + 0x30);
    rax = F_140212C90_sub_140D424E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D42AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x5c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140D42B0B_sub_140D42AF0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x5c) = (u8)(1ULL);
    return F_140D42B0B_sub_140D42AF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x5c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D42B0B_sub_140D42AF0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x5c) = (u8)(0ULL);
    return rax;
}

u64 sub_140D42CCB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x154) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rdi + 0x15c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D42CF9_sub_140D42CCB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D42F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140D428E0_sub_140D42F50(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xf0);
    rcx = (u64)(rdi + 0xf0);
    rax = F_140D42A50_sub_140D42F50(rcx, rdx, r8, r9);
    rsi = (u64)(rbx + 0x2e0);
    rbx = (u64)(rdi + 0x2e0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140D42FB1;
    rcx = (u64)(rbx);
    rax = F_140D8CB60_sub_140D42F50(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_140D8C520_sub_140D42F50(rcx, rdx, r8, r9);
    L_140D42FB1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x77) = (u16)(((*(u16*)(rbx - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xa04d54beULL)));
    zf = ((u32)((((u32)(rax)) | (0xa04d54beULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xa04d54beULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x535540e5ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0xb80);
    rsp = (u64)(((rsp) - (0xc80ULL)));
    zf = ((u64)(rsp) == (u64)(0xc80ULL)); cf = ((u64)(rsp) < (u64)(0xc80ULL)); sf = ((u64)(((rsp) - (0xc80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rbp + 0xbd8) = (u16)(rdx);
    r14 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0xc70) = (u16)(xmm[6]);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    r15 = (u64)(r8);
    rsi = (u64)(u32)((u32)(r14));
    rax = F_1405906D0_sub_140D42F50(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1426A5940));
    r12 = (u64)(0x8000000000000000ULL);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D4303D;
    rdx = (u64)((u64)(&g_rip_14279DFB0));
    rax = F_140591120_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D430C1;
    L_140D4303D:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140D54910_sub_140D42F50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D43061;
    r8 = (u64)((u64)(&g_rip_14279DFB0));
    rcx = (u64)(rbp + 0xbd8);
    rax = F_140CD25C0_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D430C1;
    L_140D43061:;
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D4307E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D430C1;
    L_140D4307E:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1409655A0_sub_140D42F50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D43097;
    rax = F_1409657F0_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D430B9;
    L_140D43097:;
    rax = F_1405905C0_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D430B1;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D430B1;
    rcx = (u64)(r12);
    L_140D430B1:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_140D430B9:;
    *(u16*)(r15) = (u16)(rax);
    rsi = (u64)(u32)(2ULL);
    L_140D430C1:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D430E3;
    rdx = (u64)((u64)(&g_rip_14279DFB0));
    rax = F_140591120_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D43164;
    L_140D430E3:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140D54910_sub_140D42F50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D43105;
    r8 = (u64)((u64)(&g_rip_14279DFB0));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp + 0xbd8);
    rax = F_140CD25C0_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D43164;
    L_140D43105:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D43125;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D43164;
    L_140D43125:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1409655A0_sub_140D42F50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D4313C;
    rax = F_1409657F0_sub_140D42F50(rcx, rdx, r8, r9);
    goto L_140D4315E;
    L_140D4313C:;
    rax = F_1405905C0_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D43156;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D43156;
    rcx = (u64)(r12);
    L_140D43156:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_140D4315E:;
    *(u16*)(r15 + 8) = (u16)(rax);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    L_140D43164:;
    rdi = (u64)(r15 + 0x10);
    rdx = (u64)(u32)((u32)(rsi));
    r9 = (u64)(rdi);
    r8 = (u64)((u64)(&g_rip_14279DFB0));
    rcx = (u64)(rbx);
    rax = F_140D5C600_sub_140D42F50(rcx, rdx, r8, r9);
    rax = F_1419339F0_sub_140D42F50(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(rbp + 0x760);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x28) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_141927CC0_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rax + 0x408));
    *(u8*)(rbp + 0x340) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D431C6;
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = F_140D41F10_sub_140D42F50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x340));
    L_140D431C6:;
    rax = (u64)(u32)(*(u8*)(r15 + 0x428));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D432AE_sub_140D42F50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D4328D;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp + 0x368);
    *(u16*)(rbp + 0x360) = (u16)(rax);
    *(u16*)(rbp + 0x350) = (u16)(xmm[0]);
    rax = F_140D41760_sub_140D42F50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x330));
    *(u8*)(rbp + 0x748) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D4322B;
    rdx = (u64)(rbp + 0x140);
    rcx = (u64)(rbp + 0x558);
    rax = F_140D41760_sub_140D42F50(rcx, rdx, r8, r9);
    L_140D4322B:;
    rax = (u64)(u32)(*(u8*)(rbp + 0x338));
    rdx = (u64)(r15 + 0x20);
    *(u8*)(rbp + 0x750) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x38);
    rax = (u64)(u32)(*(u8*)(rbp + 0x339));
    *(u8*)(rbp + 0x751) = (u8)((u8)(rax));
    rax = F_140D42EA0_sub_140D42F50(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x350);
    rcx = (u64)(r15 + 0x20);
    rax = F_140D42EA0_sub_140D42F50(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x748)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D43278;
    rcx = (u64)(rbp + 0x558);
    rax = F_140D422E0_sub_140D42F50(rcx, rdx, r8, r9);
    L_140D43278:;
    rcx = (u64)(rbp + 0x368);
    *(u8*)(rbp + 0x748) = (u8)(0ULL);
    rax = F_140D422E0_sub_140D42F50(rcx, rdx, r8, r9);
    return F_140D43300_sub_140D42F50(rcx, rdx, r8, r9);
    L_140D4328D:;
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(r15 + 0x20);
    return rax;
}

u64 sub_140D432A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15 + 0x428) = (u8)((u8)(r14));
    rax = F_140D8CE70_sub_140D432A0(rcx, rdx, r8, r9);
    goto L_140D43300;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D4332F;
    rdx = (u64)(r15 + 0x20);
    rcx = (u64)(rsp + 0x38);
    rax = F_140D41F10_sub_140D432A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r15 + 0x428)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x340) = (u8)((u8)(r14));
    if (zf) goto L_140D432F8;
    { u8 _a = (u8)(*(u8*)(r15 + 0x418)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D432E7;
    rcx = (u64)(r15 + 0x228);
    rax = F_140D422E0_sub_140D432A0(rcx, rdx, r8, r9);
    L_140D432E7:;
    rcx = (u64)(r15 + 0x38);
    *(u8*)(r15 + 0x418) = (u8)(0ULL);
    rax = F_140D422E0_sub_140D432A0(rcx, rdx, r8, r9);
    L_140D432F8:;
    *(u8*)(r15 + 0x428) = (u8)(0ULL);
    L_140D43300:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x340)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D4332F;
    { u8 _a = (u8)(*(u8*)(rbp + 0x330)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D4331E;
    rcx = (u64)(rbp + 0x140);
    rax = F_140D422E0_sub_140D432A0(rcx, rdx, r8, r9);
    L_140D4331E:;
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rbp + 0x330) = (u8)(0ULL);
    rax = F_140D422E0_sub_140D432A0(rcx, rdx, r8, r9);
    L_140D4332F:;
    { u8 _a = (u8)(*(u8*)(rbp + 0xb68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x340) = (u8)(0ULL);
    if (zf) return F_140D43367_sub_140D432A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0xb58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D43354_sub_140D432A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x968);
    return rax;
}

u64 sub_140D458E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rbp + 0x48) = (u16)(rdx);
    rbx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rsi = (u64)(r8);
    rax = F_1405906D0_sub_140D458E0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1426A5940));
    r14 = (u64)(0x8000000000000000ULL);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D45933;
    rdx = (u64)((u64)(&g_rip_14279D9B0));
    rax = F_140591120_sub_140D458E0(rcx, rdx, r8, r9);
    goto L_140D459B0;
    L_140D45933:;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_140D54910_sub_140D458E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D45952;
    r8 = (u64)((u64)(&g_rip_14279D9B0));
    rcx = (u64)(rbp + 0x48);
    rax = F_140CD25C0_sub_140D458E0(rcx, rdx, r8, r9);
    goto L_140D459B0;
    L_140D45952:;
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D458E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D4596F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D458E0(rcx, rdx, r8, r9);
    goto L_140D459B0;
    L_140D4596F:;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1409655A0_sub_140D458E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D45986;
    rax = F_1409657F0_sub_140D458E0(rcx, rdx, r8, r9);
    goto L_140D459A8;
    L_140D45986:;
    rax = F_1405905C0_sub_140D458E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D459A0;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D459A0;
    rcx = (u64)(r14);
    L_140D459A0:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_140D459A8:;
    *(u16*)(rsi) = (u16)(rax);
    rbx = (u64)(u32)(2ULL);
    L_140D459B0:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D458E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D459C2;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    return F_140D45A21_sub_140D458E0(rcx, rdx, r8, r9);
    L_140D459C2:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_140CD2760_sub_140D458E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D459E4_sub_140D458E0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14279D9B0));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp + 0x48);
    rax = F_140CD2660_sub_140D458E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D4907E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 7)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140D49098_sub_140D4907E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r8 - 6));
    return rax;
}

u64 sub_140D4A1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 5));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xe8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D4A250_sub_140D4A1A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r8 - 7)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140D4A1C8_sub_140D4A1A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r8 - 6));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D4FEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_140D4FEDC_sub_140D4FEB0(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(_xt); }
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(_xt); }
    if (!zf) return F_140D4FEDC_sub_140D4FEB0(rcx, rdx, r8, r9);
    if (!cf) return F_140D6A621_sub_140D4FEB0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = F_140D6BD91_sub_140D4FEB0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x15ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x15ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x15ULL)); sf = ((u8)((((u8)(rax)) - (0x15ULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140D517F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rcx = (u64)(rbp + 0x7f);
    *(u16*)(rax - 0x28) = (u16)(r13);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x30) = (u16)(r14);
    r14 = (u64)(r8);
    *(u16*)(rbp + 0x7f) = (u16)(rdx);
    rdx = (u64)(rbp + 0x77);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)((u64)(&g_rip_14279DE30));
    *(u16*)(rax - 0x38) = (u16)(r15);
    *(u16*)(rbp + 0x77) = (u16)(1ULL);
    rax = F_140CADC20_sub_140D517F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbp + 0x77));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rax = F_1405906D0_sub_140D517F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D51855;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    goto L_140D518BD;
    L_140D51855:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2760_sub_140D517F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D51878;
    r8 = (u64)((u64)(&g_rip_14279DE30));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp + 0x7f);
    rax = F_140CD2660_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D518BD;
    L_140D51878:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D517F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5189C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D518BD;
    L_140D5189C:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D517F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    *(u16*)(r14 + 0x30) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D518BD;
    *(u8*)(r14 + 0x34) = (u8)(1ULL);
    L_140D518BD:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405906D0_sub_140D517F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D518D3;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    goto L_140D5193A;
    L_140D518D3:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CAF170_sub_140D517F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D518F6;
    r8 = (u64)((u64)(&g_rip_14279DE30));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp + 0x7f);
    rax = F_140CAE0A0_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D5193A;
    L_140D518F6:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D517F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5191A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D5193A;
    L_140D5191A:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D517F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    *(u16*)(r14 + 0x38) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D5193A;
    *(u8*)(r14 + 0x3c) = (u8)(1ULL);
    L_140D5193A:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405906D0_sub_140D517F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D51950;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    goto L_140D51995;
    L_140D51950:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D517F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D51974;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D51995;
    L_140D51974:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140590440_sub_140D517F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    *(u8*)(r14 + 0x40) = (u8)((u8)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x41)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D51995;
    *(u8*)(r14 + 0x41) = (u8)(1ULL);
    L_140D51995:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405906D0_sub_140D517F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    r15 = (u64)(0x8000000000000000ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D519C3;
    rdx = (u64)((u64)(&g_rip_14279DE30));
    rax = F_140591120_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D51A57;
    L_140D519C3:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140D54910_sub_140D517F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D519E2;
    r8 = (u64)((u64)(&g_rip_14279DE30));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp + 0x7f);
    rax = F_140CD25C0_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D51A57;
    L_140D519E2:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D517F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D51A06;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D51A57;
    L_140D51A06:;
    rbx = (u64)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1409655A0_sub_140D517F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D51A24;
    rax = F_1409657F0_sub_140D517F0(rcx, rdx, r8, r9);
    goto L_140D51A4E;
    L_140D51A24:;
    rax = F_1405905C0_sub_140D517F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A5940));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140D51A46;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140D51A46;
    rcx = (u64)(r15);
    L_140D51A46:;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_140D51A4E:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(r14 + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x77) = (u16)((u32)(rdi));
    L_140D51A57:;
    rax = F_1419339F0_sub_140D517F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(r14 + 0x41));
    rdi = (u64)(rax);
    rbx = (u64)(*(u16*)(r14 + 0x48));
    *(u8*)(rbp + 0x70) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D51A77;
    rcx = (u64)(u32)(*(u8*)(r14 + 0x40));
    *(u8*)(rbp + 0x6f) = (u8)((u8)(rcx));
    L_140D51A77:;
    rcx = (u64)(u32)(*(u8*)(r14 + 0x3c));
    *(u8*)(rbp - 0x35) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D51A8A;
    rax = (u64)(u32)(*(u16*)(r14 + 0x38));
    *(u16*)(rbp - 0x39) = (u16)((u32)(rax));
    L_140D51A8A:;
    rax = (u64)(u32)(*(u8*)(r14 + 0x34));
    *(u8*)(rbp - 0x2d) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D51A9D;
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    *(u16*)(rbp - 0x31) = (u16)((u32)(rax));
    L_140D51A9D:;
    rax = (u64)(u32)(*(u8*)(r14 + 0x28));
    *(u8*)(rbp + 0x1f) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D51AB9;
    r8 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp - 9);
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFE10_sub_140D517F0(rcx, rdx, r8, r9);
    L_140D51AB9:;
    rax = (u64)(rbp + 0x6f);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rbp - 0x31);
    rax = (u64)(rbp - 0x39);
    rcx = (u64)(rdi);
    r8 = (u64)(rbp - 9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbp - 0x21);
    rax = F_141926680_sub_140D517F0(rcx, rdx, r8, r9);
    r12 = (u64)(r14 + 0x50);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140D51C3D_sub_140D517F0(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    *(u16*)(rsp + 0xc8) = (u16)(rsi);
    rax = F_140D8CA70_sub_140D517F0(rcx, rdx, r8, r9);
    rsi = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140D51B45;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x60) = (u16)(((*(u16*)(r14 + 0x60)) & (rsi)));
    zf = ((u16)(((*(u16*)(r14 + 0x60)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x60)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (r15)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(rbx + 8) = (u16)(r13);
    return F_140D51C35_sub_140D517F0(rcx, rdx, r8, r9);
    L_140D51B45:;
    *(u16*)(r14 + 0x58) = (u16)(r13);
    rax = (u64)(0x4924924924924925ULL);
    rcx = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x38ULL)));
    rbx = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(r14 + 0x60));
    r15 = (u64)(rdx);
    r15 = (u64)(((long long)(r15) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140D51B87;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) return F_140D51BE6_sub_140D517F0(rcx, rdx, r8, r9);
    L_140D51B87:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C213E8));
    rcx = (u64)((u64)(&g_rip_142C213E9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D51BB6;
    L_140D51BA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D51BA0;
    L_140D51BB6:;
    rcx = (u64)(((long long)(r15) * (long long)(0x38ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142C213E8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140D517F0(rcx, rdx, r8, r9);
    *(u16*)(r12) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_140D51BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x30ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140D51C16_sub_140D51BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx - 0x30));
    rdx = (u64)(rbx - 0x28);
    rcx = (u64)(rsi + 8);
    return rax;
}

u64 sub_140D5203D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140D51F30_sub_140D5203D(rcx, rdx, r8, r9);
    if ((!zf && (sf == of))) return F_140D5205A_sub_140D5203D(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(_xt); }
    if ((zf || (sf != of))) return F_140D5205E_sub_140D5203D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D52DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x40ULL);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + rdi)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D52DC0_sub_140D52DA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140D52FC0_sub_140D52DA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D549E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x27ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140D54A06;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u8*)(rdx + rax + 0xd54e10));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0xd54e0c));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140D54A06:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi - 0x2b))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi - 0x2b)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi - 0x2b)))) >> (31)) & 1; cf = 0; of = 0;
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
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D554D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 1) = (u8)(((*(u8*)(rdx + 1)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx + 1)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 1)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D554D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D554F8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D554D0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rsi));
    goto L_140D55511;
    L_140D554F8:;
    rax = (u64)(u32)(*(u16*)(rdi + 0xb4));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D554D0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    L_140D55511:;
    rdx = (u64)(rdi + 0xb8);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3FBE0_sub_140D554D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u8 _a = (u8)(*(u8*)(rdi + 0xc8)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D55591_sub_140D554D0(rcx, rdx, r8, r9);
    rax = F_14058E490_sub_140D554D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D55554_sub_140D554D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_140D554D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D569E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_140D569F2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D569E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    goto L_140D56A07;
    L_140D569F2:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x2c));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D569E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56A07:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D569E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56A2D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_140D569E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    goto L_140D56A62;
    L_140D56A2D:;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D56A40;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    goto L_140D56A55;
    L_140D56A40:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_140D56A55:;
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_140D569E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56A62:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D569E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56A88;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_140D569E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    goto L_140D56ABD;
    L_140D56A88:;
    rcx = (u64)(*(u16*)(rsi + 0x38));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D56A9B;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    goto L_140D56AB0;
    L_140D56A9B:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_140D56AB0:;
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_140D569E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56ABD:;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x40);
    { u8 _a = (u8)(*(u8*)(rdx + 8)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D56AD7;
    rcx = (u64)(rsp + 0x30);
    rax = F_140D3FF10_sub_140D569E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    return F_140D56B03_sub_140D569E0(rcx, rdx, r8, r9);
    L_140D56AD7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D569E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D56AF9_sub_140D569E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D56CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1990763ULL) + (cf ? 1 : 0)));
    rax = F_140591120_sub_140D56CC0(rcx, rdx, r8, r9);
    goto L_140D56CDF;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb4));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140D56CC0(rcx, rdx, r8, r9);
    L_140D56CDF:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D088));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56CC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xb8);
    rcx = (u64)(rbp + 0x10);
    rax = F_140D3FBE0_sub_140D56CC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D098));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D56CC0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xc8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    if (zf) return F_140D56D7F_sub_140D56CC0(rcx, rdx, r8, r9);
    rax = F_14058E490_sub_140D56CC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D56D40_sub_140D56CC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D57980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x6bULL)));
    zf = ((u8)((((u8)(rax)) | (0x6bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x6bULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5799A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D57980(rcx, rdx, r8, r9);
    goto L_140D579A3;
    L_140D5799A:;
    rdx = (u64)(u32)(*(u8*)(rbx + 3));
    rax = F_14058F540_sub_140D57980(rcx, rdx, r8, r9);
    L_140D579A3:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D338));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D579D9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D57980(rcx, rdx, r8, r9);
    goto L_140D579E2;
    L_140D579D9:;
    rdx = (u64)(u32)(*(u8*)(rbx + 4));
    rax = F_14058F540_sub_140D57980(rcx, rdx, r8, r9);
    L_140D579E2:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D350));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D57A18;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D57980(rcx, rdx, r8, r9);
    goto L_140D57A21;
    L_140D57A18:;
    rdx = (u64)(u32)(*(u8*)(rbx + 5));
    rax = F_14058F540_sub_140D57980(rcx, rdx, r8, r9);
    L_140D57A21:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D360));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D57A57;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D57980(rcx, rdx, r8, r9);
    goto L_140D57A60;
    L_140D57A57:;
    rdx = (u64)(u32)(*(u8*)(rbx + 6));
    rax = F_14058F540_sub_140D57980(rcx, rdx, r8, r9);
    L_140D57A60:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D370));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D57980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D57A96_sub_140D57980(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D57C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rbx + 0xd));
    rax = F_14058F540_sub_140D57C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D428));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D57C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D57C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D57C4F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D57C10(rcx, rdx, r8, r9);
    goto L_140D57C58;
    L_140D57C4F:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0xe));
    rax = F_14058F540_sub_140D57C10(rcx, rdx, r8, r9);
    L_140D57C58:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279D438));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140D57C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D57C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D57C8E_sub_140D57C10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D58D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_1405906D0_sub_140D58D00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D58D3E;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D58D00(rcx, rdx, r8, r9);
    goto L_140D58D8D;
    L_140D58D3E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CD2760_sub_140D58D00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58D5A;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CD2660_sub_140D58D00(rcx, rdx, r8, r9);
    goto L_140D58D8D;
    L_140D58D5A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D58D00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58D7C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58D00(rcx, rdx, r8, r9);
    goto L_140D58D8D;
    L_140D58D7C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140D58D00(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140D58D8D:;
    rax = (u64)(r14 + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140D58D00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D58D00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D58DC4;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D58D00(rcx, rdx, r8, r9);
    return F_140D58E1B_sub_140D58D00(rcx, rdx, r8, r9);
    L_140D58DC4:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CD2760_sub_140D58D00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D58DE0_sub_140D58D00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CD2660_sub_140D58D00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D58E50(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdx = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_1405906D0_sub_140D58E50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D58E8E;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D58E50(rcx, rdx, r8, r9);
    goto L_140D58ED7;
    L_140D58E8E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140D54910_sub_140D58E50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58EAA;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CD25C0_sub_140D58E50(rcx, rdx, r8, r9);
    goto L_140D58ED7;
    L_140D58EAA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D58E50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D58ECC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D58E50(rcx, rdx, r8, r9);
    goto L_140D58ED7;
    L_140D58ECC:;
    rdx = (u64)(rdi);
    rax = F_140D54890_sub_140D58E50(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    L_140D58ED7:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D58E50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140D58EF2_sub_140D58E50(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D58E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D59100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp + 0x20);
    rax = F_140D3EE10_sub_140D59100(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x3a);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140D3ECA0_sub_140D59100(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x3b);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140D3F040_sub_140D59100(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140D3F250_sub_140D59100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D59100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59173;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140D591CC;
    L_140D59173:;
    rcx = (u64)(rdi);
    rax = F_140CD2760_sub_140D59100(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5918F;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(r14);
    rax = F_140CD2660_sub_140D59100(rcx, rdx, r8, r9);
    goto L_140D591CC;
    L_140D5918F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D59100(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D591B1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59100(rcx, rdx, r8, r9);
    goto L_140D591CC;
    L_140D591B1:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140D59100(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi + 0x58) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(rsi + 0x5c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D591CC;
    *(u8*)(rsi + 0x5c) = (u8)(1ULL);
    L_140D591CC:;
    rax = (u64)(rsi + 0x60);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140CADC20_sub_140D59100(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x90);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140CADC20_sub_140D59100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140D59100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5921C;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_140D5927E_sub_140D59100(rcx, rdx, r8, r9);
    L_140D5921C:;
    rcx = (u64)(rdi);
    rax = F_140CD2760_sub_140D59100(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59238;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(r14);
    rax = F_140CD2660_sub_140D59100(rcx, rdx, r8, r9);
    return F_140D5927E_sub_140D59100(rcx, rdx, r8, r9);
    L_140D59238:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140D59100(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5925A_sub_140D59100(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D59D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 1) = (u16)(((*(u16*)(rdx + 1)) ^ ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 1)) ^ ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 1)) ^ ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59D40;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59D52;
    L_140D59D40:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59D20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 3) = (u8)((u8)(rax));
    L_140D59D52:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59D6D;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59D9E;
    L_140D59D6D:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59D8C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59D9E;
    L_140D59D8C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59D20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 4) = (u8)((u8)(rax));
    L_140D59D9E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59DB9;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59DEA;
    L_140D59DB9:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59DD8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59DEA;
    L_140D59DD8:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59D20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 5) = (u8)((u8)(rax));
    L_140D59DEA:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59E05;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59E36;
    L_140D59E05:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59E24;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    goto L_140D59E36;
    L_140D59E24:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59D20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 6) = (u8)((u8)(rax));
    L_140D59E36:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59E51;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59D20(rcx, rdx, r8, r9);
    return F_140D59E82_sub_140D59D20(rcx, rdx, r8, r9);
    L_140D59E51:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D59E70_sub_140D59D20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D59E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59E70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 7) = (u8)((u8)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59E9D;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    goto L_140D59ECE;
    L_140D59E9D:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59EBC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    goto L_140D59ECE;
    L_140D59EBC:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59E70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 8) = (u8)((u8)(rax));
    L_140D59ECE:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59EE9;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    goto L_140D59F1A;
    L_140D59EE9:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59F08;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    goto L_140D59F1A;
    L_140D59F08:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59E70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 9) = (u8)((u8)(rax));
    L_140D59F1A:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59F35;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    goto L_140D59F66;
    L_140D59F35:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D59F54;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    goto L_140D59F66;
    L_140D59F54:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D59E70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0xa) = (u8)((u8)(rax));
    L_140D59F66:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D59F81;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D59E70(rcx, rdx, r8, r9);
    return F_140D59FB2_sub_140D59E70(rcx, rdx, r8, r9);
    L_140D59F81:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D59E70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D59FA0_sub_140D59E70(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D5A000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A019;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A04A;
    L_140D5A019:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5A038;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A04A;
    L_140D5A038:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D5A000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0xd) = (u8)((u8)(rax));
    L_140D5A04A:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A065;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A096;
    L_140D5A065:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5A084;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A096;
    L_140D5A084:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D5A000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0xe) = (u8)((u8)(rax));
    L_140D5A096:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A0B1;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A0E2;
    L_140D5A0B1:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5A0D0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A0E2;
    L_140D5A0D0:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D5A000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0xf) = (u8)((u8)(rax));
    L_140D5A0E2:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A0FD;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A12E;
    L_140D5A0FD:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5A11C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A12E;
    L_140D5A11C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D5A000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0x10) = (u8)((u8)(rax));
    L_140D5A12E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A149;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A17A;
    L_140D5A149:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5A168;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A17A;
    L_140D5A168:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D5A000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0x11) = (u8)((u8)(rax));
    L_140D5A17A:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A195;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A1C6;
    L_140D5A195:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5A1B4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    goto L_140D5A1C6;
    L_140D5A1B4:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140D5A000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 0x12) = (u8)((u8)(rax));
    L_140D5A1C6:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5A1E1;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    return F_140D5A212_sub_140D5A000(rcx, rdx, r8, r9);
    L_140D5A1E1:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5A000(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5A200_sub_140D5A000(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5A000(rcx, rdx, r8, r9);
    return F_140D5A212_sub_140D5A000(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5B0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 0x33) = (u8)(((*(u8*)(r13 + 0x33)) | ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_140CD22F0_sub_140D5B0F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B0F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B0F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B140;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B0F0(rcx, rdx, r8, r9);
    goto L_140D5B18F;
    L_140D5B140:;
    r8 = (u64)((u64)(&g_rip_14279D058));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B0F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B0F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x90);
    rax = (u64)(rdi + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_140CADC20_sub_140D5B0F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B0F0(rcx, rdx, r8, r9);
    L_140D5B18F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B0F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5B1B1_sub_140D5B0F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D5B1CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x90);
    rax = (u64)(rdi + 0x60);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_140CD22F0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B1CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B222;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    goto L_140D5B274;
    L_140D5B222:;
    r8 = (u64)((u64)(&g_rip_14279D068));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B1CF(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x90);
    rax = (u64)(rdi + 0x88);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_140CD22F0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B1CF(rcx, rdx, r8, r9);
    L_140D5B274:;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B29E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    goto L_140D5B34D;
    L_140D5B29E:;
    r8 = (u64)((u64)(&g_rip_14279D078));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B1CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5B2D2;
    rdx = (u64)(rbp);
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    goto L_140D5B340;
    L_140D5B2D2:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F100_sub_140D5B1CF(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5B32E;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405904A0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D5B2FD;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5B2FD;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D5B2FD;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140D5B32E;
    L_140D5B2FD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B31F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    goto L_140D5B340;
    L_140D5B31F:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405904A0_sub_140D5B1CF(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0xb0) = (u8)((u8)(rax));
    goto L_140D5B340;
    L_140D5B32E:;
    r8 = (u64)(rbp);
    rcx = (u64)(rsp + 0xa8);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD25C0_sub_140D5B1CF(rcx, rdx, r8, r9);
    L_140D5B340:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5B1CF(rcx, rdx, r8, r9);
    L_140D5B34D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B372;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    return F_140D5B406_sub_140D5B1CF(rcx, rdx, r8, r9);
    L_140D5B372:;
    r8 = (u64)((u64)(&g_rip_14279D088));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5B1CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5B3A6;
    rdx = (u64)(rbp);
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    return F_140D5B3F9_sub_140D5B1CF(rcx, rdx, r8, r9);
    L_140D5B3A6:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD2760_sub_140D5B1CF(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5B3C5;
    r8 = (u64)(rbp);
    rcx = (u64)(rsp + 0xa8);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CD2660_sub_140D5B1CF(rcx, rdx, r8, r9);
    return F_140D5B3F9_sub_140D5B1CF(rcx, rdx, r8, r9);
    L_140D5B3C5:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5B1CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5B3E7_sub_140D5B1CF(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5B1CF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5BB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5BB27_sub_140D5BB10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BB10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5BB1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-0x17LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14279D280));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058ECE0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BB1F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5BB5A;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    goto L_140D5BBA7;
    L_140D5BB5A:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2760_sub_140D5BB1F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BB76;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2660_sub_140D5BB1F(rcx, rdx, r8, r9);
    goto L_140D5BBA7;
    L_140D5BB76:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BB98;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    goto L_140D5BBA7;
    L_140D5BB98:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140D5BBA7:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BB1F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(&g_rip_189C82B8D)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x48) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BC12;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    goto L_140D5BC82;
    L_140D5BC12:;
    r8 = (u64)((u64)(&g_rip_14279D0E8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BB1F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5BC47;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    goto L_140D5BC75;
    L_140D5BC47:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BC66;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    goto L_140D5BC75;
    L_140D5BC66:;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140590440_sub_140D5BB1F(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rdi) = (u8)((u8)(rax));
    L_140D5BC75:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BB1F(rcx, rdx, r8, r9);
    L_140D5BC82:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BCA7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    return F_140D5BD38_sub_140D5BB1F(rcx, rdx, r8, r9);
    L_140D5BCA7:;
    r8 = (u64)((u64)(&g_rip_14279D0F0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BB1F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5BCDC;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    return F_140D5BD2B_sub_140D5BB1F(rcx, rdx, r8, r9);
    L_140D5BCDC:;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140CD2760_sub_140D5BB1F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BCF9;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140CD2660_sub_140D5BB1F(rcx, rdx, r8, r9);
    return F_140D5BD2B_sub_140D5BB1F(rcx, rdx, r8, r9);
    L_140D5BCF9:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BB1F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5BD1B_sub_140D5BB1F(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BB1F(rcx, rdx, r8, r9);
    return F_140D5BD2B_sub_140D5BB1F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5BD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5BD90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5BD90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5BDC2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5BD90(rcx, rdx, r8, r9);
    return F_140D5BE70_sub_140D5BD90(rcx, rdx, r8, r9);
    L_140D5BDC2:;
    r8 = (u64)((u64)(&g_rip_1425FDEB4));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5BD90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5BD90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r15 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5BD90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_140D5BE63_sub_140D5BD90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_14058F100_sub_140D5BD90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140D5BE54_sub_140D5BD90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5CCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CD01;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CD70;
    L_140D5CD01:;
    r8 = (u64)((u64)(&g_rip_14279D308));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5CCC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5CD35;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CD63;
    L_140D5CD35:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CD54;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CD63;
    L_140D5CD54:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140D5CCC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi) = (u8)((u8)(rax));
    L_140D5CD63:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5CCC0(rcx, rdx, r8, r9);
    L_140D5CD70:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CD92;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CE02;
    L_140D5CD92:;
    r8 = (u64)((u64)(&g_rip_14279D318));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5CCC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5CDC6;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CDF5;
    L_140D5CDC6:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CDE5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CDF5;
    L_140D5CDE5:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140D5CCC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 1) = (u8)((u8)(rax));
    L_140D5CDF5:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5CCC0(rcx, rdx, r8, r9);
    L_140D5CE02:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CE24;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CE94;
    L_140D5CE24:;
    r8 = (u64)((u64)(&g_rip_14279D328));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5CCC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5CE58;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CE87;
    L_140D5CE58:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CE77;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CE87;
    L_140D5CE77:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140D5CCC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 2) = (u8)((u8)(rax));
    L_140D5CE87:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5CCC0(rcx, rdx, r8, r9);
    L_140D5CE94:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CEB6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CF26;
    L_140D5CEB6:;
    r8 = (u64)((u64)(&g_rip_14279D338));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5CCC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5CEEA;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CF19;
    L_140D5CEEA:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CF09;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CF19;
    L_140D5CF09:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140D5CCC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 3) = (u8)((u8)(rax));
    L_140D5CF19:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5CCC0(rcx, rdx, r8, r9);
    L_140D5CF26:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CF48;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CFB8;
    L_140D5CF48:;
    r8 = (u64)((u64)(&g_rip_14279D350));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5CCC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5CF7C;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CFAB;
    L_140D5CF7C:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5CF9B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CCC0(rcx, rdx, r8, r9);
    goto L_140D5CFAB;
    L_140D5CF9B:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140D5CCC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 4) = (u8)((u8)(rax));
    L_140D5CFAB:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5CCC0(rcx, rdx, r8, r9);
    L_140D5CFB8:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5CCC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5CFDA_sub_140D5CCC0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140D5CFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1cf8e8d5) = (u16)(((*(u16*)(rbx + 0x1cf8e8d5)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x1cf8e8d5)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1cf8e8d5)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14058EE00_sub_140D5CFE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5D00E;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CFE0(rcx, rdx, r8, r9);
    goto L_140D5D03D;
    L_140D5D00E:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5D02D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CFE0(rcx, rdx, r8, r9);
    goto L_140D5D03D;
    L_140D5D02D:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140D5CFE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 5) = (u8)((u8)(rax));
    L_140D5D03D:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5CFE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5CFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5D06C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CFE0(rcx, rdx, r8, r9);
    return F_140D5D0DC_sub_140D5CFE0(rcx, rdx, r8, r9);
    L_140D5D06C:;
    r8 = (u64)((u64)(&g_rip_14279D370));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140D5CFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5CFE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5CFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5D0A0;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140D5CFE0(rcx, rdx, r8, r9);
    return F_140D5D0CF_sub_140D5CFE0(rcx, rdx, r8, r9);
    L_140D5D0A0:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D5CFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5D0BF_sub_140D5CFE0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5CFE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5EC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r9);
    rsi = (u64)(r8);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140D5EC10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5EC37;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5EC10(rcx, rdx, r8, r9);
    goto L_140D5EC82;
    L_140D5EC37:;
    r8 = (u64)((u64)(&g_rip_14279D710));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5EC10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5EC10(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsp + 0x98);
    rax = F_140CD22F0_sub_140D5EC10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140D5EC10(rcx, rdx, r8, r9);
    L_140D5EC82:;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5EC10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5ECAF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5EC10(rcx, rdx, r8, r9);
    return F_140D5ED40_sub_140D5EC10(rcx, rdx, r8, r9);
    L_140D5ECAF:;
    r8 = (u64)((u64)(&g_rip_14279D720));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140D5EC10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140D5EC10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140D5EC10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140D5ECE3;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140D5EC10(rcx, rdx, r8, r9);
    return F_140D5ED33_sub_140D5EC10(rcx, rdx, r8, r9);
    L_140D5ECE3:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2760_sub_140D5EC10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5ED02;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x98);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CD2660_sub_140D5EC10(rcx, rdx, r8, r9);
    return F_140D5ED33_sub_140D5EC10(rcx, rdx, r8, r9);
    L_140D5ED02:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140D5EC10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5ED24_sub_140D5EC10(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D5EC10(rcx, rdx, r8, r9);
    return F_140D5ED33_sub_140D5EC10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D5EFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140D5F00D_sub_140D5EFF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D63B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x38063d80) = (u8)(((*(u8*)(rcx - 0x38063d80)) - ((u8)(rbx)) - (cf ? 1 : 0)));
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rbx));
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)(*(u16*)(rdi + 0x4860eb1d)); *(u16*)(rdi + 0x4860eb1d) = (u16)(_xt); }
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140D64240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 5));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xe8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140D642F0_sub_140D64240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D694E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140D694E0:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_140D697BA_sub_140D694E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D694E0;
    return rax;
}

u64 F_140D68E10_sub_140D68F0D(u64, u64, u64, u64);
u64 F_140D68F57_sub_140D68F0D(u64, u64, u64, u64);
u64 F_140D69AE0_sub_140D69BD0(u64, u64, u64, u64);

u64 sub_140D43F1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x50));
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
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbp + 0x50));
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    return rax;
}

u64 sub_140D68F0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x78));
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    return F_140D68E10_sub_140D68F0D(rcx, rdx, r8, r9);
    cf = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F)));
    zf = ((u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F))) == 0); sf = ((u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_140D68F57_sub_140D68F0D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140D69BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x60) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x60));
    *(u16*)(rbp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x58));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbp + 0x60));
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    return F_140D69AE0_sub_140D69BD0(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (0ULL)));
    zf = ((u8)((((u8)(rdx)) | (0ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_14027CD60_sub_140D4131A(u64, u64, u64, u64);
u64 F_140D41300_sub_140D4131A(u64, u64, u64, u64);
u64 F_14058E490_sub_140D54B50(u64, u64, u64, u64);
u64 F_14058F700_sub_140D54B50(u64, u64, u64, u64);
u64 F_140591120_sub_140D54B50(u64, u64, u64, u64);
u64 F_14058E490_sub_140D560F0(u64, u64, u64, u64);
u64 F_14058F540_sub_140D560F0(u64, u64, u64, u64);
u64 F_140591120_sub_140D560F0(u64, u64, u64, u64);
u64 F_140D40070_sub_140D560F0(u64, u64, u64, u64);
u64 F_14058E490_sub_140D56750(u64, u64, u64, u64);
u64 F_14058F540_sub_140D56750(u64, u64, u64, u64);
u64 F_14058F700_sub_140D56750(u64, u64, u64, u64);
u64 F_14058F750_sub_140D56750(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140D56750(u64, u64, u64, u64);
u64 F_140591120_sub_140D56750(u64, u64, u64, u64);
u64 F_140D3FF10_sub_140D56750(u64, u64, u64, u64);

u64 sub_140D40470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D4131A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x30);
    rdx = (u64)(rsi);
    rax = F_14027CD60_sub_140D4131A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x28));
    *(u8*)(rdi + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x29));
    *(u8*)(rdi + 0x59) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rdi + 0x60) = (u16)(rax);
    rsi = (u64)(((rsi) + (0x68ULL)));
    zf = ((u64)(((rsi) + (0x68ULL))) == 0); sf = ((u64)(((rsi) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x68ULL)));
    zf = ((u64)(((rdi) + (0x68ULL))) == 0); sf = ((u64)(((rdi) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140D41300_sub_140D4131A(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D429D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140D429F2;
    *(u8*)(rbx + 0xd8) = (u8)(1ULL);
    goto L_140D429F2;
    { u8 _a = (u8)(*(u8*)(rbx + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D429F2;
    *(u8*)(rbx + 0xd8) = (u8)(0ULL);
    L_140D429F2:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xe1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140D42A26;
    rax = (u64)(u32)(*(u8*)(rdi + 0xe0));
    *(u8*)(rbx + 0xe0) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    { u8 _a = (u8)(*(u8*)(rbx + 0xe1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140D42A39;
    *(u8*)(rbx + 0xe1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140D42A26:;
    { u8 _a = (u8)(*(u8*)(rbx + 0xe1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rbx);
    if (zf) goto L_140D42A39;
    *(u8*)(rbx + 0xe1) = (u8)(0ULL);
    L_140D42A39:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D54A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140D54A54;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140D54A54;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140D54A54;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140D54A54:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140D54B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140D54B50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D54B8A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D54B50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140D54B8A:;
    rdx = (u64)(u32)(*(u8*)(rdi));
    rax = F_14058F700_sub_140D54B50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D560F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x3974007d) = (u16)(((*(u16*)(rax - 0x3974007d)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rax - 0x3974007d)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rax - 0x3974007d)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rax - 0x3974007d)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    goto L_140D56109;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x12));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56109:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56131;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D5613F;
    L_140D56131:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x13));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D5613F:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56167;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56175;
    L_140D56167:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x14));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56175:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5619D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D561AB;
    L_140D5619D:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x15));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D561AB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D561D3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D561E1;
    L_140D561D3:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x16));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D561E1:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56209;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56217;
    L_140D56209:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x17));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56217:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5623F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D5624D;
    L_140D5623F:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x18));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D5624D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56275;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56283;
    L_140D56275:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x19));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56283:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D562AB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D562B9;
    L_140D562AB:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x1a));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D562B9:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D562E1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D562EF;
    L_140D562E1:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x1b));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D562EF:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56317;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56325;
    L_140D56317:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x1c));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56325:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5634D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D5635B;
    L_140D5634D:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x1d));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D5635B:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56383;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56391;
    L_140D56383:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x1e));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56391:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D563B9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D563C7;
    L_140D563B9:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x1f));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D563C7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D563EF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D563FD;
    L_140D563EF:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D563FD:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56425;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56433;
    L_140D56425:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x21));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56433:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5645B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56469;
    L_140D5645B:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x22));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56469:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56491;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D5649F;
    L_140D56491:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x23));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D5649F:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D564C7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D564D5;
    L_140D564C7:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x24));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D564D5:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D564FD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D5650B;
    L_140D564FD:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x25));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D5650B:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56533;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56541;
    L_140D56533:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x26));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56541:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56569;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    goto L_140D56577;
    L_140D56569:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x27));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_140D56577:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D560F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D5659D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D560F0(rcx, rdx, r8, r9);
    goto L_140D565AB;
    L_140D5659D:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x28));
    rax = F_14058F540_sub_140D560F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(1ULL);
    L_140D565AB:;
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbp + 0x10);
    rax = F_140D40070_sub_140D560F0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140D56750(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_140D3FF10_sub_140D56750(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r14));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140D56750(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D567A6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140D567B6;
    L_140D567A6:;
    r8 = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(*(u16*)(rsi + 8));
    rax = F_14058F750_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140D567B6:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D56750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D567DB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140D567EB;
    L_140D567DB:;
    r8 = (u64)(*(u16*)(rsi + 0x38));
    rdx = (u64)(*(u16*)(rsi + 0x30));
    rax = F_14058F750_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140D567EB:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D56750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56810;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140D5681C;
    L_140D56810:;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x58));
    rax = F_14058F540_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140D5681C:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D56750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56841;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140D5684D;
    L_140D56841:;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x59));
    rax = F_14058F700_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140D5684D:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140D56750(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56873;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 + rdi);
    goto L_140D568A7;
    L_140D56873:;
    rcx = (u64)(*(u16*)(rsi + 0x60));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140D56886;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    goto L_140D5689B;
    L_140D56886:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_140D5689B:;
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + rdi);
    L_140D568A7:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rbx + 0x48474f1f))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(rbx + 0x48474f1f))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(rbx + 0x48474f1f))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(rbx + 0x48474f1f)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    rsi = (u64)(rdx);
    rax = F_140D3FF10_sub_140D56750(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r14));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140D56750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140D56916;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140D56923;
    L_140D56916:;
    rdx = (u64)(u32)(*(u8*)(rsi + 8));
    rax = F_14058F700_sub_140D56750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + rdi);
    L_140D56923:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
