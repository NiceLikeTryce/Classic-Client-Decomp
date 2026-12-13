#include "wow/types.h"

namespace wow {

u64 F_14000511D_sub_1400050D7(u64, u64, u64, u64);
u64 F_14000512C_sub_1400050D7(u64, u64, u64, u64);

u64 sub_1400050D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xec3bd8c9ULL)));
    zf = ((u32)((((u32)(rax)) + (0xec3bd8c9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xec3bd8c9ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!sf) return F_14000511D_sub_1400050D7(rcx, rdx, r8, r9);
    if ((!cf && !zf)) return F_14000512C_sub_1400050D7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1400252A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x69ULL)));
    zf = ((u8)((((u8)(rax)) | (0x69ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x69ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}



u64 sub_14002A450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u8)rax * (u8)((u8)(rax))); rdx = 0;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(_xt); }
    *(u16*)(rdx + rbp*4 + 0x73) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) - (0xbd7fd36dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xbd7fd36dULL)); cf = ((u32)((u32)(rax)) < (u32)(0xbd7fd36dULL)); sf = ((u32)((((u32)(rax)) - (0xbd7fd36dULL))) >> (31)) & 1; of = 0;
    return rax;
    return rax;
}

u64 F_14001A6A1_sub_14001A6B0(u64, u64, u64, u64);
u64 F_14001A734_sub_14001A6B0(u64, u64, u64, u64);
u64 F_186C15958_sub_14001FDB0(u64, u64, u64, u64);
u64 F_F1BD2C62_sub_14001FDB0(u64, u64, u64, u64);
u64 F_10F397596_sub_140024BA4(u64, u64, u64, u64);
u64 F_140024B7C_sub_140024BA4(u64, u64, u64, u64);
u64 F_140024BA7_sub_140024BA4(u64, u64, u64, u64);
u64 F_F66D598F_sub_140024BA4(u64, u64, u64, u64);
u64 F_1400283A1_sub_1400283D0(u64, u64, u64, u64);
u64 F_14002977D_sub_14002975D(u64, u64, u64, u64);
u64 F_14002B75D_sub_14002B7B0(u64, u64, u64, u64);
u64 F_14002B7BE_sub_14002B7B0(u64, u64, u64, u64);
u64 F_14002B7C0_sub_14002B7B0(u64, u64, u64, u64);
u64 F_190F9F3A6_sub_14002B7B0(u64, u64, u64, u64);
u64 F_14002BBE5_sub_14002BBC0(u64, u64, u64, u64);
u64 F_14002BE31_sub_14002BE00(u64, u64, u64, u64);
u64 F_1806295AB_sub_14002CF10(u64, u64, u64, u64);
u64 F_14002EC3B_sub_14002EBF0(u64, u64, u64, u64);

u64 sub_140004040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x614562cc));
    /* outsd */
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140004140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x84486d58ULL)));
    zf = ((u32)((((u32)(rax)) + (0x84486d58ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x84486d58ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14000497F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(u32)(((i32)(*(u16*)(rcx)) * (i32)(0xa30b70d9ULL)));
    r15 = (u64)(0x63220634def56ef6ULL);
    *(u8*)(rdx) = (u8)((*(u8*)(rdx)) + 1); zf = ((u8)(*(u8*)(rdx)) == 0);
    /* in */
    { u16 _r = (u16)(*(u16*)(rdx + 0x4ad9045b)) & (u16)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    /* fild */
    rax = (u64)(u32)((((u32)(rax)) | (0xeff93525ULL)));
    zf = ((u32)((((u32)(rax)) | (0xeff93525ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xeff93525ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x40ULL)));
    zf = ((u8)((((u8)(rax)) + (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) & (0xaf0359eaULL)));
    zf = ((u16)(((*(u16*)(rdi)) & (0xaf0359eaULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) & (0xaf0359eaULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1400050DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf9ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf9ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf9ULL))) >> (7)) & 1; cf = 0; of = 0;
    /* retfq */
    { u8 _a = (u8)(*(u8*)(rcx + 0x5c)), _b = (u8)(0xfaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x9cULL) + (cf ? 1 : 0)));
    /* fadd */
    rcx = (u64)(u32)(0xb92a1a47ULL);
    return rax;
}

u64 sub_1400050F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x4af3c979ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x4af3c979ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x4af3c979ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf1ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    /* std */
    return rax;
}

u64 sub_14000DC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xffULL);
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rsi + rdx*4));
    /* insd */
    rsp -= 8; *(u64*)rsp = (u64)(0x59ULL);
    /* loope */
    return rax;
    *(u16*)(rcx + 0x39) = (u16)(((*(u16*)(rcx + 0x39)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    *(u8*)(r9) = (u8)((((u8)(*(u8*)(r9)) << ((1ULL) & 7)) | ((u8)(*(u8*)(r9)) >> ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_14000EA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x41a76dfeULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x41a76dfeULL)); cf = ((u32)((u32)(rax)) < (u32)(0x41a76dfeULL)); sf = ((u32)((((u32)(rax)) - (0x41a76dfeULL))) >> (31)) & 1; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    /* out */
    return rax;
}

u64 sub_140017735(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11) = (u8)((u8)(rsp));
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx)) | ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx)) | ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    /* cmpsb */
    return rax;
}

u64 sub_14001A6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x7d0bb54dULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x7d0bb54dULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x7d0bb54dULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (rdx & ~0xFFULL) | (u8)(0xadULL);
    /* in */
    if (cf) return F_14001A734_sub_14001A6B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(i32)(short)rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0x37ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0xbc2c0ae8ULL) - (cf ? 1 : 0)));
    /* lahf */
    if (!cf) return F_14001A6A1_sub_14001A6B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x4b1624dcULL)));
    zf = ((u32)((((u32)(rax)) + (0x4b1624dcULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x4b1624dcULL))) >> (31)) & 1; cf = 0; of = 0;
    /* rcr */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) | (0x3e3410e6ULL)));
    zf = ((u32)((((u32)(rax)) | (0x3e3410e6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x3e3410e6ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14001A728(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) & ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14001FDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rax)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    /* fscale */
    rcx = (rcx & ~0xFFULL) | (u8)(0x11ULL);
    *(u8*)(rbp - 0x57) = (u8)(((i32)(*(u8*)(rbp - 0x57)) >> (1ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rbp - 0x57)) >> (1ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rbp - 0x57)) >> (1ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u16)(rax)); rax = (rax & ~0xFFFFULL) | (u16)((u16)(rsp)); rsp = (rsp & ~0xFFFFULL) | (u16)(_xt); }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    /* scasd */
    *(u8*)(rdx + 0x5ef8b648) = (u8)(((*(u8*)(rdx + 0x5ef8b648)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdx + 0x5ef8b648)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x5ef8b648)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x24) = (u16)(((*(u16*)(rax + 0x24)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + 0x24)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x24)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xd8ULL);
    rax = (u64)(u32)((((u32)(rax)) + (0xb4a265a7ULL) + (cf ? 1 : 0)));
    { u16 _a = (u16)(*(u16*)(rsi + 0x308e106a)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = F_F1BD2C62_sub_14001FDB0(rcx, rdx, r8, r9);
    rax = F_186C15958_sub_14001FDB0(rcx, rdx, r8, r9);
    /* std */
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_140023DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1400240F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (*(u16*)(rdx - 0x45))));
    zf = ((u32)((((u32)(rsp)) + (*(u16*)(rdx - 0x45)))) == 0); sf = ((u32)((((u32)(rsp)) + (*(u16*)(rdx - 0x45)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rdx = (rdx & ~0xFFULL) | (u8)(0xdaULL);
    /* rcl */
    /* jp */
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x594e11f9LL));
    rax = (u64)(u32)((u32)(rax));
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rbp - 0x29))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rbp - 0x29)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rbp - 0x29)))) >> (31)) & 1; cf = 0; of = 0;
    /* retf */
    /* ficom */
    rdx = (u64)(u32)(0xc27f486dULL);
    return rax;
}

u64 sub_140024BA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return F_10F397596_sub_140024BA4(rcx, rdx, r8, r9);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    return F_F66D598F_sub_140024BA4(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0xa7ULL);
    /* loopne */
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rsi + 0*8 + 0x76718efb));
    rax = (u64)(u32)((((u32)(rax)) & (0xfc7ff69aULL)));
    zf = ((u32)((((u32)(rax)) & (0xfc7ff69aULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfc7ff69aULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!sf) return F_140024B7C_sub_140024BA4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (0x7c5e1d53ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x7c5e1d53ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x7c5e1d53ULL)); sf = ((u32)((((u32)(rax)) - (0x7c5e1d53ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) + (0xd75af4c9ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd75af4c9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd75af4c9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x17c12e8e) = (u8)(((*(u8*)(rax - 0x17c12e8e)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rax - 0x17c12e8e)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x17c12e8e)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) return F_140024BA7_sub_140024BA4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1400255A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    /* stosb */
    /* lodsb */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    /* in */
    /* fst */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (0x746e07ULL)));
    zf = ((u32)((((u32)(rax)) + (0x746e07ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x746e07ULL))) >> (31)) & 1; cf = 0; of = 0;
    /* enter */
    return rax;
}

u64 sub_140025DBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xcba1d930ULL);
    rsp = (u64)(u32)((((u32)((u32)(rsp)) << ((1ULL) & 31)) | ((u32)((u32)(rsp)) >> ((32 - ((1ULL) & 31)) & 31))));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    /* scasb */
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1400282E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x5bULL)));
    zf = ((u8)((((u8)(rax)) + (0x5bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x5bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xffULL) + (cf ? 1 : 0)));
    /* lodsd */
    /* stosd */
    return rax;
    return rax;
}

u64 sub_1400283D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xab0dffc6ULL);
    /* sti */
    rax = (rax & ~0xFFULL) | (u8)(0xbdULL);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rcx + 0x6c64fa86)))(rcx, rdx, r8, r9);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    /* retf */
    /* fdivp */
    /* iretq */
    rsp -= 8; *(u64*)rsp = (u64)(0x1bULL);
    return F_1400283A1_sub_1400283D0(rcx, rdx, r8, r9);
    return rax;
    /* loop */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    /* stosb */
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x7ddce692ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x4fULL)));
    zf = ((u8)((((u8)(rax)) & (0x4fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x4fULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140028809(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x99e2240) = (u16)(((*(u16*)(rsi - 0x99e2240)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsi - 0x99e2240)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x99e2240)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x73)));
    /* xlatb */
    rax = (rax & ~0xFFULL) | (u8)(0x13ULL);
    /* cld */
    rax = (u64)(u32)((((u32)(rax)) << (1ULL)));
    zf = ((u32)((((u32)(rax)) << (1ULL))) == 0); sf = ((u32)((((u32)(rax)) << (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0xeeee6faULL);
    { u16 _r = (u16)(*(u16*)(rax - 0x61)) & (u16)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    /* loop */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    /* fsub */
    return rax;
}

u64 sub_140029150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x23657888) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(0x40ULL);
    *(u16*)(rsi + 0x7b0eae7e) = (u16)(((*(u16*)(rsi + 0x7b0eae7e)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x7b0eae7e)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x7b0eae7e)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    return rax;
}

u64 sub_14002975D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x2fe7fc37)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    /* stosw */
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rsp + rbx*4 + 0x3c71984) = (u8)(((*(u8*)(rsp + rbx*4 + 0x3c71984)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsp + rbx*4 + 0x3c71984)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsp + rbx*4 + 0x3c71984)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) return F_14002977D_sub_14002975D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140029980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x37ee8ec8303f5f73));
    return rax;
}

u64 sub_14002A5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xc2e8b488ULL)));
    zf = ((u32)((((u32)(rax)) & (0xc2e8b488ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xc2e8b488ULL))) >> (31)) & 1; cf = 0; of = 0;
    /* loope */
    return rax;
}

u64 sub_14002B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rbx - 0xe723e4d) = (u16)(((*(u16*)(rbx - 0xe723e4d)) - (0xd35277c1ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax + rdi*8)) + (cf ? 1 : 0)));
    rsi = (u64)(u32)(0xd41795fcULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    /* jp */
    /* out */
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rcx - 0x65c259d6))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rcx - 0x65c259d6)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rcx - 0x65c259d6)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14002B7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xc9c701baULL)));
    zf = ((u32)((((u32)(rax)) & (0xc9c701baULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xc9c701baULL))) >> (31)) & 1; cf = 0; of = 0;
    if (cf) return F_14002B75D_sub_14002B7B0(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u8)(rdi)); rdi = (rdi & ~0xFFULL) | (u8)(*(u8*)(r8 + rcx*4)); *(u8*)(r8 + rcx*4) = (u8)(_xt); }
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(rcx));
    /* fld */
    *(u8*)(rsi - 0x29de4571) = (u8)((u8)(rax));
    rdx = (u64)(u32)((~((u32)(rdx))));
    /* jrcxz */
    rbp = (rbp & ~0xFFFFULL) | (u16)(0xc9b0ULL);
    rcx = (u64)(((rcx) ^ (*(u16*)(rax - 0x1a))));
    zf = ((u64)(((rcx) ^ (*(u16*)(rax - 0x1a)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(rax - 0x1a)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_190F9F3A6_sub_14002B7B0(rcx, rdx, r8, r9);
    *(u16*)(rdx + 0x7f) = (u16)(((*(u16*)(rdx + 0x7f)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    /* out */
    L_14002B7E0:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rcx - 0x77)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(*(u8*)(rsi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    /* outsb */
    if (!sf) goto L_14002B7E0;
    /* lodsb */
    rbp = (u64)(u32)(0x9101c76fULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x95ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x95ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x95ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x63ULL);
    /* movsb */
    /* sahf */
    { u8 _r = (u8)(*(u8*)(rbp + 0xfab5b7e)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    /* hlt */
    /* movsb */
    if (!sf) return F_14002B7C0_sub_14002B7B0(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(rax); rax = (u64)(r9); r9 = (u64)(_xt); }
    /* fdivrp */
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    if (cf) return F_14002B7BE_sub_14002B7B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14002BBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    if (zf) goto L_14002BBCE;
    *(u16*)(rdx + 0x48657b1a) = (u16)(((*(u16*)(rdx + 0x48657b1a)) | ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdx + 0x48657b1a)) | ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x48657b1a)) | ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    if (!sf) return F_14002BBE5_sub_14002BBC0(rcx, rdx, r8, r9);
    /* stosd */
    rax = (rax & ~0xFFULL) | (u8)(0x5dULL);
    L_14002BBCE:;
    rax = (u64)(u32)((((u32)(rax)) - (0x4bc4c9b1ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14002BE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return F_14002BE31_sub_14002BE00(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xacULL)));
    zf = ((u8)((((u8)(rax)) & (0xacULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xacULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x5eULL) - (cf ? 1 : 0)));
    *(u16*)(rcx - 0x4c8d4ff9) = (u16)(((i32)(*(u16*)(rcx - 0x4c8d4ff9)) >> (1ULL & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rcx - 0x4c8d4ff9)) >> (1ULL & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rcx - 0x4c8d4ff9)) >> (1ULL & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    /* out */
    /* loopne */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x25ULL)));
    zf = ((u8)((((u8)(rax)) + (0x25ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x25ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ (*(u8*)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    /* fdivr */
    /* xlatb */
    return rax;
}

u64 sub_14002CC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rdx + 0x29))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(rdx + 0x29))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(rdx + 0x29))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(rdx + 0x29)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_14002CEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + rbp*2 + 0x59)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14002CF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1806295AB_sub_14002CF10(rcx, rdx, r8, r9);
    /* jo */
    return rax;
}

u64 sub_14002EBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x12d77816ULL);
    /* cmpsd */
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10)))(rcx, rdx, r8, r9);
    { u32 _d = (u32)((u32)(rsi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    /* lodsb */
    rsp = (u64)(u32)((((u32)(rsp)) | ((u32)(rsp))));
    zf = ((u32)((((u32)(rsp)) | ((u32)(rsp)))) == 0); sf = ((u32)((((u32)(rsp)) | ((u32)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xa99e203aULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xa99e203aULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xa99e203aULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(0x863b0bda0aca44d1) = (u16)((u32)(rax));
    if (!cf) goto L_14002EC22;
    rax = (u64)(u32)(*(u16*)(0x8a7ab33d909abbf));
    /* outsb */
    /* jp */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    /* int */
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)((u32)(r10)); r10 = (u64)(u32)(_xt); }
    L_14002EC22:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdbULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rdx = (u64)(u32)(0xbb7a93b9ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xdaULL) + (cf ? 1 : 0)));
    if (zf) return F_14002EC3B_sub_14002EBF0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xd1ULL)));
    zf = ((u8)((((u8)(rax)) | (0xd1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xd1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x76635b3e) = (u16)(((*(u16*)(rbx - 0x76635b3e)) & ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbx - 0x76635b3e)) & ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x76635b3e)) & ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14002EDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x85c31462ULL);
    { u16 _r = (u16)(*(u16*)(rax - 0x20c089fb)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    /* cmpsb */
    /* cli */
    /* retf */
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) - (0x68f7624bULL)));
    zf = ((u16)(*(u16*)(rbx)) == (u16)(0x68f7624bULL)); cf = ((u16)(*(u16*)(rbx)) < (u16)(0x68f7624bULL)); sf = ((u16)(((*(u16*)(rbx)) - (0x68f7624bULL))) >> (15)) & 1; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) >> ((8 - ((1ULL) & 7)) & 7))));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    /* cli */
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rax + rdx*2 + 0x62366ca6))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rax + rdx*2 + 0x62366ca6)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rax + rdx*2 + 0x62366ca6)))) >> (7)) & 1; cf = 0; of = 0;
    /* fnsave */
    return rax;
    rdx = (u64)(u32)(0xf9832f8dULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rbx = (rbx & ~0xFFULL) | (u8)(0x47ULL);
    /* movsb */
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - ((u32)(rsi)) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(u32)(0x165e5861ULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rcx + 0*8 + 0x74ff122e) = (u16)((*(u16*)(rcx + 0*8 + 0x74ff122e)) + 1); zf = ((u16)(*(u16*)(rcx + 0*8 + 0x74ff122e)) == 0);
    rcx = (u64)(u32)(((i32)(*(u16*)(r14 + r14 + 0x252a6cfa)) * (i32)(0xccd7c52eULL)));
    return rax;
}

u64 sub_14002EDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x799db4b2ULL);
    rcx = (u64)(u32)(0x169591d6ULL);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    /* cmpsb */
    rsi = (u64)(u32)(rbp + 0x37);
    /* scasb */
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xbdULL)));
    zf = ((u8)((((u8)(rax)) + (0xbdULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xbdULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(u32)(0x9d29d562ULL);
    /* scasd */
    return rax;
}

u64 sub_14002FCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x19) = (u16)(((*(u16*)(rbp + 0x19)) & ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x19)) & ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x19)) & ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1a3d589fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1a3d589fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1a3d589fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(r12)); r12 = (u64)(u32)(_xt); }
    *(u8*)(rdi + rbx + 0x71ba49e6) = (u8)(((*(u8*)(rdi + rbx + 0x71ba49e6)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + rbx + 0x71ba49e6)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rbx + 0x71ba49e6)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    /* out */
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) ^ (0xa6ff67efULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xa6ff67efULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xa6ff67efULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xfULL);
    /* in */
    return rax;
}

u64 sub_1400300A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsp + rbp*4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rcx - 0x6d30b0c4)));
    rdi = (u64)(u32)(0xbf913a8fULL);
    rax = (u64)(u32)((((u32)(rax)) - (0xb5c821d0ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xb5c821d0ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xb5c821d0ULL)); sf = ((u32)((((u32)(rax)) - (0xb5c821d0ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r14)));
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x5185f29))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x5185f29)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x5185f29)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xe1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | (*(u8*)(rdi - 0x8b9b5bf))));
    zf = ((u8)((((u8)(rbx)) | (*(u8*)(rdi - 0x8b9b5bf)))) == 0); sf = ((u8)((((u8)(rbx)) | (*(u8*)(rdi - 0x8b9b5bf)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x26b5e7dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)(0x27ULL);
    /* insd */
    *(u16*)(rax + 0x2000a5ec) = (u16)(((*(u16*)(rax + 0x2000a5ec)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    *(u8*)(rax + 0x71) = (u8)(((*(u8*)(rax + 0x71)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x71)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x71)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    /* jo */
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax - 0x68))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rax - 0x68))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rax - 0x68))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rax - 0x68)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1400302E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - (*(u8*)(rdi + 0x69004754))));
    zf = ((u8)((u8)(r11)) == (u8)(*(u8*)(rdi + 0x69004754))); cf = ((u8)((u8)(r11)) < (u8)(*(u8*)(rdi + 0x69004754))); sf = ((u8)((((u8)(r11)) - (*(u8*)(rdi + 0x69004754)))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    /* scasd */
    rax = (rax & ~0xFFULL) | (u8)((((u8)((u8)(rax)) << ((1ULL) & 7)) | ((u8)((u8)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

} // namespace wow
