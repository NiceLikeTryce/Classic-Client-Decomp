#include "wow/types.h"

namespace wow {

extern u8 g_rip_142823068;
u64 F_14058F130_sub_1419A8CB0(u64, u64, u64, u64);
u64 F_14058F810_sub_1419A8CB0(u64, u64, u64, u64);
u64 F_140590520_sub_1419A8CB0(u64, u64, u64, u64);
u64 F_140591120_sub_1419A8CB0(u64, u64, u64, u64);
u64 F_1419E2BB0_sub_1419A8CB0(u64, u64, u64, u64);
u64 F_1419AFA2C_sub_1419AFA60(u64, u64, u64, u64);
u64 F_1419B0F59_sub_1419AFA60(u64, u64, u64, u64);
u64 F_1419B4F90_sub_1419B5147(u64, u64, u64, u64);
u64 F_1419B5140_sub_1419B5147(u64, u64, u64, u64);
u64 F_1419B5179_sub_1419B5147(u64, u64, u64, u64);
u64 F_1419B5185_sub_1419B5147(u64, u64, u64, u64);
u64 F_1419BB7FB_sub_1419B5178(u64, u64, u64, u64);
u64 F_1419B6D80_sub_1419B6E5B(u64, u64, u64, u64);
u64 F_1419B6EC2_sub_1419B6E5B(u64, u64, u64, u64);
u64 F_1419B9DB0_sub_1419B9E80(u64, u64, u64, u64);
u64 F_1419B9EF2_sub_1419B9E80(u64, u64, u64, u64);
u64 F_1419D557A_sub_1419B9E80(u64, u64, u64, u64);
u64 F_1419BB6B3_sub_1419B9F70(u64, u64, u64, u64);

u64 sub_1419809CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x7f));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)(rax);
    return rax;
}

u64 sub_141983A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x28) = (u16)(0xb5eULL);
    rdi = (u64)(rbp + 0x10);
    rax = (u64)(*(u16*)(rbp + 0x28));
    return rax;
}

u64 sub_141983B01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x28) = (u16)(0x108dULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) + ((u64)(long long)(-0x457LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14198BD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 5) = (u8)(((*(u8*)(r8 + 5)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 + 5)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 + 5)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) goto L_14198BD1C;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14198BD1C:;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    *(u16*)(rbp + 0x38) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x38));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x38));
    *(u16*)(rbp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x38));
    return rax;
}

u64 sub_14198D270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 - 0x75)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 - 0x75)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 - 0x75)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    *(u8*)(r8 + 5) = (u8)(((*(u8*)(r8 + 5)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 + 5)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 + 5)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 + 5)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    if ((zf || (sf != of))) goto L_14198D27C;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14198D27C:;
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x28));
    *(u16*)(rbp + 0x28) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_1419928F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_14199A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x70));
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    return rax;
}

u64 sub_1419A8CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F130_sub_1419A8CB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419A8CDE;
    rdx = (u64)((u64)(&g_rip_142823068));
    rax = F_140591120_sub_1419A8CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419A8CDE:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1419A8CB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    r8 = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1419E2BB0_sub_1419A8CB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_1419A8CB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_1419A8CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419AFA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x45974a17) = (u8)(((*(u8*)(rax - 0x45974a17)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x45974a17)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x45974a17)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4) = (u8)((~(*(u8*)(rbx + rcx*4))));
    if (!cf) return F_1419AFA2C_sub_1419AFA60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x3bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x3bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x3bULL)); sf = ((u8)((((u8)(rax)) - (0x3bULL))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-0x75LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-0x75LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-0x75LL)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0xa3ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0xa3ULL)); cf = ((u8)((u8)(rbx)) < (u8)(0xa3ULL)); sf = ((u8)((((u8)(rbx)) - (0xa3ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xb0209e7dULL)));
    zf = ((u32)((((u32)(rcx)) + (0xb0209e7dULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xb0209e7dULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1419B0F59_sub_1419AFA60(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x21ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x21ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x21ULL)); sf = ((u8)((((u8)(rdx)) - (0x21ULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x47ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x47ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x47ULL)); sf = ((u8)((((u8)(rax)) - (0x47ULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8815f854ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8815f854ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8815f854ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfe55e12aULL);
    rax = (u64)(u32)(0x9c3e7567ULL);
    rsi = (u64)(u32)((((u32)(rsi)) - (0x5401ef9aULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0x5401ef9aULL)); cf = ((u32)((u32)(rsi)) < (u32)(0x5401ef9aULL)); sf = ((u32)((((u32)(rsi)) - (0x5401ef9aULL))) >> (31)) & 1; of = 0;
    *(u16*)(rax - 0x38b76834) = (u16)(((*(u16*)(rax - 0x38b76834)) + (0x45ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x38b76834)) + (0x45ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x38b76834)) + (0x45ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419B5147(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1419B5140_sub_1419B5147(rcx, rdx, r8, r9);
    return F_1419B4F90_sub_1419B5147(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x1a0ULL)));
    zf = ((u64)(((rsp) + (0x1a0ULL))) == 0); sf = ((u64)(((rsp) + (0x1a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((zf || (sf != of))) return F_1419B5179_sub_1419B5147(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F)));
    zf = ((u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F))) == 0); sf = ((u8)(((i32)((u8)(rcx)) >> (0ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1419B5185_sub_1419B5147(rcx, rdx, r8, r9);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1419B5178(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1419BB7FB_sub_1419B5178(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0xdcULL);
    rsp -= 8; *(u64*)rsp = (u64)(7ULL);
    rbp = (u64)(u32)((((u32)(rbp)) - (0x597f906cULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(0x597f906cULL)); cf = ((u32)((u32)(rbp)) < (u32)(0x597f906cULL)); sf = ((u32)((((u32)(rbp)) - (0x597f906cULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xd2ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xd2ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xd2ULL)); sf = ((u8)((((u8)(rax)) - (0xd2ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(0x68450bb0ULL);
    return rax;
}

u64 sub_1419B6E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x38));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x38));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x38));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    *(u16*)(rbp - 0x30) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1419B6E5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbp - 0x30));
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    return F_1419B6D80_sub_1419B6E5B(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    cf = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (0ULL)));
    zf = ((u8)((((u8)(rcx)) << (0ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) return F_1419B6EC2_sub_1419B6E5B(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4dULL)));
    zf = ((u8)((((u8)(rax)) + (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x589fbecULL)));
    zf = ((u32)((((u32)(rdi)) + (0x589fbecULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x589fbecULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419B8940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_1419B9E78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)(0xfffffffffffffb5eULL);
    return rax;
}

u64 sub_1419B9E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbp + 0x30));
    while (rcx--) { *(u8*)rdi = (u8)rax; ++rdi; }
    return F_1419B9DB0_sub_1419B9E80(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) return F_1419B9EF2_sub_1419B9E80(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(_xt); }
    if ((cf || zf)) return F_1419B9EF2_sub_1419B9E80(rcx, rdx, r8, r9);
    if ((zf || (sf != of))) return F_1419D557A_sub_1419B9E80(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0x36ULL)));
    zf = ((u8)((((u8)(rdx)) + (0x36ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0x36ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    return rax;
}

u64 sub_1419B9F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xb9ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0x38ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x6eLL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x6eLL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x6eLL)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0xcdbdac87ULL)));
    zf = ((u32)((((u32)(rsi)) + (0xcdbdac87ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0xcdbdac87ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x7913422ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x7913422ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x7913422ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x92afbbe0ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (2ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(2ULL)); cf = ((u8)((u8)(rbx)) < (u8)(2ULL)); sf = ((u8)((((u8)(rbx)) - (2ULL))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)(0x743a49edULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0xefULL);
    rax = F_1419BB6B3_sub_1419B9F70(rcx, rdx, r8, r9);
    { u8 _d = (u8)(*(u8*)(rbp - 0x38b75e62)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u8*)(r13 + 0x33000010) = (u8)(((*(u8*)(r13 + 0x33000010)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r13 + 0x33000010)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r13 + 0x33000010)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r13 + 0x33000010)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(r8 + 5) = (u8)(((*(u8*)(r8 + 5)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 + 5)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 + 5)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 + 5)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    return rax;
}

} // namespace wow
