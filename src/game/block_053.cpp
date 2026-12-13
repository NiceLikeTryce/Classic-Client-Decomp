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

} // namespace wow
