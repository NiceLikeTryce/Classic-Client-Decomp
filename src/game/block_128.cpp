#include "wow/types.h"

namespace wow {

extern void T_sub_14203C1D0();
void sub_14203C1D0() { T_sub_14203C1D0(); }

extern bool A_sub_14201A810(void*, bool);
void sub_14201A810(void* a, u32* b, u32 c) { if (A_sub_14201A810(a, *b == c)) *b = c; }

extern u32 T_sub_14203E380(void*, void*, void*, u32);

extern u8 g_sub_142012810[32][32];
void* sub_142012810(i32 c) { return g_sub_142012810[c]; }

extern void* g_sub_14203CC20; extern void (*fn_sub_14203CC20)(void*, void*);
void sub_14203CC20(void* a, void* b) { fn_sub_14203CC20(b, g_sub_14203CC20); }

extern void A_sub_142015010(u64, u32, void*, u32, u64, u64, void*, u32); void sub_142015010(u64 a, void* b, void* c, u32 d) { A_sub_142015010(a, 8, b, 4, 0, 0, c, d); }


extern void T_sub_1420220A0(u64, u32, void*, void*); void sub_1420220A0(u64 a, void* b, void* c) { T_sub_1420220A0(a, 0, b, c); }

extern u8 g_sub_1420227C0; extern void T_sub_1420227C0(void*, void*, u32); void sub_1420227C0(void* a, u32 b) { T_sub_1420227C0(&g_sub_1420227C0, a, b); }



u32 sub_14203E9A0(u8** p) { if (!p) return 0x24; u8* q = *p; if (!q || !*reinterpret_cast<u64*>(q + 0x90)) return 0x23; *reinterpret_cast<void**>(q + 0x80) = p; return 0; }

extern void A_sub_142021F00(u64, u64, u64, u64*); void sub_142021F00(u64 a, u64 b, u64 c, u64 d) { A_sub_142021F00(a, b, c, &d); }

extern void (*T_sub_14203CC00)(long long, u64); extern u64 g_sub_14203CC00; void sub_14203CC00(u64, i32 d) { T_sub_14203CC00((long long)d, g_sub_14203CC00); }


extern void T_sub_142035CF0(u8*); void sub_142035CF0(u8* p) { i32 i = *reinterpret_cast<i32*>(p + 0x68); i32 n = i - 1; *reinterpret_cast<i32*>(p + 0x68) = n; *reinterpret_cast<u64*>(p + 0x98) = n ? (*reinterpret_cast<u64**>(p + 0x70))[i - 2] : 0; T_sub_142035CF0(p); }

extern u8* g_sub_142021E90; extern u32 A_sub_142021E90(u8*, u8*, u32); extern u8 B_sub_142021E90(u32, u32, u8*, u32); u8 sub_142021E90(u8* p, u32 d) { u8* q = g_sub_142021E90; (*reinterpret_cast<u8**>(q + 0x1d18))[0xd1] = 1; if ((*reinterpret_cast<u8**>(q + 0x1d18))[0xd4]) return 0; return B_sub_142021E90(A_sub_142021E90(q, p, 0), d, p, 0); }

extern u32 A_sub_14203E380(u64, u64, u64, u32); u32 sub_14203E380(u64 a, u64 b, u64 c, u64* d) { *d = 0; if (!b) return 0x51; return A_sub_14203E380(a, b, c, 0x51600); }

extern u8 g_rip_142BDD258;
extern u8 g_rip_14329CDB8;
extern u8 g_rip_1428C64D0;
u64 F_141FE47F0_sub_14200B650(u64, u64, u64, u64);
u64 F_14200BE90_sub_14200B650(u64, u64, u64, u64);
u64 F_14200C7E0_sub_14200B650(u64, u64, u64, u64);
u64 F_141FD66F0_sub_142013F74(u64, u64, u64, u64);
u64 F_141FE60D0_sub_142013F74(u64, u64, u64, u64);
u64 F_141FEEEF0_sub_142013F74(u64, u64, u64, u64);
u64 F_141FEEF20_sub_142013F74(u64, u64, u64, u64);
u64 F_142015AD0_sub_142014FF0(u64, u64, u64, u64);
u64 F_14201D5D0_sub_14201CE80(u64, u64, u64, u64);
extern u8 g_rip_14329CDA8;
u64 F_141FE84C0_sub_142021F20(u64, u64, u64, u64);
u64 F_142021340_sub_142021F20(u64, u64, u64, u64);
u64 F_14203E2A0_sub_142021F20(u64, u64, u64, u64);
u64 F_141FE8520_sub_142021FE0(u64, u64, u64, u64);
u64 F_142021340_sub_142021FE0(u64, u64, u64, u64);
u64 F_142021F20_sub_142021FE0(u64, u64, u64, u64);
u64 F_14203E2A0_sub_142021FE0(u64, u64, u64, u64);
u64 F_142026EA1_sub_142026E17(u64, u64, u64, u64);
u64 F_142027A50_sub_142027BD6(u64, u64, u64, u64);
extern u8 g_rip_1426D4BFC;
u64 F_141FEE190_sub_142027FE0(u64, u64, u64, u64);
u64 F_142038BB0_sub_14202B200(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14202C9E3(u64, u64, u64, u64);
u64 F_141FEE730_sub_14202C9E3(u64, u64, u64, u64);
u64 F_141FEE750_sub_14202C9E3(u64, u64, u64, u64);
u64 F_14203AA90_sub_14202FE70(u64, u64, u64, u64);
u64 F_14203AA90_sub_14202FFE0(u64, u64, u64, u64);
u64 F_1420334B0_sub_142031D6D(u64, u64, u64, u64);
u64 F_142032638_sub_142032677(u64, u64, u64, u64);
u64 F_141FEE750_sub_142032A38(u64, u64, u64, u64);
u64 F_142033ED8_sub_142033ED5(u64, u64, u64, u64);
u64 F_14203AA90_sub_142036340(u64, u64, u64, u64);
u64 F_14203B4D0_sub_142036340(u64, u64, u64, u64);
extern u8 g_rip_1432A2418;
u64 F_14203B960_sub_14203BAD0(u64, u64, u64, u64);
extern u8 g_rip_142BDD520;
extern u8 g_rip_142BDD528;
extern u8 g_rip_1432A2420;
u64 F_1404FEE30_sub_14203CC40(u64, u64, u64, u64);
u64 F_14203EF7F_sub_14203EF4E(u64, u64, u64, u64);
u64 F_1404FF610_sub_14203F0D0(u64, u64, u64, u64);
u64 F_14203F0B2_sub_14203F0D0(u64, u64, u64, u64);
u64 F_14203F0B7_sub_14203F0D0(u64, u64, u64, u64);
u64 F_142047A00_sub_14203F400(u64, u64, u64, u64);
u64 F_14203F784_sub_14203F7E0(u64, u64, u64, u64);
u64 F_142047C00_sub_14203F7E0(u64, u64, u64, u64);

u64 sub_142002FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rcx)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rcx)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rcx)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142003280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14200328B;
    *(u16*)(rdx + 0x3b0) = (u16)((*(u16*)(rdx + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rdx + 0x3b0)) == 0);
    L_14200328B:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbp);
    return rax;
}

u64 sub_14200AB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14200B650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(2ULL);
    rcx = (u64)((u64)(&g_rip_1428C64D0));
    rdx = (u64)(rbx);
    rax = F_14200C7E0_sub_14200B650(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x1e4c) = (u16)(rax);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14200B68A;
    rax = F_14200BE90_sub_14200B650(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14200B68A:;
    rax = F_141FE47F0_sub_14200B650(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14200CB2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142013F74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x3f8ULL);
    if (!zf) goto L_142013FAB;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1fdc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142013FAB;
    rax = F_141FEEEF0_sub_142013F74(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142013FAB;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1f4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142013FAB;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1ee8));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141FD66F0_sub_142013F74(rcx, rdx, r8, r9);
    rax = F_141FEEF20_sub_142013F74(rcx, rdx, r8, r9);
    L_142013FAB:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FE60D0_sub_142013F74(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142014FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)(rax + 3);
    rdx = (u64)(u32)(rax + 8);
    rax = F_142015AD0_sub_142014FF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142018946(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201894E;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rsi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    goto L_142018960;
    L_14201894E:;
    rax = (u64)(0xffffffffffffffffULL);
    L_142018955:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142018955;
    rsi = (u64)(u32)((u32)(rax));
    L_142018960:;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x20));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_14201CE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 6);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14201D5D0_sub_14201CE80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420217BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0xaULL)));
    zf = ((u32)((((u32)(rax)) << (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142021F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbp = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    rax = (u64)(*(u16*)(r10 + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rsi = (u64)(*(u16*)(r10 + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rsi + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142021F6D;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142021F6D:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)(0xc01ULL);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rbx + 0x3554);
    rcx = (u64)(rdi);
    rax = F_14203E2A0_sub_142021F20(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(r14);
    rax = F_141FE84C0_sub_142021F20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r9 = (u64)(rbx + 0x3554);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_142021340_sub_142021F20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142021FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbp = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    rax = (u64)(*(u16*)(r10 + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rsi = (u64)(*(u16*)(r10 + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rsi + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14202202D;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14202202D:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)(0xc01ULL);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rbx + 0x3554);
    rcx = (u64)(rdi);
    rax = F_14203E2A0_sub_142021FE0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_141FE8520_sub_142021FE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r9 = (u64)(rbx + 0x3554);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_142021340_sub_142021FE0(rcx, rdx, r8, r9);
    r9 = (u64)(r8);
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142021F20_sub_142021FE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142022290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x379cb7fd) = (u16)((*(u16*)(rbx - 0x379cb7fd)) - 1); zf = ((u16)(*(u16*)(rbx - 0x379cb7fd)) == 0);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rdi));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142026E17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x11) = (u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142026E2B;
    *(u16*)(rdi + 0x9c) = (u16)(0ULL);
    return F_142026EA1_sub_142026E17(rcx, rdx, r8, r9);
    L_142026E2B:;
    rcx = (u64)((long long)(signed char)(*(u8*)(rbx + 0x1e8)));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142027BD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142027A50_sub_142027BD6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142027C61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142027FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rcx = (u64)(rsi);
    rax = F_141FEE190_sub_142027FE0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x3330) = (u16)(0x7f7fffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420281B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14202B200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(*(u8*)(rcx + 0x1f7));
    rcx = (u64)(*(u16*)(rcx + 0x1a8));
    rdx = (u64)(*(u16*)(r9 + 0x328));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142038BB0_sub_14202B200(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14202C10A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((u32)(rdx));
    r11 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14202C6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14202C9E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141FEE730_sub_14202C9E3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x1c8));
    r15 = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14202CA24;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x1c0)));
    r8 = (u64)(rcx + rcx*2);
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14202C9E3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1c8));
    rax = F_141FEE750_sub_14202C9E3(rcx, rdx, r8, r9);
    L_14202CA24:;
    *(u16*)(rbx + 0x1c8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x1c4) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x1c0) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14202E11A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    *(u16*)(rcx + 0x48) = (u16)(rdx);
    *(u16*)(rcx + 0x50) = (u16)((u16)(rdx));
    *(u8*)(rcx + 0x56) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x60) = (u16)(rdx);
    *(u16*)(rcx + 0x58) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x68) = (u16)((u16)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_14202FE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14202FE7B;
    rax = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rax + rcx*8 - 0x10));
    L_14202FE7B:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    rax = F_14203AA90_sub_14202FE70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14202FFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) + (0x18ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) + (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) + (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_142030019;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x68)));
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142030001;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14203000A;
    L_142030001:;
    rax = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rax + rcx*8 - 0x10));
    L_14203000A:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    rax = F_14203AA90_sub_14202FFE0(rcx, rdx, r8, r9);
    L_142030019:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142030430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142031CBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142031CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142031D6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1420334B0_sub_142031D6D(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x28));
    r10 = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142032677(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xebc78b48ULL);
    rbx = (rbx & ~0xFFULL) | (u8)(0x49ULL);
    rax = (u64)(u32)((u32)(rax));
    return F_142032638_sub_142032677(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142032A38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142032A52;
    *(u16*)(rbx + 8) = (u16)(rbp);
    rax = F_141FEE750_sub_142032A38(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    L_142032A52:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142032A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1420338D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420338D1:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    r9 = (u64)(*(u16*)(rsi + rax));
    { u16 _a = (u16)(*(u16*)(r9 + 0x54)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14203392F;
    r11 = (u64)((long long)(short)(*(u16*)(r9 + 0x18)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(0x852026ULL);
    L_1420338F1:;
    r10 = (u64)(u32)(*(u16*)(rsp + rdx*2 + 0xb0));
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14203391F;
    rax = (u64)(*(u16*)(r9 + 0x20));
    r8 = (u64)(u32)(*(u16*)(rax + r10*2));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14203391F;
    rax = (u64)(*(u16*)(r9 + 0x30));
    rcx = (u64)(r8 + r8*4);
    rcx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203392A;
    L_14203391F:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420338F1;
    goto L_14203392F;
    L_14203392A:;
    *(u16*)(r9 + 0x54) = (u16)((u16)(r10));
    L_14203392F:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420338D1;
    r15 = (u64)(*(u16*)(rsp + 0xc0));
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142033A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142033ED5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142033ED8_sub_142033ED5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142036340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rdi + 0x68);
    rax = F_14203B4D0_sub_142036340(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x68));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi + 0x70));
    *(u16*)(rax + rcx*8) = (u16)(rsi);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x68) = (u16)((*(u16*)(rdi + 0x68)) + 1); zf = ((u16)(*(u16*)(rdi + 0x68)) == 0);
    *(u16*)(rdi + 0x98) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14203AA90_sub_142036340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203842E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14203B035(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14203B470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rdx*8) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rcx + 6));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rdx + 6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14203B49F;
    if (!cf) goto L_14203B492;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_14203B492:;
    rcx = (u64)(u32)(*(u16*)(rcx + 4));
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14203B4A5;
    L_14203B49F:;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    L_14203B4A5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_14203BAC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1432A2418));
    rax = (u64)(u32)(*(u8*)(rbx + 2));
    return rax;
}

u64 sub_14203BAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0xfffffULL)));
    zf = ((u64)(((rcx) + (0xfffffULL))) == 0); sf = ((u64)(((rcx) + (0xfffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14203B960_sub_14203BAD0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (5ULL)));
    zf = ((u64)(((rbx) + (5ULL))) == 0); sf = ((u64)(((rbx) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14203C25E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rcx));
    r12 = (u64)(u32)((u32)(rcx));
    r13 = (u64)(((r13) << (2ULL)));
    zf = ((u64)(((r13) << (2ULL))) == 0); sf = ((u64)(((r13) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x48) = (u16)(r10);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14203CC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203CC70;
    rdx = (u64)(*(u16*)(&g_rip_1432A2420));
    rcx = (u64)((long long)(i32)((u32)(r8)));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD520)))(rcx, rdx, r8, r9);
    L_14203CC70:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203CC92;
    rdx = (u64)(*(u16*)(&g_rip_1432A2420));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD528)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203CC92:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14203CCE0;
    rdx = (u64)(*(u16*)(&g_rip_1432A2420));
    rcx = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD520)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_14203CC40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432A2420));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD528)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203CCE0:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14203E990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r12 + 0x10));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203ED60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203ED83;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203ED83;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203ED83:;
    rax = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_14203EF4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xc) = (u16)((u32)(r12));
    *(u16*)(rbx + 0x38) = (u16)(r12);
    *(u16*)(rbx + 0x20) = (u16)(r12);
    *(u16*)(rbx + 0x28) = (u16)(r12);
    return F_14203EF7F_sub_14203EF4E(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rdi = (u64)(u32)(6ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r15 + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203F0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F0EA;
    rdx = (u64)(r14);
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x10)))(rcx, rdx, r8, r9);
    L_14203F0EA:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14203F10A;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(rbp*8);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx - 8);
    rax = F_1404FF610_sub_14203F0D0(rcx, rdx, r8, r9);
    L_14203F10A:;
    rax = (u64)(rsi + 0x40);
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(rbx + 1);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x38));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14203F154;
    r10 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r8 = (u64)(rax*8);
    L_14203F130:;
    r9 = (u64)(*(u16*)(rsi + 0x40));
    rax = (u64)(u32)(rdx - 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(r10);
    if (zf) goto L_14203F142;
    rax = (u64)(*(u16*)(r9 + r8));
    L_14203F142:;
    *(u16*)(r9 + r8 - 8) = (u16)(rax);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x38));
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14203F130;
    L_14203F154:;
    rax = (u64)(u32)(rdx - 1);
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsi + 0x88)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14203F16E;
    *(u16*)(rsi + 0x88) = (u16)(0ULL);
    L_14203F16E:;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rax + 0x98));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F18A;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    L_14203F18A:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x10)))(rcx, rdx, r8, r9);
    return F_14203F0B2_sub_14203F0D0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x40) = (u16)(r14);
    return F_14203F0B7_sub_14203F0D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203F400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0xd0));
    *(u16*)(rax + 0x58) = (u16)((*(u16*)(rax + 0x58)) - 1); zf = ((u16)(*(u16*)(rax + 0x58)) == 0);
    rax = (u64)(*(u16*)(rcx + 0xd0));
    { u16 _a = (u16)(*(u16*)(rax + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14203F41F;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203F41F:;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx + 0x90));
    rsi = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(rdi + 0x20);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F454;
    rdx = (u64)(*(u16*)(r8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F454;
    L_14203F445:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14203F469;
    rdx = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203F445;
    L_14203F454:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0x23ULL);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203F469:;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F47B;
    *(u16*)(rcx + 8) = (u16)(rax);
    goto L_14203F47E;
    L_14203F47B:;
    *(u16*)(r8) = (u16)(rax);
    L_14203F47E:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F488;
    *(u16*)(rax) = (u16)(rcx);
    goto L_14203F48C;
    L_14203F488:;
    *(u16*)(r8 + 8) = (u16)(rcx);
    L_14203F48C:;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x10)))(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_142047A00_sub_14203F400(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x23ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14203F4B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14203F598(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_14203F7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F7F2;
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdi + 0x80) = (u16)(rax);
    L_14203F7F2:;
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_142047C00_sub_14203F7E0(rcx, rdx, r8, r9);
    return F_14203F784_sub_14203F7E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203F810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14203F8B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203FAE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x90));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

extern u8 g_rip_1428C65B8;
extern u8 g_rip_1428C65C8;
extern u8 g_rip_1428C65E0;
extern u8 g_rip_1428C65F8;
extern u8 g_rip_1428C6608;
extern u8 g_rip_1428C6618;
extern u8 g_rip_1428C6628;
u64 F_14024ABA0_sub_142001E84(u64, u64, u64, u64);
extern u8 g_rip_142BDD250;
u64 F_1404FEE30_sub_142002E00(u64, u64, u64, u64);
extern u8 g_rip_1428C8830;
extern u8 g_rip_1428C8840;
u64 F_141FE8860_sub_1420142E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142018968(u64, u64, u64, u64);
u64 F_142002CA0_sub_142018968(u64, u64, u64, u64);
extern u8 g_rip_1425F4B20;
extern u8 g_rip_1428C88B8;
u64 F_14203E250_sub_142019A30(u64, u64, u64, u64);
u64 F_14202174C_sub_142021680(u64, u64, u64, u64);
extern u8 g_rip_1425E9A3C;
extern u8 g_rip_1425EA654;
extern u8 g_rip_1425F6C68;
u64 F_142020A70_sub_142022840(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
u64 F_141FEE750_sub_142031D1C(u64, u64, u64, u64);

u64 sub_142001E84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(rbp - 0xc);
    rcx = (u64)(rdi);
    r8 = (u64)(rbp - 0x10);
    rdx = (u64)((u64)(&g_rip_1428C65B8));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142001EDC;
    rax = (u64)(u32)(*(u16*)(rbp - 0x10));
    *(u16*)(rbp + 0x20) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0xc));
    *(u16*)(rbp + 0x22) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142001EDC:;
    r8 = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1428C65C8));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142001F0A;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142001F0A:;
    r9 = (u64)(rbp - 0xc);
    rcx = (u64)(rdi);
    r8 = (u64)(rbp - 0x10);
    rdx = (u64)((u64)(&g_rip_1428C65E0));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142001F4C;
    rax = (u64)(u32)(*(u16*)(rbp - 0x10));
    *(u16*)(rbp + 0x20) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0xc));
    *(u16*)(rbp + 0x22) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142001F4C:;
    r8 = (u64)(rbp - 8);
    rcx = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1428C65F8));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142001F7E;
    { u16 _a = (u16)(*(u16*)(rbp - 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbx + 0x1e) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142001F7E:;
    r9 = (u64)(rbp - 8);
    rcx = (u64)(rdi);
    r8 = (u64)(rbp + 0x20);
    rdx = (u64)((u64)(&g_rip_1428C6608));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142001FB8;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 8));
    *(u16*)(rbx + 0x1c) = (u16)((u16)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142001FB8:;
    r8 = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1428C6618));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142001FEF;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(0xffffffffULL);
    *(u16*)(rbx + 0x1c) = (u16)((u16)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142001FEF:;
    r8 = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1428C6628));
    rax = F_14024ABA0_sub_142001E84(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14200200D;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    L_14200200D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142002E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + rax - 1) = (u8)(((*(u8*)(rsi + rax - 1)) << (0x80ULL)));
    zf = ((u8)(((*(u8*)(rsi + rax - 1)) << (0x80ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rax - 1)) << (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(3ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142002E63;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142002E00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142002E56;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142002E56;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_142002E56:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_142002E63:;
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14200330F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsi = (u64)(u32)((u32)(rdi));
    if ((!zf && (sf == of))) { rsi = (u64)(u32)((u32)(rax)); }
    return rax;
}

u64 sub_1420142E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_1428C8830));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1428C8840));
    if (zf) { rdx = (u64)(r8); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141FE8860_sub_1420142E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142018968(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + rsi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420189DA;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142018A3A;
    rax = (u64)(u32)(0x100ULL);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    r15 = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u32)(rsi));
    if ((zf || (sf != of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(rsi*4);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420189A4;
    rax = (u64)(u32)(0x20ULL);
    goto L_1420189A9;
    L_1420189A4:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rdx)); }
    L_1420189A9:;
    rbx = (u64)(u32)(rcx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15 + 0x22c8);
    rdx = (u64)(u32)(rbx + 1);
    rax = F_142002CA0_sub_142018968(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x22d0));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x22ec) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x20));
    r15 = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rbx));
    L_1420189DA:;
    rbx = (u64)(r14);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420189FE;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rcx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_142018968(rcx, rdx, r8, r9);
    L_1420189FE:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rsi)));
    rax = F_1404FEE30_sub_142018968(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142018A2D;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    L_142018A2D:;
    *(u16*)(rdi + 0x20) = (u16)(((*(u16*)(rdi + 0x20)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + 0x20)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x20)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u8*)(rdi + 0x28) = (u8)(1ULL);
    L_142018A3A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142019A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_142019A3D;
    { u8 _a = (u8)(*(u8*)(rcx + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142019AE3;
    L_142019A3D:;
    rdx = (u64)(r10);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019A69;
    L_142019A45:;
    rax = (u64)(rdx + 1);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142019A57;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142019A69;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    L_142019A57:;
    if (!zf) { rax = (u64)(rdx); }
    r8 = (u64)(u32)(*(u8*)(rax + 1));
    rdx = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019A45;
    L_142019A69:;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (u64)(rdx);
    if (!zf) goto L_142019B34;
    r8 = (r8 & ~0xFFULL) | (u8)(0x25ULL);
    L_142019A80:;
    rax = (u64)(u32)(r8 - 0x41);
    r11 = (u64)(u32)((long long)(signed char)((u8)(r8)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142019A9E;
    rcx = (u64)(u32)(r11 - 0x41);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x900ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019AC9;
    L_142019A9E:;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - (0x61ULL)));
    zf = ((u8)((u8)(r8)) == (u8)(0x61ULL)); cf = ((u8)((u8)(r8)) < (u8)(0x61ULL)); sf = ((u8)((((u8)(r8)) - (0x61ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142019ABA;
    rcx = (u64)(u32)(r11 - 0x61);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x2480a80ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019AC9;
    L_142019ABA:;
    r8 = (u64)(u32)(*(u8*)(r9 + 1));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019A80;
    goto L_142019ACC;
    L_142019AC9:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    L_142019ACC:;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142019B34;
    { u8 _a = (u8)(*(u8*)(r9 - 1)), _b = (u8)(0x66ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142019B34;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142019AEF;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142019AEF;
    L_142019AE3:;
    rax = (u64)((u64)(&g_rip_1425F4B20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_142019AEF:;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rdx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r9);
    r9 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    r8 = (u64)((u64)(&g_rip_1428C88B8));
    rdx = (u64)(u32)(0xc01ULL);
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rcx = (u64)(rbx + 0x3554);
    rax = F_14203E250_sub_142019A30(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x3554);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_142019B34:;
    rax = (u64)(r10);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14201DC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((long long)(short)(*(u16*)(rcx)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14201DC6B;
    rdx = (u64)(*(u16*)(rcx + 8));
    L_14201DC40:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201DC4D;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x14));
    { u16 _a = (u16)(*(u16*)(rax + 0x14)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_14201DC61;
    L_14201DC4D:;
    rcx = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201DC61;
    { u8 _a = (u8)(*(u8*)(rcx + 0xd0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rax = (u64)(rdx); }
    L_14201DC61:;
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14201DC40;
    L_14201DC6B:;
    return rax;
    return rax;
}

u64 sub_142021680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(r14)) >> ((8ULL) & 31)) & 1;
    if (!cf) goto L_142021692;
    r15 = (u64)(u32)((u8)(rdx));
    return F_14202174C_sub_142021680(rcx, rdx, r8, r9);
    L_142021692:;
    rsi = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u8 _r = (u8)(*(u8*)(rsi + 0x1e58)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rsi + 0x1d18));
    return rax;
}

u64 sub_142022840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)((u64)(&g_rip_1425EA654));
    rdx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1425F6C68));
    if (!zf) { r8 = (u64)(rax); }
    rcx = (u64)((u64)(&g_rip_1425E9A3C));
    return F_142020A70_sub_142022840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142029400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(*(u16*)(rax + 0x21e8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142029416;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_142029416:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14202941D;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x7c));
    L_14202941D:;
    { u8 _a = (u8)(*(u8*)(rdx + 0x1f9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142029439;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rdx + 0x1e3)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142029439;
    L_142029431:;
    rax = (u64)((u64)(&g_rip_1425E1615));
    return rax;
    L_142029439:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)((long long)(short)(*(u16*)(rcx + rax + 0x50)));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142029431;
    rax = (u64)(r8);
    rax = (u64)(((rax) + (*(u16*)(rdx + 0x1a0))));
    zf = ((u64)(((rax) + (*(u16*)(rdx + 0x1a0)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdx + 0x1a0)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14202B630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r11 = (u64)(u32)(0ULL);
    rdi = (u64)(u32)((u32)(r11));
    rbp = (u64)((long long)(i32)((u32)(rcx)));
    rsi = (u64)(u32)((u32)(rdx));
    r9 = (u64)(*(u16*)(rax + 0x21e8));
    rax = (u64)(u32)((u8)(r8));
    { u16 _r = (u16)(*(u16*)(r9 + 4)) & (u16)(0x4000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) { rdi = (u64)(u32)((u32)(rax)); }
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14202B6AE;
    rax = (u64)(u32)(*(u16*)(r9 + 0x74));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14202B6AE;
    r10 = (u64)(*(u16*)(r9 + 0x18));
    rbx = (u64)(u32)((u32)(rax));
    r10 = (u64)(((r10) + (0x56ULL)));
    zf = ((u64)(((r10) + (0x56ULL))) == 0); sf = ((u64)(((r10) + (0x56ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14202B690:;
    rcx = (u64)(u32)(*(u8*)(r10));
    r10 = (u64)(r10 + 0x68);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u8)(r8));
    rdx = (u64)(u32)((u32)(rcx));
    if ((sf == of)) { rdx = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)((u8)(rdx));
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14202B690;
    L_14202B6AE:;
    rbx = (u64)(((long long)(rbp) * (long long)(0x68ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(r9 + 0x18))));
    zf = ((u64)(((rbx) + (*(u16*)(r9 + 0x18)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r9 + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) ^ (*(u8*)(rbx + 0x65))));
    zf = ((u8)((((u8)(rsi)) ^ (*(u8*)(rbx + 0x65)))) == 0); sf = ((u8)((((u8)(rsi)) ^ (*(u8*)(rbx + 0x65)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) & (3ULL)));
    zf = ((u8)((((u8)(rsi)) & (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x65) = (u8)(((*(u8*)(rbx + 0x65)) ^ ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(rbx + 0x65)) ^ ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x65)) ^ ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x65)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202B6CE;
    *(u8*)(rbx + 0x56) = (u8)(0xffULL);
    goto L_14202B6E4;
    L_14202B6CE:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x56)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14202B76A;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202B6E4;
    L_14202B6DD:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14202B6E0:;
    *(u8*)(rbx + 0x56) = (u8)((u8)(r8));
    L_14202B6E4:;
    { u16 _a = (u16)(*(u16*)(r9 + 0x74)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14202B745;
    r8 = (u64)(r11);
    L_14202B6F0:;
    rdx = (u64)(*(u16*)(r9 + 0x18));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14202B705;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202B705;
    *(u8*)(rdx + 0x56) = (u8)(0xffULL);
    L_14202B705:;
    { u8 _a = (u8)(*(u8*)(rdx + 0x56)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14202B738;
    r10 = (u64)(u32)(*(u8*)(rdx + 0x65));
    rcx = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> (((u32)(rcx)) & 31)) & 1;
    if (cf) goto L_14202B738;
    rax = (u64)(u32)((u8)(r10));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rdx + 0x66))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx + 0x66)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx + 0x66)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (3ULL)));
    zf = ((u8)((((u8)(rax)) & (3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r10))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r10)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x65) = (u8)((u8)(rax));
    *(u8*)(r9 + 0x1fc) = (u8)(1ULL);
    L_14202B738:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    r8 = (u64)(((r8) + (0x68ULL)));
    zf = ((u64)(((r8) + (0x68ULL))) == 0); sf = ((u64)(((r8) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(*(u16*)(r9 + 0x74)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14202B6F0;
    L_14202B745:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r9 + 0x1fc) = (u8)(1ULL);
    *(u8*)(r9 + 0x200) = (u8)(1ULL);
    return rax;
    L_14202B76A:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14202B6DD;
    r8 = (r8 & ~0xFFULL) | (u8)(((u8)(r8)) + 1); zf = ((u8)((u8)(r8)) == 0);
    goto L_14202B6E0;
    return rax;
}

u64 sub_14202C650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202C665;
    rcx = (u64)(u32)(rdx + rdx);
    r8 = (u64)(u32)((((u32)(r8)) | (4ULL)));
    zf = ((u32)((((u32)(r8)) | (4ULL))) == 0); sf = ((u32)((((u32)(r8)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_14202C665:;
    { u16 _r = (u16)(*(u16*)(rdi + 4)) & (u16)(0x8000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x18));
    if (!zf) goto L_14202C677;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202C67D;
    L_14202C677:;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL)));
    zf = ((u32)((((u32)(r8)) | (1ULL))) == 0); sf = ((u32)((((u32)(r8)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_14202C67D:;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (2ULL)));
    zf = ((u8)((((u8)(r8)) << (2ULL))) == 0); sf = ((u8)((((u8)(r8)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (3ULL)));
    zf = ((u8)((((u8)(rdx)) & (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 0x66) = (u8)((u8)(r9));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (2ULL)));
    zf = ((u8)((((u8)(r8)) << (2ULL))) == 0); sf = ((u8)((((u8)(r8)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rbp))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r10 + 0x56)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r10 + 0x65) = (u8)((u8)(r8));
    if (zf) goto L_14202C6C5;
    rdx = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rdx)) >> (((u32)(rax)) & 31)) & 1;
    if (cf) goto L_14202C6C5;
    rax = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r9))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r9)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (3ULL)));
    zf = ((u8)((((u8)(rax)) & (3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 0x65) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x1fc) = (u8)(1ULL);
    L_14202C6C5:;
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14202F269(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x55ULL)));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0x23ULL)));
    zf = ((u32)((((u32)(rax)) + (0x23ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x23ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x55ULL)));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0x23ULL)));
    zf = ((u32)((((u32)(rax)) + (0x23ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x23ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x55ULL)));
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0x23ULL)));
    zf = ((u32)((((u32)(rax)) + (0x23ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x23ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142031D1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    L_142031D20:;
    rax = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rcx + 0x28);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rax = (u64)(u32)((u32)(rsi)); }
    rsi = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142031D20;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142031D4B;
    *(u16*)(rbx) = (u16)(rdi);
    rax = F_141FEE750_sub_142031D1C(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_142031D4B:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142031D61;
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    rax = F_141FEE750_sub_142031D1C(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_142031D61:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x56) = (u8)((u8)(rdi));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbx + 0x68) = (u16)((u16)(rax));
    return rax;
}

u64 sub_14203BC19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14203FEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203FF64;
    rcx = (u64)(*(u16*)(rcx + 0x88));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203FF64;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14203FF64;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14203FF24;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203FF64;
    L_14203FF24:;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    rsi = (u64)(*(u16*)(rdi + 0x88));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203FF5F;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203FF5F;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    L_14203FF40:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14203FF40;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rcx));
    L_14203FF5F:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_14203FF64:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203FF71;
    *(u16*)(r14) = (u16)((u32)(rax));
    L_14203FF71:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_142008404_sub_1420083D5(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E72D4;
extern u8 g_rip_14269DBEC;
extern u8 g_rip_1428C8B90;
u64 F_141FD41E0_sub_14200F650(u64, u64, u64, u64);
u64 F_141FF3370_sub_14200F650(u64, u64, u64, u64);
u64 F_14200D490_sub_14200F650(u64, u64, u64, u64);
u64 F_14201C040_sub_14200F650(u64, u64, u64, u64);
u64 F_142013A20_sub_1420131A0(u64, u64, u64, u64);
u64 F_142013A20_sub_1420131F0(u64, u64, u64, u64);
u64 F_142013A20_sub_142013250(u64, u64, u64, u64);
extern u8 g_rip_1428C88F0;
extern u8 g_rip_1428C88F8;
u64 F_141FD3AE0_sub_142013360(u64, u64, u64, u64);
u64 F_141FD5320_sub_142013360(u64, u64, u64, u64);
u64 F_141FE5980_sub_142013360(u64, u64, u64, u64);
u64 F_141FE70F0_sub_142013360(u64, u64, u64, u64);
u64 F_141FF3CF0_sub_142013360(u64, u64, u64, u64);
u64 F_141FF3D10_sub_142013360(u64, u64, u64, u64);
u64 F_141FF4570_sub_142013360(u64, u64, u64, u64);
u64 F_141FF49F0_sub_142013360(u64, u64, u64, u64);
u64 F_141FF8500_sub_142013360(u64, u64, u64, u64);
u64 F_142013500_sub_142013360(u64, u64, u64, u64);
u64 F_142020C80_sub_142013360(u64, u64, u64, u64);
u64 F_142013500_sub_142013A00(u64, u64, u64, u64);
u64 F_1420367E0_sub_14201AD92(u64, u64, u64, u64);
u64 F_14201D5D0_sub_14201CEC0(u64, u64, u64, u64);
u64 F_14201D5D0_sub_14201CF10(u64, u64, u64, u64);
u64 F_14201D0F0_sub_14201D5B0(u64, u64, u64, u64);
u64 F_141FD3AE0_sub_14201D5D0(u64, u64, u64, u64);
u64 F_141FD5320_sub_14201D5D0(u64, u64, u64, u64);
u64 F_141FF4570_sub_14201D5D0(u64, u64, u64, u64);
u64 F_141FF49F0_sub_14201D5D0(u64, u64, u64, u64);
u64 F_142022870_sub_14201DB90(u64, u64, u64, u64);
u64 F_141FD63A0_sub_1420209A0(u64, u64, u64, u64);
u64 F_142015CC0_sub_1420209A0(u64, u64, u64, u64);
u64 F_141FEEEF0_sub_1420220B0(u64, u64, u64, u64);
u64 F_141FEEF20_sub_1420220B0(u64, u64, u64, u64);
u64 F_141FF3CF0_sub_1420220B0(u64, u64, u64, u64);
u64 F_141FF9CA0_sub_1420220B0(u64, u64, u64, u64);
u64 F_141FFEC50_sub_1420220B0(u64, u64, u64, u64);
extern u8 g_rip_1428C8C08;
u64 F_141FEC0B0_sub_142022170(u64, u64, u64, u64);
u64 F_141FF4570_sub_142022170(u64, u64, u64, u64);
u64 F_141FEC0B0_sub_1420221D0(u64, u64, u64, u64);
u64 F_141FF4610_sub_1420221D0(u64, u64, u64, u64);
u64 F_141FE7DA0_sub_1420225D0(u64, u64, u64, u64);
u64 F_141FF5600_sub_1420225D0(u64, u64, u64, u64);
u64 F_141FF5910_sub_1420225D0(u64, u64, u64, u64);
u64 F_141FE7E30_sub_142027470(u64, u64, u64, u64);
u64 F_142038BB0_sub_14202767F(u64, u64, u64, u64);
u64 F_142038BB0_sub_142027980(u64, u64, u64, u64);
u64 F_142038BB0_sub_142027A16(u64, u64, u64, u64);
u64 F_1420301C0_sub_1420285C0(u64, u64, u64, u64);
u64 F_142035CB0_sub_1420285C0(u64, u64, u64, u64);
u64 F_142038BB0_sub_14202B080(u64, u64, u64, u64);
u64 F_141FED8C0_sub_14202CE3B(u64, u64, u64, u64);
u64 F_142030440_sub_14202E313(u64, u64, u64, u64);
extern u8 g_rip_1425E3CA8;
u64 F_14202F46D_sub_14202F3B5(u64, u64, u64, u64);
u64 F_141FEE750_sub_14202F730(u64, u64, u64, u64);
u64 F_14202F780_sub_14202F730(u64, u64, u64, u64);
u64 F_141FF39E0_sub_1420312F0(u64, u64, u64, u64);
u64 F_142030440_sub_1420312F0(u64, u64, u64, u64);
u64 F_141FF39E0_sub_142031BD0(u64, u64, u64, u64);
u64 F_14202E720_sub_142031BD0(u64, u64, u64, u64);
u64 F_142030440_sub_142031BD0(u64, u64, u64, u64);
u64 F_14202F050_sub_1420332E8(u64, u64, u64, u64);
u64 F_14203CCF0_sub_1420332E8(u64, u64, u64, u64);
u64 F_14203A9A0_sub_142035CB0(u64, u64, u64, u64);
u64 F_14203A9A0_sub_142036220(u64, u64, u64, u64);
u64 F_14203A9A0_sub_142036240(u64, u64, u64, u64);
u64 F_14203B5B0_sub_142036240(u64, u64, u64, u64);
u64 F_141FF39E0_sub_142036520(u64, u64, u64, u64);
u64 F_14202E720_sub_142036520(u64, u64, u64, u64);
extern u8 g_rip_14269C760;
extern u8 g_rip_1428CF8D0;
u64 F_141FF39E0_sub_142036AB0(u64, u64, u64, u64);
u64 F_14202E720_sub_142036AB0(u64, u64, u64, u64);
u64 F_14203AE90_sub_142036AB0(u64, u64, u64, u64);
u64 F_14203B4D0_sub_142036AB0(u64, u64, u64, u64);
u64 F_14203B290_sub_14203AB70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14203B290(u64, u64, u64, u64);
u64 F_141FEE730_sub_14203B290(u64, u64, u64, u64);
u64 F_141FEE750_sub_14203B290(u64, u64, u64, u64);
u64 F_14203B4D0_sub_14203B290(u64, u64, u64, u64);

u64 sub_142000E28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x64ULL)));
    zf = ((u8)((((u8)(rax)) & (0x64ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x64ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x58) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x5c) = (u16)(xmm[2]);
    if ((cf || zf)) goto L_142000E48;
    *(u16*)(rsp + 0x58) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[3]);
    L_142000E48:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_1420038E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0xc0));
    xmm[8] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    r9 = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_142004690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1420046D0;
    { u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[11]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1420046AA;
    { u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1420046AE;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1420046AE;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420046AE;
    L_1420046AA:;
    xmm[7] = (u64)(xmm[11]);
    L_1420046AE:;
    { u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[10]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1420046C6;
    { u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1420046CA;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1420046CA;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420046CA;
    L_1420046C6:;
    xmm[7] = (u64)(xmm[10]);
    L_1420046CA:;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1420046D9;
    L_1420046D0:;
    *(u16*)(r14) = (u16)(xmm[7]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1420046DB;
    L_1420046D9:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420046DB:;
    xmm[7] = (u64)(*(u16*)(rsp + 0xa0));
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    return rax;
}

u64 sub_142007FC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142007FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r8);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420083D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _d = (u16)(*(u16*)(rbx + 0x27)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    xmm[6] = (u64)(0);
    return F_142008404_sub_1420083D5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14200D869(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x110) = (u16)(r15);
    r9 = (u64)(rbp + 0x7f);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[7]);
    r8 = (u64)(rbp + 0x77);
    return rax;
}

u64 sub_14200DED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x88)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14200DEEC;
    rdi = (u64)(u32)(0x17ULL);
    goto L_14200DEF3;
    { u8 _a = (u8)(*(u8*)(rsp + 0x88)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    L_14200DEEC:;
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdi = (u64)(u32)((((u32)(rdi)) + (0x15ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x15ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14200DEF3:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    rcx = (u64)(u32)((u32)(rdi));
    xmm[1] = (u64)(xmm[6]);
    return rax;
}

u64 sub_14200E220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x128eb80ULL)));
    zf = ((u32)((((u32)(rax)) + (0x128eb80ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x128eb80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x1d18));
    *(u16*)(rcx + 0x168) = (u16)((u32)(r15));
    r15 = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rcx + 0x16c) = (u16)(xmm[9]);
    *(u16*)(rcx + 0x164) = (u16)((u32)(rbp));
    xmm[9] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x17c) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(u32)((u8)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14200F650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x128d753ULL)));
    zf = ((u32)((((u32)(rax)) + (0x128d753ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x128d753ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rcx + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14200F677;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1f4));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) + (6ULL)));
    zf = ((u32)((((u32)(rcx)) + (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14201C040_sub_14200F650(rcx, rdx, r8, r9);
    L_14200F677:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72D4));
    rdx = (u64)(rbp + 0x77);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x77) = (u16)(xmm[0]);
    rcx = (u64)((u64)(&g_rip_1428C8B90));
    *(u16*)(rbp + 0x7b) = (u16)(0ULL);
    xmm[6] = (u64)(0);
    rax = F_14200D490_sub_14200F650(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14200F6B3;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14269DBEC));
    rax = F_141FF3370_sub_14200F650(rcx, rdx, r8, r9);
    L_14200F6B3:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14269DBEC));
    rax = F_141FD41E0_sub_14200F650(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142011804(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rbx + 8));
    xmm[2] = (u64)(*(u16*)(rbx + 4));
    xmm[1] = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1420131A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)((u32)(r9));
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)(r11 + 0x28);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 2);
    rax = (u64)(r11 + 0x20);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    rax = F_142013A20_sub_1420131A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420131F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)((u32)(r9));
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    r9 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)(r11 + 0x28);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 1);
    rax = (u64)(r11 + 0x20);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    rax = F_142013A20_sub_1420131F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142013250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(u32)((u32)(r9));
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)(r11 + 0x28);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    rax = (u64)(r11 + 0x20);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    rax = F_142013A20_sub_142013250(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142013360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141FF4570_sub_142013360(rcx, rdx, r8, r9);
    rax = F_141FD3AE0_sub_142013360(rcx, rdx, r8, r9);
    rax = F_141FD5320_sub_142013360(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)(u32)(2ULL);
    rax = F_141FF49F0_sub_142013360(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)(0x80000000ULL);
    rdi = (u64)(u32)(*(u16*)(rsp + 0xc8));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(r14));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rdx = (u64)(u32)((u32)(rax)); }
    if ((sf == of)) goto L_1420133A0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rdi)); }
    L_1420133A0:;
    r13 = (u64)(*(u16*)(rsp + 0xd0));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    r8 = (u64)(u32)(0x200000ULL);
    rcx = (u64)((u64)(&g_rip_1428C88F0));
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    rdx = (u64)(u32)(rbp + 4);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rsp + 0xe0))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0xe0)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rsp + 0xe0)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r8 = (u64)(r15);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142013500_sub_142013360(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = F_141FF3D10_sub_142013360(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x1688));
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_142013360(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142013420;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rbx)); }
    L_142013420:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0x7fffffffULL);
    xmm[3] = (u64)(xmm[6]);
    if ((sf == of)) { rdi = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(r14);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rax = (u64)(u32)(0x200000ULL);
    rcx = (u64)((u64)(&g_rip_1428C88F8));
    if (zf) { rbp = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)(4ULL);
    rax = (u64)(*(u16*)(rsp + 0xd8));
    rbp = (u64)(u32)((((u32)(rbp)) | (*(u16*)(rsp + 0xe0))));
    zf = ((u32)((((u32)(rbp)) | (*(u16*)(rsp + 0xe0)))) == 0); sf = ((u32)((((u32)(rbp)) | (*(u16*)(rsp + 0xe0)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbp));
    if (!zf) { r13 = (u64)(rax); }
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142013500_sub_142013360(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141FF3D10_sub_142013360(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x1688));
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_142013360(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_141FE70F0_sub_142013360(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_142020C80_sub_142013360(rcx, rdx, r8, r9);
    rax = F_141FE5980_sub_142013360(rcx, rdx, r8, r9);
    rax = F_141FF3CF0_sub_142013360(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142013A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_142013A16;
    rax = (u64)(u32)(0x20ULL);
    L_142013A16:;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    return F_142013500_sub_142013A00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420141C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x40));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142014350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp) = (u8)(((*(u8*)(rsp)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142014BFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0xd8ULL)));
    zf = ((u64)(rsp) == (u64)(0xd8ULL)); cf = ((u64)(rsp) < (u64)(0xd8ULL)); sf = ((u64)(((rsp) - (0xd8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r11 + 0x20);
    xmm[0] = (u64)(0);
    r12 = (u64)(r11 + 0x18);
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r13 = (u64)(rcx);
    rbp = (u64)(rdx);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    if ((cf || zf)) { rsi = (u64)(rax); }
    { u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_14201ABF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    return rax;
}

u64 sub_14201AD92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[8] = (u64)(*(u16*)(r11 - 0x20));
    xmm[9] = (u64)(*(u16*)(r11 - 0x30));
    xmm[10] = (u64)(*(u16*)(r11 - 0x40));
    xmm[11] = (u64)(*(u16*)(r11 - 0x50));
    xmm[12] = (u64)(*(u16*)(r11 - 0x60));
    xmm[13] = (u64)(*(u16*)(r11 - 0x70));
    xmm[14] = (u64)(*(u16*)(r11 - 0x80));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420367E0_sub_14201AD92(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14201AF98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x48527b40d3e2a777) = (u8)((u8)(rax));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rax = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    r10 = (u64)(rcx);
    rbx = (u64)(*(u16*)(rdx + 0x18));
    xmm[3] = (u64)(0);
    xmm[1] = (u64)(0);
    r11 = (u64)(rbx + rax*2);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r9 = (u64)(*(u16*)(rax + 0x1a78));
    xmm[4] = (u64)(*(u16*)(rax + 0x1a80));
    rax = (u64)((long long)(i32)((u32)(r8)));
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    r8 = (u64)(rax + rax);
    rdx = (u64)(r8 + rbx);
    return rax;
}

u64 sub_14201B37E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + rdi*4 + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14201BDBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rcx = (u64)(u32)((u32)(r14));
    xmm[1] = (u64)(*(u16*)(rsp + 0x48));
    xmm[0] = (u64)(*(u16*)(rsp + 0x4c));
    return rax;
}

u64 sub_14201C941(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx*4);
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_14201CEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x18) = (u16)(xmm[2]);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 5);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14201D5D0_sub_14201CEC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14201CF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x18) = (u16)(xmm[2]);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r8 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 4);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14201D5D0_sub_14201CF10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14201D5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_14201D5C6;
    rax = (u64)(u32)(0x20ULL);
    L_14201D5C6:;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    return F_14201D0F0_sub_14201D5B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14201D5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(&g_rip_14329CDA8));
    r15 = (u64)(u32)((u32)(r9));
    rsi = (u64)(r8);
    r12 = (u64)((long long)(i32)((u32)(rdx)));
    rbp = (u64)(rcx);
    rax = (u64)(*(u16*)(r10 + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r10 + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rax + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14201D61D;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14201D61D:;
    *(u16*)(rsp + 0x88) = (u16)(rbx);
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = F_141FD3AE0_sub_14201D5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_141FF4570_sub_14201D5D0(rcx, rdx, r8, r9);
    rax = F_141FD5320_sub_14201D5D0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)(u32)((u32)(r15));
    rax = F_141FF49F0_sub_14201D5D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14201DB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14201DBC0;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201DBA7;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14201DBAC;
    L_14201DBA7:;
    rax = (u64)(u32)(8ULL);
    L_14201DBAC:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142022870_sub_14201DB90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    L_14201DBC0:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(long long)(i32)rax;
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14201F1A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r15 + 0x118) = (u16)(xmm[13]);
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    xmm[13] = (u64)(*(u16*)(r11 - 0x80));
    *(u16*)(r15 + 0x11c) = (u16)(xmm[14]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x34));
    xmm[14] = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(r11 - 0x70));
    *(u16*)(r14 + 0x34) = (u16)(xmm[0]);
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420209A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    r14 = (u64)(r9);
    r15 = (u64)(r8);
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rbp = (u64)(u32)(*(u16*)(rbx + 0x31b0));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420209D9;
    rax = F_141FD63A0_sub_1420209A0(rcx, rdx, r8, r9);
    L_1420209D9:;
    rax = (u64)(*(u16*)(rbx + 0x1d18));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi));
    r8 = (u64)(r14);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x80));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rax + 0x118) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rdi + 0xc));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    cf = ((u32)((u32)(rax)) >> ((0x1cULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x1cULL) & 31))));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(r15);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142015CC0_sub_1420209A0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142020A55;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1d6c));
    *(u16*)(rbx + 0x31b0) = (u16)((u32)(rcx));
    L_142020A55:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420220B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rdi + 0x1d18));
    rax = F_141FFEC50_sub_1420220B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c8) = (u16)((*(u16*)(rbx + 0x1c8)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1c8)) == 0);
    rsi = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1c8));
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1fdc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142022146;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1f58)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142022146;
    rax = F_141FEEEF0_sub_1420220B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142022146;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1fb0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142022146;
    { u16 _r = (u16)(*(u16*)(rbx + 0x1cc)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142022146;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x108)));
    r9 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rbx + 0x110));
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1fa8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rax + rcx*4 - 4));
    rax = F_141FF9CA0_sub_1420220B0(rcx, rdx, r8, r9);
    rax = F_141FEEF20_sub_1420220B0(rcx, rdx, r8, r9);
    L_142022146:;
    rax = (u64)(u32)(rsi - 1);
    *(u16*)(rbx + 0x1cc) = (u16)(((*(u16*)(rbx + 0x1cc)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x1cc)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1cc)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FF3CF0_sub_1420220B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142022170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(0);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rdx + 0x1d18));
    rax = F_141FEC0B0_sub_142022170(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c8) = (u16)((*(u16*)(rbx + 0x1c8)) + 1); zf = ((u16)(*(u16*)(rbx + 0x1c8)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C8C08));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(rdi); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FF4570_sub_142022170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420221D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(0);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rdx + 0x1d18));
    rax = F_141FEC0B0_sub_1420221D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c8) = (u16)((*(u16*)(rbx + 0x1c8)) + 1); zf = ((u16)(*(u16*)(rbx + 0x1c8)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C8C08));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(rdi); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FF4610_sub_1420221D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420225D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = F_141FE7DA0_sub_1420225D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_141FF5910_sub_1420225D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1678));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141FF5600_sub_1420225D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    cf = ((u32)((u32)(rax)) >> ((0x14ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x14ULL) & 31))));
    return rax;
}

u64 sub_142023FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_142027470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(*(u16*)(rax + 0x1d18));
    r9 = (u64)(*(u16*)(rdx + 0x1e8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420274A1;
    rcx = (u64)(rsp + 0x38);
    rax = F_141FE7E30_sub_142027470(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1420274A1:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1420274A9;
    rcx = (u64)(u32)(*(u16*)(r9 + 0xc));
    L_1420274A9:;
    r8 = (u64)(*(u16*)(r9 + 0x68));
    xmm[1] = (u64)(*(u16*)(r9 + 0x18));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(rdx + 1);
    rcx = (u64)(((long long)(rax) * (long long)(0x1cULL)));
    rax = (u64)(((long long)(rdx) * (long long)(0x1cULL)));
    xmm[0] = (u64)(*(u16*)(rcx + r8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14202767F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x2c) = (u16)(((*(u16*)(rsp + 0x2c)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x88) = (u16)(xmm[4]);
    *(u16*)(rax + 0x8c) = (u16)(xmm[3]);
    *(u16*)(rax + 0x90) = (u16)(xmm[2]);
    *(u16*)(rax + 0x94) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0x328));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*8 - 0x10) = (u16)(xmm[0]);
    r8 = (u64)(u32)(*(u16*)(rdi + 0xc));
    rcx = (u64)(rdi + 0x70);
    rdx = (u64)(*(u16*)(rbx + 0x328));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = F_142038BB0_sub_14202767F(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x11c));
    return rax;
}

u64 sub_142027980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r9 = (u64)(*(u16*)(rax + 0x1d18));
    r8 = (u64)(*(u16*)(r9 + 0x1e8));
    { u16 _a = (u16)(*(u16*)(r8 + 0x10)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142027A48;
    xmm[0] = (u64)(*(u16*)(r9 + 0x2c0));
    *(u16*)(r8 + 0x3c) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(r9 + 0x328));
    xmm[0] = (u64)(*(u16*)(r8 + 0x2c));
    xmm[4] = (u64)(*(u16*)(r8 + 0x2c));
    xmm[3] = (u64)(*(u16*)(r8 + 0x30));
    xmm[2] = (u64)(*(u16*)(r8 + 0x34));
    xmm[1] = (u64)(*(u16*)(r8 + 0x38));
    *(u16*)(r9 + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x88) = (u16)(xmm[4]);
    *(u16*)(rax + 0x8c) = (u16)(xmm[3]);
    *(u16*)(rax + 0x90) = (u16)(xmm[2]);
    *(u16*)(rax + 0x94) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(r9 + 0x328));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*8 - 0x10) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(r9 + 0x328));
    rcx = (u64)(r8 + 0x70);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142038BB0_sub_142027980(rcx, rdx, r8, r9);
    L_142027A48:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142027A16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x328));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*8 - 0x10) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(r9 + 0x328));
    rcx = (u64)(r8 + 0x70);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142038BB0_sub_142027A16(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142027BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rcx + 0x328));
    xmm[4] = (u64)(*(u16*)(rdx));
    xmm[3] = (u64)(*(u16*)(rdx + 4));
    xmm[2] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rsp) = (u16)(xmm[4]);
    *(u16*)(rsp + 4) = (u16)(xmm[3]);
    *(u16*)(rsp + 8) = (u16)(xmm[2]);
    *(u16*)(rsp + 0xc) = (u16)(xmm[1]);
    *(u16*)(rax + 0x88) = (u16)(xmm[4]);
    *(u16*)(rax + 0x8c) = (u16)(xmm[3]);
    *(u16*)(rax + 0x90) = (u16)(xmm[2]);
    *(u16*)(rax + 0x94) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rcx + 0x328));
    xmm[0] = (u64)(*(u16*)(rsp));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*8 - 0x10) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420285C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_142028615;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x138)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_142028615;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x140)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142028615;
    xmm[0] = (u64)(*(u16*)(rbx + 0xb4));
    r8 = (u64)(rbp + 0x67);
    xmm[1] = (u64)(*(u16*)(rbx + 0xb0));
    rdx = (u64)(rbp + 0x6f);
    r9 = (u64)(u32)(*(u16*)(rbx + 0xac));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x67) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x6f) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x6b) = (u16)(xmm[2]);
    *(u16*)(rbp + 0x73) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rax = F_1420301C0_sub_1420285C0(rcx, rdx, r8, r9);
    L_142028615:;
    rcx = (u64)(r14);
    rax = F_142035CB0_sub_1420285C0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0xa8));
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14202935E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xc) = (u16)(xmm[1]);
    *(u16*)(rcx) = (u16)(xmm[3]);
    *(u16*)(rcx + 8) = (u16)(xmm[2]);
    return rax;
    return rax;
}

u64 sub_14202A5FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x32e0))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rsi + 0x32e0))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rsi + 0x32e0))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x32e0)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rcx));
    goto L_14202A632;
    r10 = (u64)(u32)(*(u16*)(rcx + 0x74));
    r8 = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r8 = (u64)(((r8) + (*(u16*)(rax + 0x32e0))));
    zf = ((u64)(((r8) + (*(u16*)(rax + 0x32e0)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax + 0x32e0)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 0xd)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14202A632;
    *(u16*)(r8) = (u16)((u32)(rdi));
    r8 = (u64)(rdi);
    r10 = (u64)(u32)(*(u16*)(rcx + 0x74));
    L_14202A632:;
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rdx = (u64)(r8 + 0x10);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rsi = (u64)(rdi);
    *(u16*)(rbx + 0xf0) = (u16)((u32)(rax));
    r11 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u8*)(r8 + 0xc));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14202A6F3;
    L_14202A660:;
    r9 = (u64)((long long)(signed char)(*(u8*)(rdx + 8)));
    rax = (u64)(r9);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) goto L_14202A6D7;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x74)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14202A6D7;
    rcx = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x18))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x18)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14202A6A0;
    { u8 _r = (u8)(*(u8*)(rdx + 0xb)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(rdx));
    if (zf) goto L_14202A693;
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    goto L_14202A698;
    L_14202A693:;
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    L_14202A698:;
    *(u8*)(rcx + 0x63) = (u8)((u8)(rdi));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    L_14202A6A0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14202A6A9;
    r9 = (u64)(u32)(*(u8*)(rdx + 9));
    L_14202A6A9:;
    *(u8*)(rcx + 0x52) = (u8)((u8)(r9));
    rax = (u64)((long long)(signed char)((u8)(r9)));
    cf = ((u64)(rsi) >> ((rax) & 63)) & 1;
    rsi = (u64)(((rsi) | (1ULL << ((rax) & 63))));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (2ULL)));
    zf = ((u8)((((u8)(rax)) >> (2ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x5b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa));
    *(u8*)(rcx + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x65));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rdx + 0xb))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx + 0xb)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx + 0xb)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (3ULL)));
    zf = ((u8)((((u8)(rax)) & (3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x65) = (u8)(((*(u8*)(rcx + 0x65)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x65)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x65)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14202A6D7:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 0xc)));
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14202A660;
    r10 = (u64)(u32)(*(u16*)(rbx + 0x74));
    r9 = (u64)(u32)((u32)(r10));
    L_14202A6F3:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14202A701;
    rax = (u64)(0xffffffffffffffffULL);
    goto L_14202A70C;
    L_14202A701:;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    L_14202A70C:;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14202A73A;
    rdx = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((u32)(r10));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14202A73A;
    L_14202A720:;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u8*)(rcx + rax + 0x52) = (u8)((u8)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x74));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14202A720;
    L_14202A73A:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14202A760;
    L_14202A740:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((long long)(signed char)(*(u8*)(rcx + rax + 0x52)));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u8*)(rdx + rax) = (u8)((u8)(rdi));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x74)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14202A740;
    L_14202A760:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    return rax;
}

u64 sub_14202B080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(*(u16*)(rax + 0x21e8));
    r10 = (u64)(*(u16*)(rax + 0x1d18));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x7c)));
    xmm[0] = (u64)(*(u16*)(rcx + 0x174));
    xmm[4] = (u64)(*(u16*)(rcx + 0x174));
    xmm[3] = (u64)(*(u16*)(rcx + 0x178));
    xmm[2] = (u64)(*(u16*)(rcx + 0x17c));
    xmm[1] = (u64)(*(u16*)(rcx + 0x180));
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    r9 = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)(*(u16*)(r10 + 0x328));
    r9 = (u64)(((r9) + (*(u16*)(rcx + 0x18))));
    zf = ((u64)(((r9) + (*(u16*)(rcx + 0x18)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rcx + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x88) = (u16)(xmm[4]);
    *(u16*)(rax + 0x8c) = (u16)(xmm[3]);
    *(u16*)(rax + 0x90) = (u16)(xmm[2]);
    *(u16*)(rax + 0x94) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(r10 + 0x328));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    rdx = (u64)(*(u16*)(rax + 0x60));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + r8*8 - 0x10) = (u16)(xmm[0]);
    r8 = (u64)(u32)(*(u8*)(r9 + 0x57));
    rdx = (u64)(*(u16*)(r10 + 0x328));
    rcx = (u64)(*(u16*)(rcx + 0x1a8));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142038BB0_sub_14202B080(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14202B550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(r10 + rdx*8 + 4)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14202B568;
    rdx = (rdx & ~0xFFULL) | (u8)(((u8)(rdx)) + 1); zf = ((u8)((u8)(rdx)) == 0);
    *(u8*)(r9 + 0x1f5) = (u8)((u8)(rdx));
    r10 = (u64)(*(u16*)(r9 + 0x38));
    L_14202B568:;
    rax = (u64)((long long)(signed char)((u8)(rdx)));
    *(u16*)(r10 + rax*8) = (u16)((u32)(r11));
    *(u8*)(r10 + rax*8 + 4) = (u8)((u8)(r8));
    return rax;
    xmm[0] = (u64)(*(u16*)(r9 + 0x130));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14202B59D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0xa0ULL);
    rdx = (u64)(u32)(0xa4ULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rax + r9) = (u16)((u32)(r11));
    L_14202B59D:;
    return rax;
    return rax;
}

u64 sub_14202CE36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x3c) = (u16)(xmm[2]);
    return rax;
}

u64 sub_14202CE3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    rcx = (u64)(u32)(rbx + 1);
    rax = F_141FED8C0_sub_14202CE3B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14202E313(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_142030440_sub_14202E313(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14202F100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x3c) = (u8)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x4c) = (u16)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    *(u16*)(rsp + 0x74) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    rax = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14202F3B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rdi));
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x70));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    return F_14202F46D_sub_14202F3B5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14202F730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rcx = (u64)(r14);
    rax = F_14202F780_sub_14202F730(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_141FEE750_sub_14202F730(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420312F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(0xff000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsi = (u64)(r9);
    rbp = (u64)(r8);
    rbx = (u64)(rcx);
    if (zf) goto L_14203136D;
    rax = F_141FF39E0_sub_1420312F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_1420312F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_1420312F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_1420312F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rbx);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x68));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_142030440_sub_1420312F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_14203136D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142031BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(0xff000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsi = (u64)(r9);
    rbp = (u64)(r8);
    rbx = (u64)(rcx);
    if (zf) goto L_142031C40;
    rax = F_141FF39E0_sub_142031BD0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142031BD0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142031BD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbx);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_142030440_sub_142031BD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_142031C40:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(0xff000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsi = (u64)(r9);
    rbp = (u64)(r8);
    rbx = (u64)(rcx);
    if (zf) goto L_142031CAC;
    rax = F_141FF39E0_sub_142031BD0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142031BD0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142031BD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rax = F_14202E720_sub_142031BD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_142031CAC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420332E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r11 + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r11 + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 4) = (u16)(xmm[3]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r11 + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r11 + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 8) = (u16)(xmm[5]);
    *(u16*)(rax + 0xc) = (u16)(xmm[4]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_14203336B;
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142033355;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14202F050_sub_1420332E8(rcx, rdx, r8, r9);
    L_142033355:;
    rax = (u64)(*(u16*)(rbx + 0x478));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142033366;
    rax = F_14203CCF0_sub_1420332E8(rcx, rdx, r8, r9);
    L_142033366:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14203336B:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(r14) = (u16)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203337C;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_14203337C:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142033386;
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    *(u16*)(rdi) = (u16)((u32)(rax));
    L_142033386:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142033396;
    *(u16*)(rax) = (u16)(1ULL);
    L_142033396:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420337D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(((*(u16*)(rsp + 0x58)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[7] = (u64)((u32)(rax));
    rax = (u64)(u32)(r9 + r8);
    xmm[5] = (u64)((u32)(rcx));
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_142034F3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x48) = (u16)(((*(u16*)(rax - 0x48)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rax - 0x48)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rax - 0x48)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rax - 0x48)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rsp + 0x160));
    xmm[5] = (u64)(xmm[8]);
    return rax;
}

u64 sub_1420352BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r9));
    rcx = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rax + 0x14));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1420352D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_142035CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    if (!zf) goto L_142035CD2;
    rax = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(((rax) + (0x1cULL)));
    zf = ((u64)(((rax) + (0x1cULL))) == 0); sf = ((u64)(((rax) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    return F_14203A9A0_sub_142035CB0(rcx, rdx, r8, r9);
    L_142035CD2:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x60))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x60)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x60)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    return F_14203A9A0_sub_142035CB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142035F0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x44) = (u16)(((*(u16*)(rax + 0x44)) + ((u32)(rbp)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x48) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp));
    *(u16*)(rax + 0x4c) = (u16)((u32)(r9));
    *(u16*)(rbx + 0x48) = (u16)(((*(u16*)(rbx + 0x48)) + (0x50ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x48)) + (0x50ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x48)) + (0x50ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)(((*(u16*)(rbx + 0x34)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x34)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x34)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) + (0x18ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) + (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) + (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142036220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x88) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14203A9A0_sub_142036220(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142036240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x38));
    rdi = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rax + 0x24));
    xmm[2] = (u64)(*(u16*)(rax + 0x1c));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[3] = (u64)(*(u16*)(rax + 0x28));
    xmm[1] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[3]);
    if (cf) goto L_142036288;
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    L_142036288:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_142036293;
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    L_142036293:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x5c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420362CB;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420362B0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1420362B5;
    L_1420362B0:;
    rax = (u64)(u32)(8ULL);
    L_1420362B5:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rdi + 0x58);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14203B5B0_sub_142036240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    L_1420362CB:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi + 0x60));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x58) = (u16)((*(u16*)(rdi + 0x58)) + 1); zf = ((u16)(*(u16*)(rdi + 0x58)) == 0);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x88) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14203A9A0_sub_142036240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142036520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142036520(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142036520(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x28);
    rcx = (u64)(rbx);
    rax = F_141FF39E0_sub_142036520(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(rbx);
    rax = F_14202E720_sub_142036520(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    xmm[7] = (u64)(*(u16*)(rsp + 0x60));
    xmm[8] = (u64)(*(u16*)(rsp + 0x50));
    xmm[9] = (u64)(*(u16*)(rsp + 0x40));
    xmm[10] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142036AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_141FF39E0_sub_142036AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x7c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142036AF0;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142036AD5;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rcx + rax);
    goto L_142036ADA;
    L_142036AD5:;
    rbx = (u64)(u32)(8ULL);
    L_142036ADA:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rbx)); }
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(rsi + 0x78);
    rax = F_14203B4D0_sub_142036AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    L_142036AF0:;
    rcx = (u64)(*(u16*)(rsi + 0x80));
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + rdx*8) = (u16)(rax);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x78) = (u16)((*(u16*)(rsi + 0x78)) + 1); zf = ((u16)(*(u16*)(rsi + 0x78)) == 0);
    r8 = (u64)(u32)(*(u16*)(rsi + 0x78));
    rdx = (u64)(*(u16*)(rsi + 0x80));
    rax = F_14202E720_sub_142036AB0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x78) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(r8)) & (u32)(0xff000000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142036BAE;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x38));
    xmm[3] = (u64)(0);
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    rbx = (u64)(rcx);
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14269C760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142036BA4;
    xmm[0] = (u64)(*(u16*)(&g_rip_1428CF8D0));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(7ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14203AE90_sub_142036AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(rbx);
    rax = F_14202E720_sub_142036AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_142036BA4:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_142036BAE:;
    return rax;
    return rax;
}

u64 sub_142038917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x158));
    xmm[15] = (u64)(*(u16*)(rsp + 0x50));
    xmm[14] = (u64)(*(u16*)(rsp + 0x60));
    xmm[13] = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rsi);
    rax = (u64)(0x6666666666666667ULL);
    rcx = (u64)(((rcx) - (*(u16*)(r13 + 0x28))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(r13 + 0x28))); cf = ((u64)(rcx) < (u64)(*(u16*)(r13 + 0x28))); sf = ((u64)(((rcx) - (*(u16*)(r13 + 0x28)))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r13)));
    *(u16*)(r13 + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(r12);
    rdx = (u64)(((rdx) - (*(u16*)(r13 + 0x18))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(r13 + 0x18))); cf = ((u64)(rdx) < (u64)(*(u16*)(r13 + 0x18))); sf = ((u64)(((rdx) - (*(u16*)(r13 + 0x18)))) >> (63)) & 1; of = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x10) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rsp + 0x40))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rsp + 0x40))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rsp + 0x40))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rsp + 0x40)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14203AB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0xa0));
    rdx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 0x34) = (u16)((u32)(r9));
    { u16 _a = (u16)(*(u16*)(rdx + rax - 0x18)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14203ABD5;
    rax = (u64)(*(u16*)(rcx + 0x98));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(r9);
    xmm[0] = (u64)(*(u16*)(rcx + 0x88));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14203B290_sub_14203AB70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14203ABD5:;
    *(u16*)(rdx + rax - 0x20) = (u16)((u32)(r8));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14203B024(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    xmm[9] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14203B290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(rdx);
    rcx = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14203B31C;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(rcx + 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203B2C5;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14203B2CA;
    L_14203B2C5:;
    rax = (u64)(u32)(8ULL);
    L_14203B2CA:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14203B317;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_141FEE730_sub_14203B290(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203B309;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    r8 = (u64)(((long long)(rcx) * (long long)(0x38ULL)));
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_14203B290(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141FEE750_sub_14203B290(rcx, rdx, r8, r9);
    L_14203B309:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    L_14203B317:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_14203B31C:;
    xmm[0] = (u64)(*(u16*)(rbp));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rcx + rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rcx + rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rcx + rax + 0x30) = (u16)(xmm[1]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rcx = (rcx & ~0xFFULL) | (u8)(0x74ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rcx = (rcx & ~0xFFULL) | (u8)(3ULL);
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(rdx);
    rcx = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14203B3EC;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(rcx + 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203B395;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14203B39A;
    L_14203B395:;
    rax = (u64)(u32)(8ULL);
    L_14203B39A:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14203B3E7;
    rcx = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_141FEE730_sub_14203B290(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203B3D9;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14203B290(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141FEE750_sub_14203B290(rcx, rdx, r8, r9);
    L_14203B3D9:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    L_14203B3E7:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_14203B3EC:;
    rax = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(*(u16*)(rbp));
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rcx + rax + 0x10) = (u16)(xmm[1]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(0x911bcd729b6dea0dULL);
    rbx = (rbx & ~0xFFULL) | (u8)(0x48ULL);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 4));
    rdi = (u64)(rdx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14203B465;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203B44C;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14203B451;
    L_14203B44C:;
    rax = (u64)(u32)(8ULL);
    L_14203B451:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14203B4D0_sub_14203B290(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    L_14203B465:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx + rdx*8) = (u16)(rax);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14203BC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r11);
    r12 = (u64)(u32)(0x40000000ULL);
    *(u16*)(rsp + 0x30) = (u16)(r11);
    { i32 _d = (i32)(*(u16*)(r9 + 8)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(rcx);
    r14 = (u64)(u32)((u32)(r12));
    return rax;
}

u64 F_1420002E0_sub_14200085C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142002C20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142002FEC(u64, u64, u64, u64);
u64 F_142003100_sub_142003460(u64, u64, u64, u64);
u64 F_14200360E_sub_1420035F0(u64, u64, u64, u64);
u64 F_14200D740_sub_1420035F0(u64, u64, u64, u64);
extern u8 g_rip_1428C88C8;
u64 F_142005A50_sub_142003900(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
extern u8 g_rip_1425E3CB0;
u64 F_142006AAE_sub_142006A82(u64, u64, u64, u64);
extern u8 g_rip_1425EE660;
u64 F_1420078C8_sub_1420077E0(u64, u64, u64, u64);
u64 F_141FD5320_sub_14200ABDC(u64, u64, u64, u64);
extern u8 g_rip_1428C8C9C;
u64 F_141FD5750_sub_14200B3E0(u64, u64, u64, u64);
u64 F_141FE83A0_sub_14200B3E0(u64, u64, u64, u64);
u64 F_141FE9960_sub_14200B3E0(u64, u64, u64, u64);
u64 F_141FE8C70_sub_14200B5F0(u64, u64, u64, u64);
u64 F_141FF92F0_sub_14200B5F0(u64, u64, u64, u64);
u64 F_141FD5750_sub_14200CBC8(u64, u64, u64, u64);
u64 F_141FD5750_sub_14200CD7A(u64, u64, u64, u64);
u64 F_14203E2A0_sub_14200CD7A(u64, u64, u64, u64);
u64 F_141FEE710_sub_14200D890(u64, u64, u64, u64);
u64 F_14200CF40_sub_14200D890(u64, u64, u64, u64);
u64 F_141FE7DA0_sub_14200DC77(u64, u64, u64, u64);
u64 F_14200DB00_sub_14200E1F0(u64, u64, u64, u64);
u64 F_142031560_sub_14200E67C(u64, u64, u64, u64);
u64 F_141FF8500_sub_14200E7A1(u64, u64, u64, u64);
u64 F_142020C80_sub_14200F286(u64, u64, u64, u64);
u64 F_141FD6B10_sub_14200FD28(u64, u64, u64, u64);
u64 F_141FD6950_sub_14200FD40(u64, u64, u64, u64);
u64 F_141FED690_sub_1420135F0(u64, u64, u64, u64);
u64 F_141FE7570_sub_142013E20(u64, u64, u64, u64);
u64 F_141FEEF20_sub_142013E20(u64, u64, u64, u64);
u64 F_141FF3B10_sub_142013E20(u64, u64, u64, u64);
u64 F_141FF3CF0_sub_142013E20(u64, u64, u64, u64);
u64 F_141FF9CA0_sub_142013E20(u64, u64, u64, u64);
u64 F_141FE7DA0_sub_142014A40(u64, u64, u64, u64);
u64 F_141FF5910_sub_142014A40(u64, u64, u64, u64);
u64 F_14200CF40_sub_142014A40(u64, u64, u64, u64);
u64 F_141FE7D60_sub_142014B41(u64, u64, u64, u64);
u64 F_14202FDE0_sub_142014B41(u64, u64, u64, u64);
u64 F_142031560_sub_142014B41(u64, u64, u64, u64);
extern u8 g_rip_1426D4BD4;
u64 F_141FF8500_sub_142015276(u64, u64, u64, u64);
u64 F_14200D490_sub_142015276(u64, u64, u64, u64);
u64 F_142015AD0_sub_142015410(u64, u64, u64, u64);
u64 F_142015540_sub_142015529(u64, u64, u64, u64);
u64 F_141FE5980_sub_142015998(u64, u64, u64, u64);
u64 F_141FE70F0_sub_142015998(u64, u64, u64, u64);
u64 F_141FF3CF0_sub_142015998(u64, u64, u64, u64);
u64 F_141FF8500_sub_142015998(u64, u64, u64, u64);
u64 F_142015A55_sub_142015998(u64, u64, u64, u64);
u64 F_142020C80_sub_142015998(u64, u64, u64, u64);
u64 F_142015CC0_sub_142015A28(u64, u64, u64, u64);
u64 F_141FD2770_sub_142015F83(u64, u64, u64, u64);
u64 F_141FE4BB0_sub_142015F83(u64, u64, u64, u64);
u64 F_141FF3DC0_sub_142015F83(u64, u64, u64, u64);
u64 F_141FF3E10_sub_142015F83(u64, u64, u64, u64);
u64 F_142015EDC_sub_142015F83(u64, u64, u64, u64);
u64 F_141FD5750_sub_142018C80(u64, u64, u64, u64);
u64 F_141FED1A0_sub_142018D20(u64, u64, u64, u64);
u64 F_141FED690_sub_142018D20(u64, u64, u64, u64);
u64 F_141FE9960_sub_142019047(u64, u64, u64, u64);
u64 F_141FEC7A0_sub_142019690(u64, u64, u64, u64);
u64 F_141FE8860_sub_14201B220(u64, u64, u64, u64);
u64 F_141FED8C0_sub_14201B220(u64, u64, u64, u64);
u64 F_14200CF40_sub_14201BCE3(u64, u64, u64, u64);
u64 F_142019630_sub_14201BCE3(u64, u64, u64, u64);
u64 F_141FE7D60_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FE7DA0_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FE9730_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FEE710_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FF4C50_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FF5600_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FF5910_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FF9A00_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FF9CA0_sub_14201BDCE(u64, u64, u64, u64);
u64 F_142027870_sub_14201BDCE(u64, u64, u64, u64);
u64 F_14202B080_sub_14201BDCE(u64, u64, u64, u64);
u64 F_141FD6630_sub_14201BF79(u64, u64, u64, u64);
u64 F_141FF3DC0_sub_14201BF79(u64, u64, u64, u64);
u64 F_141FF5F60_sub_14201BF79(u64, u64, u64, u64);
u64 F_142020530_sub_14201D360(u64, u64, u64, u64);
u64 F_141FF5600_sub_14201D400(u64, u64, u64, u64);
u64 F_141FF5910_sub_14201D400(u64, u64, u64, u64);
u64 F_14200D490_sub_14201D7AE(u64, u64, u64, u64);
u64 F_142002640_sub_14201F920(u64, u64, u64, u64);
u64 F_141FD63A0_sub_1420205AA(u64, u64, u64, u64);
u64 F_141FEAF70_sub_1420205AA(u64, u64, u64, u64);
u64 F_141FEB320_sub_1420205AA(u64, u64, u64, u64);
u64 F_142012730_sub_1420205AA(u64, u64, u64, u64);
u64 F_1420143C0_sub_1420205AA(u64, u64, u64, u64);
u64 F_142015CC0_sub_1420205AA(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14202091E(u64, u64, u64, u64);
u64 F_1404FF9C0_sub_142020EA0(u64, u64, u64, u64);
u64 F_141FD5750_sub_142020EA0(u64, u64, u64, u64);
u64 F_141FF5CA0_sub_142020EA0(u64, u64, u64, u64);
u64 F_141FD5750_sub_142021010(u64, u64, u64, u64);
u64 F_141FD5F10_sub_142021010(u64, u64, u64, u64);
u64 F_141FED6D0_sub_142021010(u64, u64, u64, u64);
u64 F_141FED6D0_sub_1420215F0(u64, u64, u64, u64);
u64 F_142022990_sub_142022CE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142022E08(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
extern u8 g_rip_1425E92C8;
u64 F_142027A50_sub_1420269E0(u64, u64, u64, u64);
u64 F_1404FF610_sub_142028010(u64, u64, u64, u64);
u64 F_141FEE730_sub_142028010(u64, u64, u64, u64);
u64 F_141FE84C0_sub_142029AA3(u64, u64, u64, u64);
u64 F_1420395E0_sub_14202C704(u64, u64, u64, u64);
u64 F_141FEE750_sub_14202E244(u64, u64, u64, u64);
u64 F_14203B290_sub_14202E400(u64, u64, u64, u64);
u64 F_14202F135_sub_14202F090(u64, u64, u64, u64);
extern u8 g_rip_1432A2400;
extern u8 g_rip_1432A2408;
extern u8 g_rip_1432A2410;
u64 F_141FEE730_sub_14202F78E(u64, u64, u64, u64);
u64 F_14203B9C0_sub_14202F78E(u64, u64, u64, u64);
u64 F_14203B4D0_sub_1420302A0(u64, u64, u64, u64);
extern u8 g_rip_14276E040;
u64 F_14202E720_sub_1420303EF(u64, u64, u64, u64);
u64 F_1420347E0_sub_1420303EF(u64, u64, u64, u64);
u64 F_1420305C2_sub_142030569(u64, u64, u64, u64);
u64 F_142036090_sub_142030569(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1420305C0(u64, u64, u64, u64);
u64 F_142031E19_sub_142031D90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142032CAF(u64, u64, u64, u64);
u64 F_141FEE730_sub_142032CAF(u64, u64, u64, u64);
u64 F_141FEE750_sub_142032CAF(u64, u64, u64, u64);
u64 F_141FEE730_sub_1420333B0(u64, u64, u64, u64);
u64 F_14202F050_sub_1420333B0(u64, u64, u64, u64);
u64 F_14203CCF0_sub_1420333B0(u64, u64, u64, u64);
u64 F_142031CF0_sub_14203389C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142034445(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142034445(u64, u64, u64, u64);
u64 F_14203B620_sub_142034445(u64, u64, u64, u64);
u64 F_14203B6D0_sub_142034445(u64, u64, u64, u64);
u64 F_14203B290_sub_1420346E0(u64, u64, u64, u64);
u64 F_142034F00_sub_142035106(u64, u64, u64, u64);
u64 F_14203B4D0_sub_142035C00(u64, u64, u64, u64);
extern u8 g_rip_1425E72A4;
extern u8 g_rip_142858F88;
extern u8 g_rip_1428C8CA0;
extern u8 g_rip_1428CF8E4;
extern u8 g_rip_1428CF8D8;
u64 F_142036300_sub_1420373E8(u64, u64, u64, u64);
u64 F_14203AA90_sub_14203764D(u64, u64, u64, u64);
extern u8 g_rip_1425EB4C0;
u64 F_142037C0A_sub_142037A8B(u64, u64, u64, u64);
u64 F_14203ABE0_sub_142037A8B(u64, u64, u64, u64);
u64 F_142037C04_sub_142037B10(u64, u64, u64, u64);
u64 F_14203AE90_sub_142037B10(u64, u64, u64, u64);
u64 F_14203B4D0_sub_142037B10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14203B224(u64, u64, u64, u64);
u64 F_141FEE730_sub_14203B224(u64, u64, u64, u64);
u64 F_141FEE750_sub_14203B224(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14203B5E0(u64, u64, u64, u64);
u64 F_141FEE750_sub_14203B5E0(u64, u64, u64, u64);
u64 F_141FEE730_sub_14203B666(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14203B66B(u64, u64, u64, u64);
u64 F_1B6D63BC2_sub_14203B66B(u64, u64, u64, u64);
u64 F_1404DBBA0_sub_14203E250(u64, u64, u64, u64);
extern u8 g_rip_1428D0060;
u64 F_1404FEE30_sub_14203E480(u64, u64, u64, u64);
u64 F_1404FF610_sub_14203E480(u64, u64, u64, u64);
u64 F_14203E4FD_sub_14203E480(u64, u64, u64, u64);
u64 F_142047A00_sub_14203E920(u64, u64, u64, u64);
u64 F_14203F2E2_sub_14203F2AE(u64, u64, u64, u64);
u64 F_142047DA0_sub_14203F2CF(u64, u64, u64, u64);
u64 F_14203F47E_sub_14203F466(u64, u64, u64, u64);
u64 F_142040083_sub_14203FFDF(u64, u64, u64, u64);

u64 sub_142000490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_14200049F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_14200085C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rbx);
    rax = F_1420002E0_sub_14200085C(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbx + 4)) & (u16)(0x1000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx + 0x70);
    xmm[3] = (u64)(*(u16*)(rbx + 0x128));
    return rax;
}

u64 sub_142000890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rbx + 0x130) = (u16)(rsi);
    xmm[2] = (u64)(xmm[5]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x130));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142002B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x43ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x43ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(((*(u16*)(rax + rcx*8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + rcx*8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rax + rcx*8 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rax + rcx*8 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + rcx*8 + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142002C03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142002C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    r8 = (u64)(rcx + rcx*2);
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142002C20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142002C4E;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142002C4E;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_142002C4E:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rax = (u64)((long long)(short)(*(u16*)(rbx)));
    return rax;
}

u64 sub_142002FEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142003043;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (6ULL)));
    zf = ((u64)(((r8) << (6ULL))) == 0); sf = ((u64)(((r8) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142002FEC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142003036;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142003036;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_142003036:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_142003043:;
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x229425bb))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x229425bb)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x229425bb)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142003127(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x48000003) = (u8)(((*(u8*)(rax + 0x48000003)) ^ (0x8bULL)));
    zf = ((u8)(((*(u8*)(rax + 0x48000003)) ^ (0x8bULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x48000003)) ^ (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1299c85ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142003320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142003339;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_142003339:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    return rax;
}

u64 sub_1420033B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142003460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x3fc4be3b))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x3fc4be3b)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x3fc4be3b)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142003100_sub_142003460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1420034F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(((i32)(*(u16*)(rdi)) * (i32)(0x48a79425ULL)));
    return rax;
}

u64 sub_142003500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rsp + 0x40) = (u8)((zf ? 1 : 0));
    return rax;
}

u64 sub_14200358F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420035F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x1d54) = (u16)((u32)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return F_14200360E_sub_1420035F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rax = F_14200D740_sub_1420035F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420036E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xc0280f44ULL)));
    zf = ((u32)((((u32)(rax)) | (0xc0280f44ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xc0280f44ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rbx + 0x3218)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u16 _a = (u16)(*(u16*)(rbx + 0x1da0)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[6] = (u64)(0);
    *(u16*)(rsp + 0xc8) = (u16)(rdi);
    return rax;
}

u64 sub_1420037C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x117d0aff) = (u8)(((*(u8*)(rbx + 0x117d0aff)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbx + 0x117d0aff)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbx + 0x117d0aff)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbx + 0x117d0aff)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)((u64)(&g_rip_1428C88C8));
    return rax;
}

u64 sub_142003900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rdi));
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    rax = F_142005A50_sub_142003900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xc0));
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x3214)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    return rax;
}

u64 sub_142003A04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142003A0E;
    *(u16*)(r12) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_142003A10;
    L_142003A0E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142003A10:;
    xmm[9] = (u64)(*(u16*)(rsp + 0x50));
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14200613B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[7] = (u64)(0);
    if (!cf) goto L_142006159;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142006153;
    xmm[12] = (u64)(xmm[2]);
    goto L_14200615D;
    L_142006153:;
    xmm[12] = (u64)(xmm[5]);
    goto L_14200615D;
    L_142006159:;
    xmm[12] = (u64)(xmm[8]);
    L_14200615D:;
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[10]);
    return rax;
}

u64 sub_142006401(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14200641A;
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[0]);
    L_14200641A:;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E3CB0));
    return rax;
}

u64 sub_142006A82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) goto L_142006A9D;
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142006A94;
    rdx = (u64)(rdi);
    return F_142006AAE_sub_142006A82(rcx, rdx, r8, r9);
    L_142006A94:;
    { u64 _a = (u64)(r9), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(rbx); }
    return F_142006AAE_sub_142006A82(rcx, rdx, r8, r9);
    L_142006A9D:;
    { u64 _a = (u64)(r9), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1420077E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rdi) = (u8)((*(u8*)(rdi)) - 1); zf = ((u8)(*(u8*)(rdi)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rax)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[9]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425EE660));
    return F_1420078C8_sub_1420077E0(rcx, rdx, r8, r9);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142007D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14200ABDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[7]);
    goto L_14200ABEA;
    rax = F_141FD5320_sub_14200ABDC(rcx, rdx, r8, r9);
    xmm[9] = (u64)(xmm[0]);
    L_14200ABEA:;
    xmm[1] = (u64)(*(u16*)(rdi + 0x1674));
    xmm[3] = (u64)(*(u16*)(rsi + 0x118));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbp - 0x51));
    xmm[2] = (u64)(xmm[3]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp - 0x4d)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x11c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x79) = (u16)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(rsi + 0x11c));
    *(u16*)(rbp - 0x75) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x71) = (u16)(xmm[2]);
    return rax;
}

u64 sub_14200AF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x61) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x75));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x1674)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14200B3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0xa0) = (u16)(r15);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    rax = F_141FE83A0_sub_14200B3E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72D4));
    rcx = (u64)(rbp + 0x40);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi);
    r15 = (u64)(u32)((u32)(rax));
    rax = F_141FD5750_sub_14200B3E0(rcx, rdx, r8, r9);
    rax = F_141FE9960_sub_14200B3E0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rbx + 0x1674));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1428C8C9C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14200B5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = F_141FE8C70_sub_14200B5F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = F_141FF92F0_sub_14200B5F0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rdi + 0x16ec));
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_14200BB83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rax + 0x54));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(r9 + 4));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdi + 0x3b8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsi + 0x50));
    rax = (u64)(rbp - 0x71);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[5] = (u64)(*(u16*)(r9));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdi + 0x3b4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14200C290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x20f1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(*(u16*)(rsi + 0x1d18));
    return rax;
}

u64 sub_14200CB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rcx);
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    *(u16*)(r11 + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_14200CB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    r9 = (u64)(r11 + 0x10);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rcx + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rbx + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14200CBC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rax = F_141FD5750_sub_14200CBC8(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14200CD7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    rsi = (u64)(rdi + 0x3554);
    rcx = (u64)(rsi);
    rax = F_14203E2A0_sub_14200CD7A(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72D4));
    rcx = (u64)(rsp + 0x98);
    rbp = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rsi)));
    zf = ((u64)(((rbp) + (rsi))) == 0); sf = ((u64)(((rbp) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rax = F_141FD5750_sub_14200CD7A(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsp + 0x98));
    xmm[1] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14200CDE9;
    xmm[0] = (u64)(*(u16*)(rdi + 0x1670));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_14200CDEC;
    L_14200CDE9:;
    xmm[0] = (u64)(0);
    L_14200CDEC:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x1a80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14200CF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rsi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x90));
    r10 = (u64)(rcx);
    rax = (u64)(*(u16*)(rbx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    r13 = (u64)(*(u16*)(rbx + 0x1d18));
    return rax;
}

u64 sub_14200D890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[12]);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_14200CF40_sub_14200D890(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14200D8C2;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_141FEE710_sub_14200D890(rcx, rdx, r8, r9);
    L_14200D8C2:;
    xmm[7] = (u64)(xmm[10]);
    *(u16*)(rbp - 0x59) = (u16)(xmm[10]);
    xmm[9] = (u64)(xmm[6]);
    *(u16*)(rbp - 0x55) = (u16)(xmm[6]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r8 = (u64)(u32)(1ULL);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp - 0x69);
    *(u16*)(rbp - 0x51) = (u16)(xmm[7]);
    return rax;
}

u64 sub_14200DC77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    xmm[1] = (u64)(xmm[9]);
    rcx = (u64)(u32)(rdi + 0x16);
    rax = F_141FE7DA0_sub_14200DC77(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x77)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14200E1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0xa8);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0xa8) = (u16)(xmm[6]);
    rax = F_14200DB00_sub_14200E1F0(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(rsp + 0x40));
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14200E660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*4 + 0x44) = (u16)((*(u16*)(rbp + rcx*4 + 0x44)) - 1); zf = ((u16)(*(u16*)(rbp + rcx*4 + 0x44)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    rdx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_14200E67C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_142031560_sub_14200E67C(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x58);
    return rax;
}

u64 sub_14200E7A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72D4));
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_14200E7A1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14200EBF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x16cc)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14200EC08;
    xmm[1] = (u64)(xmm[10]);
    goto L_14200EC0B;
    L_14200EC08:;
    xmm[1] = (u64)(0);
    L_14200EC0B:;
    xmm[15] = (u64)(*(u16*)(&g_rip_1425E72D4));
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x118) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rbx)) & (u32)(0x300000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14200F286(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x118) = (u16)(xmm[12]);
    rax = F_142020C80_sub_14200F286(rcx, rdx, r8, r9);
    xmm[14] = (u64)(*(u16*)(rsp + 0x130));
    xmm[12] = (u64)(*(u16*)(rsp + 0x150));
    xmm[10] = (u64)(*(u16*)(rsp + 0x170));
    return rax;
}

u64 sub_14200FD28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141FD6B10_sub_14200FD28(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x31c0));
    return rax;
}

u64 sub_14200FD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x31c8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r13 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14200FDA3;
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14200FD66;
    xmm[0] = (u64)(*(u16*)(rsi + 0x31b8));
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    L_14200FD66:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x54));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14200FDA3;
    xmm[0] = (u64)(*(u16*)(rsi + 0x31bc));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    goto L_14200FDA3;
    cf = ((u32)((u32)(rbx)) >> ((0x1cULL) & 31)) & 1;
    if (!cf) goto L_14200FDA3;
    rax = (u64)(rbp - 0x60);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rbp - 0x68);
    rax = (u64)(rbp - 0x64);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141FD6950_sub_14200FD40(rcx, rdx, r8, r9);
    L_14200FDA3:;
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)(8ULL);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r12));
    *(u8*)(rsp + 0x41) = (u8)((u8)(r12));
    *(u8*)(rsp + 0x42) = (u8)((u8)(r12));
    return rax;
}

u64 sub_142013290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_1420135A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rdi + 0x1674));
    xmm[3] = (u64)(*(u16*)(rbx + 0x118));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbp - 0x79));
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x75)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x11c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x48) = (u16)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(rbx + 0x11c));
    *(u16*)(rsp + 0x4c) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x54) = (u16)(xmm[2]);
    return rax;
}

u64 sub_1420135F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x54ULL)));
    zf = ((u8)((((u8)(rax)) & (0x54ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x54ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) goto L_1420135FE;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x1688)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_142013601;
    L_1420135FE:;
    xmm[0] = (u64)(0);
    L_142013601:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x71);
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    *(u16*)(rbp - 0x71) = (u16)(xmm[3]);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x6d) = (u16)(xmm[4]);
    r14 = (u64)(u32)((u8)(rax));
    *(u16*)(rbp - 0x69) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x65) = (u16)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x1674));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r14));
    rax = F_141FED690_sub_1420135F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_142013A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(&g_rip_14329CDA8));
    r15 = (u64)(u32)((u32)(r9));
    rbp = (u64)(r8);
    r12 = (u64)((long long)(i32)((u32)(rdx)));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(r10 + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r10 + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rax + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142013DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rcx + 0x1d18));
    { u8 _a = (u8)(*(u8*)(rbx + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142013DEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rdi)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142013E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    { u8 _r = (u8)(*(u8*)(rdi + 0x48000000)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rcx + 0x3f8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142013E58;
    L_142013E40:;
    { u16 _r = (u16)(*(u16*)(rax + 0xc)) & (u16)(0x10000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142013E58;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x3f8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142013E40;
    L_142013E58:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x3f8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142013EB3;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1f8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142013EB3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1fd4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142013EB3;
    rcx = (u64)(rbx);
    rax = F_141FE7570_sub_142013E20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x42c));
    r9 = (u64)(rbx + 0x440);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_141FF9CA0_sub_142013E20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1fb1) = (u16)(0x101ULL);
    *(u8*)(rdi + 0x1fb3) = (u8)(1ULL);
    *(u16*)(rdi + 0x1fd4) = (u16)(1ULL);
    rax = F_141FEEF20_sub_142013E20(rcx, rdx, r8, r9);
    L_142013EB3:;
    rax = F_141FF3B10_sub_142013E20(rcx, rdx, r8, r9);
    rax = F_141FF3CF0_sub_142013E20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x118));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x19c) = (u16)(xmm[0]);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x1ec8)));
    return rax;
}

u64 sub_142013FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    return rax;
}

u64 sub_142014300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(rdx + 0x50));
    xmm[0] = (u64)(*(u16*)(rdx + 0x280));
    rax = (u64)((long long)(i32)((u32)(r8)));
    return rax;
}

u64 sub_142014311(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rax)));
    xmm[3] = (u64)(*(u16*)(rdx + 0x8c));
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(((rax) ^ (1ULL)));
    zf = ((u64)(((rax) ^ (1ULL))) == 0); sf = ((u64)(((rax) ^ (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rdx + 0x54));
    return rax;
}

u64 sub_1420143B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142014A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp - 0x40);
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    rcx = (u64)(rbp - 0x28);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_14200CF40_sub_142014A40(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x3f)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r12 = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)(*(u8*)(rbp - 0x40));
    if (zf) goto L_142014A76;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142014A76;
    rcx = (u64)(u32)(0x17ULL);
    goto L_142014A80;
    L_142014A76:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x15ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x15ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142014A80:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = F_141FE7DA0_sub_142014A40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbp - 0x28);
    rdx = (u64)(u32)((u32)(r14));
    r15 = (u64)(u32)((u32)(rax));
    rax = F_141FF5910_sub_142014A40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142014B41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x34) = (u16)(xmm[3]);
    *(u16*)(rbp - 0x38) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[2]);
    rax = F_142031560_sub_142014B41(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rbx = (u64)(*(u16*)(rsi + 0x328));
    rax = F_141FE7D60_sub_142014B41(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rdi));
    r9 = (u64)(rbp - 0x34);
    xmm[2] = (u64)(*(u16*)(rdi + 4));
    r8 = (u64)(rbp - 0x3c);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(rbx);
    xmm[1] = (u64)(*(u16*)(rbp - 0x1c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbp - 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdx = (u64)(*(u16*)(rbp + 0x38));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rbp - 0x3c) = (u16)(xmm[3]);
    *(u16*)(rbp - 0x38) = (u16)(xmm[2]);
    *(u16*)(rbp - 0x34) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rax = F_14202FDE0_sub_142014B41(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u8)(r12));
    r12 = (u64)(*(u16*)(rsp + 0xb0));
    goto L_142014BD9;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142014BD9:;
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x18) = (u16)(xmm[2]);
    return rax;
}

u64 sub_142014C32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) { r12 = (u64)(rax); }
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    return rax;
}

u64 sub_142014C3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rax)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (0x4800001dULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rax + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142014E2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1688));
    return rax;
}

u64 sub_142015276(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsp));
    xmm[0] = (u64)(*(u16*)(rbp));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1688));
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_142015276(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x130) = (u16)(xmm[8]);
    rdx = (u64)(rsp + 0x130);
    *(u16*)(rsp + 0x134) = (u16)(xmm[8]);
    rcx = (u64)((u64)(&g_rip_1426D4BD4));
    rax = F_14200D490_sub_142015276(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(rsp + 0xa0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420152F3;
    { u8 _a = (u8)(*(u8*)(rbx + 0x13c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420152DF;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420152E2;
    L_1420152DF:;
    rsi = (u64)(r12);
    L_1420152E2:;
    xmm[1] = (u64)(*(u16*)(rbp));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp) = (u16)(xmm[1]);
    L_1420152F3:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    return rax;
}

u64 sub_1420153E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0xd8));
    rbx = (u64)(*(u16*)(rsp + 0x110));
    xmm[7] = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) + (*(u16*)(rdi - 0x18)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xe9ec82deULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142015410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    rax = (u64)((u64)(&g_rip_1425F4B20));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)(rax + 2);
    rdx = (u64)(u32)(rax + 4);
    rax = F_142015AD0_sub_142015410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142015529(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142015540_sub_142015529(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420158D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)((u32)(rcx));
    goto L_142015929;
    if (!sf) goto L_1420158E9;
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(r8 + rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1420158EF;
    L_1420158E9:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    L_1420158EF:;
    *(u16*)(rbx) = (u16)(rcx);
    goto L_142015929;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142015904;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14201590A;
    L_142015904:;
    rdi = (u64)(rcx);
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    L_14201590A:;
    *(u16*)(rbx) = (u16)(rdi);
    goto L_142015929;
    xmm[0] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[0]);
    goto L_142015929;
    xmm[0] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rdx)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[0]);
    L_142015929:;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(*(u16*)(r14 + 0x1688));
    return rax;
}

u64 sub_142015998(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = F_141FE70F0_sub_142015998(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(r13), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420159CC;
    xmm[1] = (u64)(*(u16*)(r14 + 0x1688));
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_142015998(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r13);
    rax = F_142020C80_sub_142015998(rcx, rdx, r8, r9);
    L_1420159CC:;
    *(u16*)(r14 + 0x1670) = (u16)(xmm[6]);
    *(u16*)(r14 + 0x1674) = (u16)(xmm[8]);
    rax = F_141FF3CF0_sub_142015998(rcx, rdx, r8, r9);
    rax = F_141FE5980_sub_142015998(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0xb0));
    return F_142015A55_sub_142015998(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(rdi + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_142015A28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = F_142015CC0_sub_142015A28(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142015F83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x60) = (u16)(((*(u16*)(rbp - 0x60)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x5c) = (u16)(xmm[1]);
    rax = F_141FD2770_sub_142015F83(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(2ULL);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_141FF3E10_sub_142015F83(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r12));
    rax = F_141FF3DC0_sub_142015F83(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142015FB3;
    rax = F_141FE4BB0_sub_142015F83(rcx, rdx, r8, r9);
    return F_142015EDC_sub_142015F83(rcx, rdx, r8, r9);
    L_142015FB3:;
    r14 = (u64)(*(u16*)(rdi + 0x1d18));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x64));
    *(u16*)(rbp - 0x60) = (u16)(r14);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r14 + 0x192)));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18c));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rax)) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << (((u32)(rax)) & 31))));
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(*(u16*)(r14 + 0xc4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r14 + 0x192) = (u16)((u16)(rcx));
    xmm[0] = (u64)(*(u16*)(rdi + 0x1670));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x118)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r14 + 0x118) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x1674));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r14 + 0x11c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142018C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E72D4));
    rcx = (u64)(rbp - 0x21);
    r14 = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(((r14) + (r12)));
    zf = ((u64)(((r14) + (r12))) == 0); sf = ((u64)(((r14) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    r8 = (u64)(r14);
    rdx = (u64)(r12);
    rax = F_141FD5750_sub_142018C80(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x7f);
    rdx = (u64)(rsi);
    rax = F_141FD5750_sub_142018C80(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbx + 0x1674));
    return rax;
}

u64 sub_142018D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x7f));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142018D34;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1688)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_142018D37;
    L_142018D34:;
    xmm[0] = (u64)(0);
    L_142018D37:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 1) = (u16)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 3) = (u16)(xmm[5]);
    rcx = (u64)(rbp - 1);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 0xb) = (u16)(xmm[3]);
    *(u16*)(rbp + 7) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1674));
    rax = F_141FED690_sub_142018D20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 1);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FED1A0_sub_142018D20(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_142018D7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rax*8 + 0x94840f) = (u8)(((*(u8*)(rax + rax*8 + 0x94840f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 + 0x94840f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 + 0x94840f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    rax = (u64)(rbp - 0x29);
    xmm[1] = (u64)(*(u16*)(rbp - 0xd));
    rdx = (u64)(rbp - 9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1670)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x1674)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(r14);
    rax = (u64)(rbp - 0x21);
    *(u16*)(rbp - 0x29) = (u16)(0ULL);
    r8 = (u64)(r12);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x15) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_142019047(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) { rbx = (u64)(u32)((u32)(r9)); }
    rax = F_141FE9960_sub_142019047(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(r13 + 0x1674));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_142019593(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[6]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rbx + 0x1b8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(rbx + 0x328));
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_142019690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) & (1ULL)));
    zf = ((u8)((((u8)(rbp)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbp)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u8*)(rdx));
    r14 = (u64)(u32)(*(u8*)(r8));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x1f7c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420196C0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420196B9;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420196C0;
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    goto L_1420196C0;
    L_1420196B9:;
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(u32)((u8)(r14));
    L_1420196C0:;
    rcx = (u64)(u32)(8ULL);
    rax = F_141FEC7A0_sub_142019690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142019720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + rbx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019746;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1f58)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142019746;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r15 + 0x164)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142019746;
    rcx = (u64)(u32)(4ULL);
    r8 = (u64)(u32)(rcx - 3);
    goto L_14201974F;
    L_142019746:;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(r8));
    L_14201974F:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019790;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019790;
    rdx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rbx + 0x2120) = (u16)(rdx);
    *(u8*)(rbx + 0x2112) = (u8)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019778;
    *(u8*)(rbx + 0x2114) = (u8)(1ULL);
    L_142019778:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x20f3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(0xffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u16*)(rbx + 0x2128) = (u16)((u32)(rax));
    goto L_1420197C7;
    L_142019790:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420197A7;
    { u8 _r = (u8)(*(u8*)(rbx + 0x20e0)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420197A7;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (rdi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    goto L_1420197AA;
    L_1420197A7:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    L_1420197AA:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rbx + 0x2120) = (u16)(rax);
    rdx = (u64)(rax);
    *(u16*)(rbx + 0x2118) = (u16)(rax);
    *(u8*)(rbx + 0x2114) = (u8)((u8)(rdi));
    L_1420197C7:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14201981F;
    rax = (u64)(u32)(*(u8*)(rbx + 0x2144));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201980F;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420197E7;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420197E7;
    *(u8*)(rbx + 0x2110) = (u8)((u8)(rcx));
    L_1420197E7:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019841;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019841;
    { u8 _a = (u8)(*(u8*)(rbx + 0x2110)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142019841;
    *(u8*)(rbx + 0x2112) = (u8)(1ULL);
    *(u8*)(rbx + 0x2114) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x2128) = (u16)((u32)(r8));
    goto L_142019841;
    L_14201980F:;
    *(u8*)(rbx + 0x2110) = (u8)(1ULL);
    *(u8*)(rbx + 0x2112) = (u8)(1ULL);
    goto L_142019841;
    L_14201981F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142019841;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019833;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019841;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019841;
    L_142019833:;
    *(u8*)(rbx + 0x2110) = (u8)(1ULL);
    goto L_142019841;
    rdx = (u64)(*(u16*)(rsp + 0x78));
    L_142019841:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2118)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142019869;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019869;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019869;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142019869;
    { u8 _r = (u8)(*(u8*)(rbx + 0x20e0)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142019869;
    *(u8*)(rbx + 0x2114) = (u8)((u8)(rdi));
    L_142019869:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_14201B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)((u64)(&g_rip_1428C8840));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (u64)((long long)(i32)((u32)(rcx)));
    rbx = (u64)(*(u16*)(rax + 0x1d18));
    rax = (u64)((u64)(&g_rip_1428C8830));
    if (zf) { rdx = (u64)(rax); }
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FE8860_sub_14201B220(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rsi = (u64)(u32)((u32)(rax));
    rax = F_141FED8C0_sub_14201B220(rcx, rdx, r8, r9);
    xmm[5] = (u64)(*(u16*)(rbx + 0x54));
    rax = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(rbx + 0x280));
    return rax;
}

u64 sub_14201B322(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x54));
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(u32)((((u32)(rax)) & (0x401ULL)));
    zf = ((u32)((((u32)(rax)) & (0x401ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x401ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(r8)); }
    { u8 _a = (u8)(*(u8*)(rbx + 0xcc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14201B34B;
    cf = ((u32)((u32)(rcx)) >> ((7ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((7ULL) & 31))));
    L_14201B34B:;
    xmm[1] = (u64)(*(u16*)(rbx + rdi*4 + 0x80));
    r9 = (u64)(rbx + 0x9c);
    xmm[0] = (u64)(*(u16*)(rbx + rdi*4 + 0x288));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + rdi*4 + 0x280)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    r9 = (u64)(r9 + rdi*4);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_14201B550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3cULL)));
    zf = ((u8)((((u8)(rax)) & (0x3cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3cULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rsp + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x44)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14201B891(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x48) = (u16)(xmm[3]);
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(*(u16*)(r13 + 0x328));
    return rax;
}

u64 sub_14201BCE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x42);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsp + 0x48);
    rax = F_14200CF40_sub_14201BCE3(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x41);
    *(u8*)(rsp + 0x41) = (u8)((u8)(rax));
    rdx = (u64)(rbp + 0x6f);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_142019630_sub_14201BCE3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14201BDCE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdi + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdi + 0x54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    r8 = (u64)(u32)(*(u16*)(rdi + 0x194));
    *(u16*)(rbp - 0x59) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x55) = (u16)(xmm[3]);
    *(u16*)(rbp - 0x61) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x5d) = (u16)(xmm[0]);
    rax = F_141FF9CA0_sub_14201BDCE(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x1fb2) = (u8)(1ULL);
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BE16;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_141FEE710_sub_14201BDCE(rcx, rdx, r8, r9);
    L_14201BE16:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x51)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14201BE21;
    rax = F_141FF9A00_sub_14201BDCE(rcx, rdx, r8, r9);
    L_14201BE21:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rsp + 0x43)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14201BE32;
    *(u16*)(rdi + 0x168) = (u16)(((*(u16*)(rdi + 0x168)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x168)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x168)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14201BE32:;
    rcx = (u64)(u32)(*(u8*)(rsp + 0x42));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BE56;
    cf = ((u32)((u32)(r12)) >> ((0x19ULL) & 31)) & 1;
    if (!cf) goto L_14201BE56;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_14201BE44:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BEE5;
    rax = (u64)(u32)(0x1aULL);
    goto L_14201BEF2;
    L_14201BE56:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14201BE44;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BF1D;
    rcx = (u64)(u32)(0x19ULL);
    rax = F_141FE9730_sub_14201BDCE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x18ULL);
    rbx = (u64)(rax);
    rax = F_141FE9730_sub_14201BDCE(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rbp - 0x61);
    xmm[3] = (u64)(*(u16*)(rbx + 8));
    xmm[2] = (u64)(*(u16*)(rbx + 4));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rax + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rax + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x59) = (u16)(xmm[3]);
    *(u16*)(rbp - 0x55) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x5d) = (u16)(xmm[2]);
    *(u16*)(rbp - 0x61) = (u16)(xmm[0]);
    rax = F_141FE7D60_sub_14201BDCE(rcx, rdx, r8, r9);
    goto L_14201BF01;
    L_14201BEE5:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0x18ULL)));
    zf = ((u32)((((u32)(rax)) + (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14201BEF2:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141FE7DA0_sub_14201BDCE(rcx, rdx, r8, r9);
    L_14201BF01:;
    rdx = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    rax = F_141FF5600_sub_14201BDCE(rcx, rdx, r8, r9);
    L_14201BF1D:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x41)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rsp + 0x48);
    rax = (u64)(u32)(0xaULL);
    r8 = (u64)(u32)(0xeULL);
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r14));
    rax = F_141FF5910_sub_14201BDCE(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BF62;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1e8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14201BF53;
    rax = F_142027870_sub_14201BDCE(rcx, rdx, r8, r9);
    goto L_14201BF62;
    L_14201BF53:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x21e8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14201BF62;
    rax = F_14202B080_sub_14201BDCE(rcx, rdx, r8, r9);
    L_14201BF62:;
    rbx = (u64)(u32)(*(u16*)(rbp - 0x71));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BF77;
    rdx = (u64)(rsi + 0x1710);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FF4C50_sub_14201BDCE(rcx, rdx, r8, r9);
    L_14201BF77:;
    r8 = (u64)(*(u16*)(rbp + 0x67));
    return rax;
}

u64 sub_14201BF79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)(rsi + 0x16d8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rbp - 0x49);
    rax = (u64)(rbp - 0x69);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x39);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141FF5F60_sub_14201BF79(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BFB8;
    rcx = (u64)(u32)(1ULL);
    rax = F_141FF3DC0_sub_14201BF79(rcx, rdx, r8, r9);
    L_14201BFB8:;
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BFDA;
    { u16 _r = (u16)(*(u16*)(rdi + 0xc)) & (u16)(0x4000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201BFDA;
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14201BFDA;
    { u8 _r = (u8)(*(u8*)(rsi + 0x1d54)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14201BFDA;
    rax = F_141FD6630_sub_14201BF79(rcx, rdx, r8, r9);
    L_14201BFDA:;
    rax = (u64)(u32)((u8)(r13));
    goto L_14201BFE2;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14201BFE2:;
    r11 = (u64)(rsp + 0x100);
    rbx = (u64)(*(u16*)(r11 + 0x50));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14201C58E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    return rax;
}

u64 sub_14201C6B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rax + 0x10) = (u8)(((*(u8*)(rax + 0x10)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14201C6DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(rax + r9*8);
    rdx = (u64)(((rdx) - (r9)));
    zf = ((u64)(rdx) == (u64)(r9)); cf = ((u64)(rdx) < (u64)(r9)); sf = ((u64)(((rdx) - (r9))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14201CDDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x90) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14201D360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x58);
    r8 = (u64)(*(u16*)(rbp + 0x50));
    r14 = (u64)(u32)(0ULL);
    r12 = (u64)(u32)((((u32)(r12)) >> (4ULL)));
    zf = ((u32)((((u32)(r12)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r14));
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & (1ULL)));
    zf = ((u8)((((u8)(r12)) & (1ULL))) == 0); sf = ((u8)((((u8)(r12)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    if (!zf) { rax = (u64)(*(u16*)(rbp + 0x70)); }
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)(rax);
    if (!zf) { r14 = (u64)(*(u16*)(rbp + 0x68)); }
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(u32)(*(u16*)(rbp + 0x58));
    rax = F_142020530_sub_14201D360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14201D400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x58);
    rdx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_141FF5910_sub_14201D400(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1678));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141FF5600_sub_14201D400(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rax = (u64)(rbp - 0x78);
    r9 = (u64)(*(u16*)(rbp + 0x60));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_14201D7AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    xmm[6] = (u64)(*(u16*)(rbx + 0x1674));
    *(u16*)(rbx + 0x1674) = (u16)(0ULL);
    rax = F_14200D490_sub_14201D7AE(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1674) = (u16)(xmm[6]);
    return rax;
}

u64 sub_14201D99E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x120));
    return rax;
}

u64 sub_14201F127(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x48ULL);
    rcx = (u64)(u32)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + r11);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201F192;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(u32)(rdx + rdi);
    rdx = (u64)((long long)(i32)((u32)(rdi)));
    r9 = (u64)((long long)(i32)((u32)(rax)));
    L_14201F160:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14201F16C;
    rcx = (u64)(r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14201F16F;
    L_14201F16C:;
    rcx = (u64)(r10);
    L_14201F16F:;
    rbx = (u64)(rcx + rcx*2);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r11)));
    zf = ((u64)(((rbx) + (r11))) == 0); sf = ((u64)(((rbx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx + 4)) & (u16)(0x200000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201F192;
    r9 = (u64)(((r9) + (rdx)));
    zf = ((u64)(((r9) + (rdx))) == 0); sf = ((u64)(((r9) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    if (sf) goto L_14201F192;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14201F160;
    L_14201F192:;
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r11 = (u64)(rsp + 0xd0);
    *(u16*)(r15 + 0x118) = (u16)(xmm[13]);
    return rax;
}

u64 sub_14201F210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx));
    r14 = (u64)(u32)((u32)(r9));
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_14201F232(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(&g_rip_14329CDA8));
    rbx = (u64)(rdx);
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    rsi = (u64)(rcx);
    xmm[6] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    return rax;
}

u64 sub_14201F251(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x48) = (u16)(((*(u16*)(rax - 0x48)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rax - 0x48)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rax - 0x48)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rax - 0x48)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[9]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    return rax;
}

u64 sub_14201F920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(r10);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rcx));
    L_14201F930:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r13)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14201F930;
    r8 = (u64)(r13 + 1);
    rdx = (u64)(r13);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x88);
    rax = F_142002640_sub_14201F920(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x74));
    rdx = (u64)(*(u16*)(rbp + 0x70));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u16*)(rbp + 0x68));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x54));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14201F989;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201F989;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14201F989;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14201F981;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14201F989;
    L_14201F981:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14201F989;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    L_14201F989:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14201F99A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14201F99A;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14201F99A;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    L_14201F99A:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)(u32)(1ULL);
    r8 = (r8 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r8));
    if (!zf) goto L_14201F9B4;
    *(u8*)(rbx + 0x6c) = (u8)((u8)(r10));
    goto L_14201F9DA;
    L_14201F9B4:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14201F9DA;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14201F9DA;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14201F9DA;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14201F9DA;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)((u8)(r8));
    if (zf) { r8 = (u64)(u32)((u32)(r10)); }
    *(u16*)(rsp + 0x58) = (u16)((u32)(r8));
    L_14201F9DA:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420205AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420205E7;
    rcx = (u64)(rbx);
    rax = F_1420143C0_sub_1420205AA(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420205C2;
    r9 = (u64)(rbx);
    goto L_1420205E7;
    L_1420205C2:;
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x60);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(u32)(0x20ULL);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rbx);
    if (cf) { r8 = (u64)(rax); }
    rax = F_141FEB320_sub_1420205AA(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x60);
    L_1420205E7:;
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r8 = (u64)(u32)((u32)(rbp));
    r9 = (u64)(rbx);
    rdx = (u64)(u32)(0x20ULL);
    rax = F_142012730_sub_1420205AA(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141FEAF70_sub_1420205AA(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(u32)(rbp - 8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsi = (u64)(u32)(0x18020010ULL);
    rcx = (u64)(u32)(0x18000011ULL);
    if ((!cf && !zf)) { rsi = (u64)(u32)((u32)(rcx)); }
    r14 = (u64)(u32)(*(u16*)(rdi + 0x31b0));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rsp + 0xb8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142020643;
    rax = F_141FD63A0_sub_1420205AA(rcx, rdx, r8, r9);
    L_142020643:;
    rax = (u64)(*(u16*)(rdi + 0x1d18));
    r8 = (u64)(rsp + 0x40);
    xmm[0] = (u64)(*(u16*)(r15));
    r9 = (u64)(u32)(0x20ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rax + 0x118) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(r15 + 8));
    xmm[0] = (u64)(*(u16*)(r15 + 0xc));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r15)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r15 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rsp + 0xd8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0xd8) = (u16)(xmm[1]);
    *(u16*)(rsp + 0xdc) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142015CC0_sub_1420205AA(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u16*)(rsp + 0xb8));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14202091E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(r14);
    rcx = (u64)(rsp + 0xd8);
    rdx = (u64)(rbx);
    rax = F_1404FFC70_sub_14202091E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142020EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(rbx);
    rax = F_1404FF9C0_sub_142020EA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    rsi = (u64)(rax);
    rcx = (u64)(rbp - 0x51);
    if (zf) { rsi = (u64)(rdi); }
    rdx = (u64)(rbx);
    r8 = (u64)(rsi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FD5750_sub_142020EA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x7f));
    xmm[1] = (u64)(*(u16*)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142020EDF;
    *(u16*)(rbp + 0x7f) = (u16)(xmm[1]);
    L_142020EDF:;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rdx = (u64)(rbx);
    rax = F_141FF5CA0_sub_142020EA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x45));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbp - 0x3d));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rbx = (u64)(rsi + 1);
    *(u16*)(rbp - 0x55) = (u16)(xmm[6]);
    *(u16*)(rbp - 0x45) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142021010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141FD5F10_sub_142021010(rcx, rdx, r8, r9);
    xmm[6] = (u64)(xmm[0]);
    goto L_14202101D;
    xmm[6] = (u64)(0);
    L_14202101D:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    r8 = (u64)(rdi);
    rcx = (u64)(rbp + 0x7f);
    rdx = (u64)(rbx);
    rax = F_141FD5750_sub_142021010(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[10]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[10]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp + 0x7f)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    *(u16*)(rbp - 0x45) = (u16)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + 0x83)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp + 0x7f);
    *(u16*)(rbp - 0x41) = (u16)(xmm[1]);
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x3d) = (u16)(xmm[0]);
    rax = F_141FED6D0_sub_142021010(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x49);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1420214E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[9] = (u64)(xmm[10]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x60) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x11c));
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(rdi + 0x2a8));
    return rax;
}

u64 sub_1420215F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x5cULL)));
    zf = ((u8)((((u8)(rax)) & (0x5cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[6]);
    rax = F_141FED6D0_sub_1420215F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x64));
    xmm[2] = (u64)(*(u16*)(rsp + 0x60));
    xmm[1] = (u64)(*(u16*)(rsp + 0x68));
    xmm[7] = (u64)(*(u16*)(rsp + 0xf0));
    *(u16*)(rbp - 0x7c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x6c));
    *(u16*)(rbp - 0x74) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[2]);
    *(u16*)(rbp - 0x78) = (u16)(xmm[1]);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142021661;
    { u32 _r = (u32)((u32)(r14)) & (u32)(0x1800ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142021661;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1680));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    L_142021661:;
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x110) = (u16)(r12);
    xmm[6] = (u64)(*(u16*)(rsp + 0x100));
    return rax;
}

u64 sub_142022270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14202227F;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142022284;
    L_14202227F:;
    rax = (u64)(u32)(8ULL);
    L_142022284:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1420227E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142022CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((long long)(i32)((u32)(rcx)));
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rdx + 0x20);
    rsi = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_142022990_sub_142022CE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142022D6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + rax*8 + 0x10));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142022E08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x64cbe) = (u8)(((*(u8*)(rbx + 0x64cbe)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x64cbe)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x64cbe)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_142022E9D;
    rbx = (u64)((long long)(short)(*(u16*)(rsi + 0x644)));
    rax = (u64)(u32)(0x3e7ULL);
    rcx = (u64)(u32)(r9 + rbx);
    r9 = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsi + 0xe28) = (u16)((u32)(rcx));
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (0x328ULL)));
    zf = ((u64)(((rcx) + (0x328ULL))) == 0); sf = ((u64)(((rcx) + (0x328ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (0x328ULL)));
    zf = ((u64)(((r9) + (0x328ULL))) == 0); sf = ((u64)(((r9) + (0x328ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + rcx*2);
    rcx = (u64)(rsi + r9*2);
    rax = F_1404FEE30_sub_142022E08(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 0xe20)));
    rcx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(0x62ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_142022E9D;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x62ULL);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x2cULL)));
    zf = ((u64)(((rax) + (0x2cULL))) == 0); sf = ((u64)(((rax) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    L_142022E81:;
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142022E8B;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    L_142022E8B:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142022E81;
    r8 = (u64)(u32)(*(u16*)(rsi + 0xe20));
    L_142022E9D:;
    rax = (u64)((long long)(short)((u16)(r8)));
    rdx = (u64)(rsi + 0x20);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x62ULL);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)((u16)(r8)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + 0x10);
    rax = F_1404FEE30_sub_142022E08(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xe20) = (u16)((*(u16*)(rsi + 0xe20)) + 1); zf = ((u16)(*(u16*)(rsi + 0xe20)) == 0);
    return rax;
}

u64 sub_1420233A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(rsi);
    r14 = (u64)(u32)(1ULL);
    *(u16*)(rax + 0x10) = (u16)(r12);
    return rax;
}

u64 sub_14202353D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rdx + r9*2));
    *(u16*)(r14 + rcx*2 + 0x630) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1420243E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(r15));
    r15 = (u64)(u32)(*(u16*)(rbp + 0x48));
    xmm[8] = (u64)(0);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7298));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_1420243F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x5c005dULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x5c005dULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x5c005dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(r15));
    *(u16*)(rdi + 0xc) = (u16)((u32)(r14));
    *(u16*)(rdi + 4) = (u16)((u32)(r12));
    rax = (u64)(u32)(*(u16*)(rsi + 0x11c));
    *(u16*)(rsi + 0x1e8) = (u16)(rdi);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x130));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x2c0));
    *(u16*)(rdi + 0x2c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x2b0));
    *(u16*)(rdi + 0x4c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x2a0));
    return rax;
}

u64 sub_14202443B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsi + 0x2a8));
    xmm[2] = (u64)(*(u16*)(rsi + 0x158));
    *(u16*)(rsi + 0x2b0) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x60));
    xmm[0] = (u64)(*(u16*)(rsi + 0x80));
    xmm[9] = (u64)(*(u16*)(r13 + 0x1680));
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[9]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142024DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(r13));
    *(u16*)(rax + 4) = (u16)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(r12 + 0x205) = (u8)((u8)(rax));
    { u32 _r = (u32)((u32)(rsi)) & (u32)(0xe000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142024DD6;
    cf = ((u32)((u32)(rsi)) >> ((0x18ULL) & 31)) & 1;
    if (cf) goto L_142024DCF;
    { u8 _r = (u8)(*(u8*)(r14 + 0xc)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x8000ULL);
    if (zf) goto L_142024DD4;
    L_142024DCF:;
    rax = (u64)(u32)(0x2000ULL);
    L_142024DD4:;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142024DD6:;
    xmm[2] = (u64)(*(u16*)(rbp + 0xa8));
    rax = (u64)(u32)((u32)(rsi));
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    rax = (u64)(u32)((((u32)(rax)) & (0xe000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xe000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xe000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    cf = ((u32)((u32)(rcx)) >> ((0x12ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x12ULL) & 31))));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rsi)); }
    return rax;
}

u64 sub_142026010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x2eULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142026701(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x50) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E92C8));
    return rax;
}

u64 sub_1420269DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x68));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1420269E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rdx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1420269F6;
    xmm[1] = (u64)(xmm[7]);
    L_1420269F6:;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_142027A50_sub_1420269E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x100));
    goto L_142026A09;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142026A09:;
    xmm[7] = (u64)(*(u16*)(rsp + 0x90));
    xmm[11] = (u64)(*(u16*)(rsp + 0x50));
    xmm[8] = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xd8));
    rbp = (u64)(*(u16*)(rsp + 0xe0));
    xmm[9] = (u64)(*(u16*)(rsp + 0x70));
    *(u8*)(rbx + 9) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x2b0));
    *(u16*)(rdi + 0x2a0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x4c));
    *(u16*)(rdi + 0x1e8) = (u16)(0ULL);
    *(u16*)(rdi + 0x15c) = (u16)(0ULL);
    *(u16*)(rdi + 0x2b0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x158));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)((u32)(rax));
    return rax;
}

u64 sub_142026A7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x5bULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x5bULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (0xfULL)));
    zf = ((u8)((((u8)(rbx)) << (0xfULL))) == 0); sf = ((u8)((((u8)(rbx)) << (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x118) = (u16)(((*(u16*)(rdi + 0x118)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp = (u64)(u32)(0x314e8e93ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    if (!zf) goto L_142026AA1;
    *(u16*)(rbx + 0x48135590) = (u16)(((*(u16*)(rbx + 0x48135590)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x48135590)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x48135590)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    L_142026AA1:;
    rax = (u64)(u32)((u32)(rsp));
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    return rax;
}

u64 sub_142027649(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + rax + 0x14));
    xmm[1] = (u64)(*(u16*)(rcx + rax + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + rax + 0xc));
    rax = (u64)(*(u16*)(rbx + 0x328));
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    return rax;
}

u64 sub_142027667(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1420279AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x49ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rcx + 0x328));
    xmm[0] = (u64)(*(u16*)(r8 + 0x2c));
    xmm[4] = (u64)(*(u16*)(r8 + 0x2c));
    xmm[3] = (u64)(*(u16*)(r8 + 0x30));
    xmm[2] = (u64)(*(u16*)(r8 + 0x34));
    xmm[1] = (u64)(*(u16*)(r8 + 0x38));
    *(u16*)(r9 + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x88) = (u16)(xmm[4]);
    *(u16*)(rax + 0x8c) = (u16)(xmm[3]);
    *(u16*)(rax + 0x90) = (u16)(xmm[2]);
    *(u16*)(rax + 0x94) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142027A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax - 0x74b70000) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_142027C66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x80)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142028010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rdx)));
    r15 = (u64)(rcx);
    rdi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x68ULL)));
    rbp = (u64)(u32)(rsi + 3);
    r14 = (u64)(u32)(rsi*8);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(rbp)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r14 + rbp);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rbx);
    rax = F_141FEE730_sub_142028010(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    *(u16*)(r15 + 8) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_142028010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142028C61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + rax + 0x20));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_142028C75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rax + 0xc) = (u8)(((*(u8*)(rcx + rax + 0xc)) + ((u8)(rax)) + (cf ? 1 : 0)));
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_1420295D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12737d1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x12737d1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x12737d1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + 0x21e8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142029AA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    rax = F_141FE84C0_sub_142029AA3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14202A775(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x38);
    return rax;
}

u64 sub_14202B150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_14202B1E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x328));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    return rax;
}

u64 sub_14202B230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(0xfc0fc0fc0fc0fc1ULL);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbp = (u64)(*(u16*)(rbx + 0x2200));
    rcx = (u64)(((rcx) - (rbp)));
    zf = ((u64)(rcx) == (u64)(rbp)); cf = ((u64)(rcx) < (u64)(rbp)); sf = ((u64)(((rcx) - (rbp))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rsi = (u64)(rdx);
    rsi = (u64)(((long long)(rsi) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    return rax;
}

u64 sub_14202B410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 0x4b));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (2ULL)));
    zf = ((u8)((((u8)(rcx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(r9 + 0xb))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(r9 + 0xb)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(r9 + 0xb)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (4ULL)));
    zf = ((u8)((((u8)(rcx)) & (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(r9 + 0xb))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(r9 + 0xb)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(r9 + 0xb)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 0xb) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(r8 - 0x10));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 0xb) = (u8)((u8)(rax));
    { u8 _r = (u8)(*(u8*)(r8 - 0x10)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { r10 = (u64)(u32)((u32)(r11)); }
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_14202B44B;
    *(u16*)(rdx + 4) = (u16)(((*(u16*)(rdx + 4)) | ((u32)(r11))));
    zf = ((u16)(((*(u16*)(rdx + 4)) | ((u32)(r11)))) == 0); sf = ((u16)(((*(u16*)(rdx + 4)) | ((u32)(r11)))) >> (15)) & 1; cf = 0; of = 0;
    L_14202B44B:;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 0x42)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14202B458;
    *(u16*)(rdx + 4) = (u16)(((*(u16*)(rdx + 4)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdx + 4)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 4)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14202B458:;
    { u8 _a = (u8)(*(u8*)(r8 + 0x46)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14202B463;
    *(u16*)(rdx + 4) = (u16)(((*(u16*)(rdx + 4)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rdx + 4)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 4)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14202B463:;
    rax = (u64)(u32)(*(u16*)(r8 - 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 + 0x4b)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14202B478;
    *(u16*)(rdx + 4) = (u16)(((*(u16*)(rdx + 4)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rdx + 4)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 4)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14202B478:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r8 = (u64)(((r8) + (0x68ULL)));
    zf = ((u64)(((r8) + (0x68ULL))) == 0); sf = ((u64)(((r8) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14202C226(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x10));
    *(u16*)(r11) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    *(u8*)(r11 + 0xc) = (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
}

u64 sub_14202C6D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)(1ULL);
    r14 = (u64)(u32)((u32)(rsi));
    { u8 _a = (u8)(*(u8*)(rbx + 0x1f2)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + 0x1e1)));
    return rax;
}

u64 sub_14202C704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u16 _r = (u16)(*(u16*)(rbx + 4)) & (u16)(0x100000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202C717;
    r14 = (u64)(u32)((u32)(rax));
    L_14202C717:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x74)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14202C729;
    rax = (u64)(*(u16*)(rbx + 0x50));
    rbp = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14202C72B;
    L_14202C729:;
    rbp = (u64)(u32)((u32)(rsi));
    L_14202C72B:;
    rdx = (u64)(*(u16*)(rbx + 0x190));
    rdi = (u64)(u32)(r14 + 1);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rcx))));
    rcx = (u64)(*(u16*)(rbx + 0x1a8));
    rdx = (u64)(*(u16*)(rdx + 0x328));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdi + 1);
    rax = F_1420395E0_sub_14202C704(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u8*)(rbx + 0x1f7) = (u8)((u8)(rsi));
    rax = (u64)(u32)(0xffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(rdi)); }
    *(u8*)(rbx + 0x1f6) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14202C766(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rdi - 0x45) = (u8)(((*(u8*)(rax + rdi - 0x45)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rdi - 0x45)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rdi - 0x45)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14202C90A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rax*2 + 0x48) = (u8)(((i32)(*(u8*)(rbp + rax*2 + 0x48)) >> (1ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rbp + rax*2 + 0x48)) >> (1ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rbp + rax*2 + 0x48)) >> (1ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rdx + rsi)));
    r10 = (u64)(rdx);
    r9 = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(((long long)(r8) * (long long)(0x68ULL)));
    return rax;
}

u64 sub_14202CD6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x20) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_14202CE54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rsp + 0xe0);
    *(u8*)(rsp + 0xe8) = (u8)(0ULL);
    r8 = (u64)(rsp + 0xe8);
    *(u8*)(rsp + 0xe0) = (u8)(0ULL);
    rdx = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x20) = (u16)(0x1910ULL);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14202D110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rax - 0x20) = (u16)(rsi);
    r10 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x74));
    xmm[4] = (u64)(0);
    *(u16*)(rax - 0x28) = (u16)(r12);
    rsi = (u64)(u32)(rbx + 1);
    *(u16*)(rax - 0x30) = (u16)(r13);
    r12 = (u64)(u32)((u32)(rbx));
    *(u16*)(rax - 0x38) = (u16)(r14);
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x40) = (u16)(r15);
    r15 = (u64)(u32)(rbx - 1);
    *(u16*)(rax - 0x58) = (u16)(xmm[6]);
    xmm[6] = (u64)(0);
    *(u16*)(rax - 0x68) = (u16)(xmm[7]);
    xmm[7] = (u64)(0);
    *(u16*)(rax - 0xc8) = (u16)(xmm[13]);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    r11 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)((((u32)(r11)) & (0xe000ULL)));
    zf = ((u32)((((u32)(r11)) & (0xe000ULL))) == 0); sf = ((u32)((((u32)(r11)) & (0xe000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_14202D390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x14) = (u16)(xmm[0]);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x160));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    rbp = (u64)(u32)((u8)(rbp));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rbp = (u64)(u32)((u32)(rsi)); }
    *(u16*)(rsp + 0x160) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_14202E244(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfc0506e8ULL)));
    zf = ((u32)((((u32)(rax)) + (0xfc0506e8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfc0506e8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14202E25D;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FEE750_sub_14202E244(rcx, rdx, r8, r9);
    L_14202E25D:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0xab740d4aULL);
    return rax;
}

u64 sub_14202E400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xa0));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0x88));
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = F_14203B290_sub_14202E400(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(rsi);
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14202E720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0xa0) = (u16)(rbx);
    r13 = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14202F090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x80));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x60) = (u16)(xmm[1]);
    return F_14202F135_sub_14202F090(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(3ULL);
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rax = (u64)(u32)(0xffffULL);
    return rax;
}

u64 sub_14202F150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(((*(u16*)(rbp - 0x20)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbp - 0x20)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbp - 0x20)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbp - 0x20)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rbp) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14202F19D;
    *(u16*)(rbp - 0x24) = (u16)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    *(u8*)(rbp - 0x20) = (u8)(1ULL);
    L_14202F19D:;
    xmm[6] = (u64)(*(u16*)(rbp - 0x2c));
    return rax;
}

u64 sub_14202F408(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(3ULL);
    return rax;
}

u64 sub_14202F41F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x70) = (u16)(((*(u16*)(rbp - 0x70)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x6c) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x4c) = (u8)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x5c) = (u16)(1ULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14202F780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x98);
    rsp = (u64)(((rsp) - (0x188ULL)));
    zf = ((u64)(rsp) == (u64)(0x188ULL)); cf = ((u64)(rsp) < (u64)(0x188ULL)); sf = ((u64)(((rsp) - (0x188ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14202F78E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x188ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x188ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x188ULL)); sf = ((u32)((((u32)(rsp)) - (0x188ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[9]);
    r15 = (u64)(rcx);
    *(u16*)(rax + 8) = (u16)(rbx);
    xmm[9] = (u64)(xmm[3]);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rbx = (u64)(rdx);
    rsi = (u64)(u32)(*(u8*)(rdx + 0xa));
    *(u16*)(rax - 0x18) = (u16)(r14);
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    rax = (u64)(u32)(*(u8*)(rdx + 9));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) << (0x18ULL)));
    zf = ((u32)((((u32)(rax)) << (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_141FEE730_sub_14202F78E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 1));
    r14 = (u64)(rax);
    rdx = (u64)(u32)(*(u8*)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx + 2));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx + 3));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x57bc0000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14202F8B2;
    rax = (u64)(u32)(*(u8*)(rbx + 5));
    rcx = (u64)(u32)(*(u8*)(rbx + 4));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 6));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 7));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14202F8B2;
    rax = (u64)(u32)(*(u8*)(rbx + 9));
    rdx = (u64)(u32)(*(u8*)(rbx + 8));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1b0) = (u16)(rdi);
    rax = (u64)(u32)(*(u8*)(rbx + 0xa));
    rdi = (u64)(u32)(*(u8*)(rbx + 0xb));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432A2410) = (u16)(rbx);
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432A2408) = (u16)(r14);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432A2418) = (u16)(r14);
    rcx = (u64)(rbx);
    *(u16*)(&g_rip_1432A2400) = (u16)(rdi);
    rax = F_14203B9C0_sub_14202F78E(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14202F8AA;
    L_14202F891:;
    { u16 _a = (u16)(*(u16*)(&g_rip_1432A2418)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14202F8AA;
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14203B9C0_sub_14202F78E(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14202F891;
    L_14202F8AA:;
    rdi = (u64)(*(u16*)(rsp + 0x1b0));
    L_14202F8B2:;
    rax = (u64)(*(u16*)(rbp + 0xc0));
    rbx = (u64)(*(u16*)(rsp + 0x1a0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14202F91A;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    goto L_14202F984;
    L_14202F91A:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(3ULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x74) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x2c) = (u8)(1ULL);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3c) = (u16)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    L_14202F984:;
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[6] = (u64)(*(u16*)(rax + 0x50));
    xmm[7] = (u64)(*(u16*)(rax + 0x60));
    xmm[8] = (u64)(*(u16*)(rax + 0x70));
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    xmm[3] = (u64)(*(u16*)(rax + 0x20));
    xmm[4] = (u64)(*(u16*)(rax + 0x30));
    xmm[5] = (u64)(*(u16*)(rax + 0x40));
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u8*)(rbp - 0x44) = (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x50));
    return rax;
}

u64 sub_14202F9BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0xfULL);
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x180));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x1a8));
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x170));
    *(u16*)(rbp - 0x80) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x160));
    *(u16*)(rbp - 0x70) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0x150));
    return rax;
}

u64 sub_14202FB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rbp) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rbp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1420302A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1420302AE;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(r8 + rax);
    L_1420302AE:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rdi)); }
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rsi + 0x78);
    rax = F_14203B4D0_sub_1420302A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    rcx = (u64)(*(u16*)(rsi + 0x80));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1420303EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14276E040)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = F_1420347E0_sub_1420303EF(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(rbx);
    rax = F_14202E720_sub_1420303EF(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    return rax;
}

u64 sub_142030440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x110) = (u16)(rbx);
    return rax;
}

u64 sub_142030569(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp) = (u8)((u8)(rsi));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420305A0;
    r13 = (u64)(u32)(r14*4);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(rax + rax*8);
    *(u16*)(rbp + 0x10) = (u16)((u32)(r13));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r13));
    rax = F_142036090_sub_142030569(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi + 5);
    *(u8*)(rbp + 0x120) = (u8)((u8)(rsi));
    *(u8*)(rbp) = (u8)((u8)(rsi));
    return F_1420305C2_sub_142030569(rcx, rdx, r8, r9);
    L_1420305A0:;
    r8 = (u64)(u32)(r14 + r14*2);
    *(u8*)(rbp + 0x120) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_1420305A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + rax*2);
    *(u16*)(rbp + 0x10) = (u16)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420305C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r14))));
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + 0xf);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420305DF;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_1420305DF:;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_1420305C0(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E7340));
    return rax;
}

u64 sub_142031780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)((((u32)(rax)) + (3ULL)));
    zf = ((u32)((((u32)(rax)) + (3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r12));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    return rax;
}

u64 sub_142031B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142031D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142031D90:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)((long long)(i32)((u32)(r10)));
    r9 = (u64)(rax + rax*4);
    rax = (u64)(u32)(*(u16*)(rcx + r9*8));
    rcx = (u64)(u32)(*(u16*)(rcx + r9*8 + 4));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rax*4) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + rax*2) = (u16)((u16)(r10));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + rbx + 0x68));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rax)) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << (((u32)(rax)) & 31))));
    *(u8*)(rdx + rbx + 0x68) = (u8)((u8)(rcx));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142031D90;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    rbp = (u64)(u32)(0xffffULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142031DFA;
    rax = (u64)(*(u16*)(rbx + 0x38));
    return F_142031E19_sub_142031D90(rcx, rdx, r8, r9);
    L_142031DFA:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x40));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142031E0D;
    rax = (u64)(*(u16*)(rbx + 0x38));
    return F_142031E19_sub_142031D90(rcx, rdx, r8, r9);
    L_142031E0D:;
    rax = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rcx + rcx*4);
    return rax;
}

u64 sub_1420328A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax + 0xf)) * (i32)(0xc58eULL)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    return rax;
}

u64 sub_142032C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x8c) = (u16)((u32)(rsi));
    *(u16*)(rax + 0xb0) = (u16)(rsi);
    return rax;
}

u64 sub_142032CAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rsi);
    rbx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142032CD1;
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(0ULL);
    rax = F_141FEE750_sub_142032CAF(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rsi);
    rbx = (u64)(rsi);
    L_142032CD1:;
    r14 = (u64)((long long)(short)(*(u16*)(r15)));
    r12 = (u64)(u32)(8ULL);
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142032D38;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142032CF1;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142032CF4;
    L_142032CF1:;
    rax = (u64)(u32)((u32)(r12));
    L_142032CF4:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbp = (u64)(u32)((u32)(r14));
    if ((!zf && (sf == of))) { rbp = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142032D38;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = F_141FEE730_sub_142032CAF(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142032D31;
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    rcx = (u64)(rbx);
    r8 = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = F_1404FEE30_sub_142032CAF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = F_141FEE750_sub_142032CAF(rcx, rdx, r8, r9);
    L_142032D31:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rbp));
    L_142032D38:;
    *(u16*)(rdi) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(((long long)(r14) * (long long)(0x38ULL)));
    rax = F_1404FEE30_sub_142032CAF(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142032D6B;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(0ULL);
    rax = F_141FEE750_sub_142032CAF(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(rsi);
    rbx = (u64)(rsi);
    L_142032D6B:;
    r14 = (u64)((long long)(short)(*(u16*)(r15 + 0x10)));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420333B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(rdx);
    if (!zf) goto L_142033462;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    if (!zf) goto L_14203340E;
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420333F8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14202F050_sub_1420333B0(rcx, rdx, r8, r9);
    L_1420333F8:;
    rax = (u64)(*(u16*)(rbx + 0x478));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142033409;
    rax = F_14203CCF0_sub_1420333B0(rcx, rdx, r8, r9);
    L_142033409:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14203340E:;
    rdi = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203345D;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x34)));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x30)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141FEE730_sub_1420333B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x30))));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14203345D;
    L_142033440:;
    rcx = (u64)(u32)(*(u8*)(rdi));
    rax = (u64)(rax + 4);
    rcx = (u64)(u32)((((u32)(rcx)) << (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rcx = (u64)(u32)((((u32)(rcx)) | (0xffffffULL)));
    zf = ((u32)((((u32)(rcx)) | (0xffffffULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 4) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_142033440;
    L_14203345D:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_142033462:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(r15) = (u16)(rax);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1420337B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + rdx + 0x14));
    xmm[3] = (u64)(*(u16*)(rdi + r10 + 0x10));
    rax = (u64)(u32)(rdx + rcx);
    xmm[0] = (u64)(*(u16*)(rdi + r10 + 0xc));
    return rax;
}

u64 sub_1420337C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + r10 + 0xc));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142033873(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14203389C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1420338A3;
    rax = F_142031CF0_sub_14203389C(rcx, rdx, r8, r9);
    L_1420338A3:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    return rax;
}

u64 sub_142033A08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_142033D4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    r15 = (u64)((long long)(short)(*(u16*)(rcx + 0x484)));
    return rax;
}

u64 sub_14203407C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx + rcx*4 + 0x70) = (u8)(((*(u8*)(rcx + rcx*4 + 0x70)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x70)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x70)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142034130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142034430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rax - 0x10)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14203443D;
    rdx = (u64)(u32)(rcx - 1);
    *(u16*)(r12) = (u16)((u32)(rdx));
    L_14203443D:;
    r8 = (u64)(u32)(*(u16*)(r14 + 4));
    r11 = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x77) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_142034445(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1420344BE;
    r15 = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp - 0x39) = (u16)((u32)(rsi));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142034473;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142034473;
    rax = (u64)(u32)(rdx - 1);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(((long long)(rcx) * (long long)(0x38ULL)));
    rax = (u64)(((rax) + (*(u16*)(r12 + 8))));
    zf = ((u64)(((rax) + (*(u16*)(r12 + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r12 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x31) = (u16)(rax);
    if (zf) goto L_142034477;
    rsi = (u64)(u32)(*(u16*)(rax + 0x20));
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rax + 0x1c))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rax + 0x1c)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rax + 0x1c)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142034477;
    L_142034473:;
    *(u16*)(rbp - 0x31) = (u16)(rsi);
    L_142034477:;
    r10 = (u64)(u32)(1ULL);
    *(u16*)(rbp + 0x7f) = (u16)((u32)(r10));
    r13 = (u64)(u32)(r10 + 0x1f);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420345CA;
    r12 = (u64)(*(u16*)(rbp + 0x67));
    rbx = (u64)(u32)((u32)(r13));
    r13 = (u64)(*(u16*)(rbp - 0x31));
    L_1420344A0:;
    rdi = (u64)(*(u16*)(r12 + 0x10));
    r14 = (u64)(u32)(*(u16*)(rbx + rdi));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420344CB;
    rdx = (u64)(u32)(r14 - 1);
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = (u64)(*(u16*)(rbx + rdi + 8));
    L_1420344BE:;
    { u16 _a = (u16)(*(u16*)(rcx + rax + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420344CB;
    *(u16*)(rbx + rdi) = (u16)((u32)(rdx));
    r14 = (u64)(u32)((u32)(rdx));
    L_1420344CB:;
    r15 = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14203458E;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203453F;
    rax = (u64)(*(u16*)(rbx + rdi + 8));
    r8 = (u64)(u32)(0x1cULL);
    rdx = (u64)(rax);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    rcx = (u64)(r13);
    rax = F_1404FFC70_sub_142034445(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142034537;
    { u16 _a = (u16)(*(u16*)(r13 + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142034537;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142034537;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    *(u16*)(r13 + 0x20) = (u16)(((*(u16*)(r13 + 0x20)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r13 + 0x20)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r13 + 0x20)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rbx + rdi)));
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rcx + 0x20))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + 0x20)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + rdi + 8));
    r8 = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rdx = (u64)(rcx + 0x38);
    r8 = (u64)(((r8) - (0x38ULL)));
    zf = ((u64)(r8) == (u64)(0x38ULL)); cf = ((u64)(r8) < (u64)(0x38ULL)); sf = ((u64)(((r8) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = F_1404FEE30_sub_142034445(rcx, rdx, r8, r9);
    *(u16*)(rbx + rdi) = (u16)((*(u16*)(rbx + rdi)) - 1); zf = ((u16)(*(u16*)(rbx + rdi)) == 0);
    r15 = (u64)(u32)(*(u16*)(rbx + rdi));
    L_142034537:;
    r11 = (u64)(u32)(*(u16*)(rbp + 0x77));
    r10 = (u64)(u32)(*(u16*)(rbp + 0x7f));
    L_14203453F:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14203458E;
    r9 = (u64)(*(u16*)(rbx + rdi + 8));
    rax = (u64)(u32)(r15 - 1);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r15 = (u64)(u32)(*(u16*)(rbp - 0x39));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(((long long)(rcx) * (long long)(0x38ULL)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x77) = (u16)((u32)(r11));
    r13 = (u64)(((r13) + (r9)));
    zf = ((u64)(((r13) + (r9))) == 0); sf = ((u64)(((r13) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + (*(u16*)(rbx + rdi + 0x10))));
    zf = ((u32)((((u32)(r15)) + (*(u16*)(rbx + rdi + 0x10)))) == 0); sf = ((u32)((((u32)(r15)) + (*(u16*)(rbx + rdi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x39) = (u16)((u32)(r15));
    L_142034570:;
    *(u16*)(rdx + r9 + 0x1c) = (u16)((u32)(rsi));
    rdx = (u64)(rdx + 0x38);
    r9 = (u64)(*(u16*)(rbx + rdi + 8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rdx + r9 - 0x18))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rdx + r9 - 0x18)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rdx + r9 - 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rbx + rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142034570;
    goto L_1420345A2;
    L_14203458E:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rbp - 0x39));
    r15 = (u64)(u32)((((u32)(r15)) + (*(u16*)(rbx + rdi + 0x10))));
    zf = ((u32)((((u32)(r15)) + (*(u16*)(rbx + rdi + 0x10)))) == 0); sf = ((u32)((((u32)(r15)) + (*(u16*)(rbx + rdi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x39) = (u16)((u32)(r15));
    *(u16*)(rbp + 0x77) = (u16)((u32)(r11));
    L_1420345A2:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)((u32)(r10));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(r12 + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420344A0;
    r12 = (u64)(*(u16*)(rbp + 0x6f));
    r13 = (u64)(u32)(0x20ULL);
    r14 = (u64)(*(u16*)(rbp + 0x67));
    rdx = (u64)(u32)(*(u16*)(r12));
    L_1420345CA:;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = F_14203B6D0_sub_142034445(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x10));
    rdi = (u64)(r12 + 0x10);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14203B620_sub_142034445(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(r12)));
    rsi = (u64)(u32)(1ULL);
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x77)));
    rcx = (u64)(rdx);
    r8 = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142034600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(((long long)(rcx) * (long long)(0x38ULL)));
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    return rax;
}

u64 sub_1420346E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x11) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r12 + 0x88));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp + 7) = (u16)(0ULL);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp - 0xd) = (u16)((u32)(rax));
    rax = F_14203B290_sub_1420346E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203470B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x24ULL)));
    zf = ((u8)((((u8)(rax)) | (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142034F31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x158));
    xmm[2] = (u64)(xmm[1]);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    return rax;
}

u64 sub_142035050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[12]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[13]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[8]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[14]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[0]);
    xmm[14] = (u64)(xmm[9]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsp + 0x130));
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[11]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[12]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[11]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142035106(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x128));
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_142034F00_sub_142035106(rcx, rdx, r8, r9);
    xmm[5] = (u64)(*(u16*)(rsp + 0x168));
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x130) = (u16)(xmm[6]);
    xmm[3] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x128) = (u16)(xmm[7]);
    return rax;
}

u64 sub_14203585B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x45ULL)));
    zf = ((u8)((((u8)(rax)) + (0x45ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14203586B;
    xmm[9] = (u64)(xmm[6]);
    goto L_14203586F;
    L_14203586B:;
    xmm[9] = (u64)(0);
    L_14203586F:;
    { u8 _r = (u8)((u8)(r9)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142035870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142035878;
    xmm[6] = (u64)(0);
    L_142035878:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rdi = (u64)(u32)(rbp + 8);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xa8) = (u16)(xmm[10]);
    return rax;
}

u64 sub_142035C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142035C0B;
    rax = (u64)(u32)((u32)(rdi));
    L_142035C0B:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsi + 0x78);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14203B4D0_sub_142035C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    rcx = (u64)(*(u16*)(rsi + 0x80));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rcx + rdx*8) = (u16)(rax);
    *(u16*)(rsi + 0x78) = (u16)((*(u16*)(rsi + 0x78)) + 1); zf = ((u16)(*(u16*)(rsi + 0x78)) == 0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    xmm[0] = (u64)(*(u16*)(r15));
    xmm[1] = (u64)(*(u16*)(r14 + 4));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x7c));
    *(u16*)(rsp + 0xa8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142035D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x34));
    rax = (u64)(*(u16*)(r11 + 0x50));
    r10 = (u64)(u32)(rcx + 1);
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r11 + 0x50));
    *(u16*)(rax + 4) = (u16)((u32)(r10));
    r10 = (u64)(u32)(rcx + 2);
    rax = (u64)(*(u16*)(r11 + 0x50));
    *(u16*)(rax + 8) = (u16)((u32)(r10));
    rax = (u64)(*(u16*)(r11 + 0x50));
    *(u16*)(rax + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + (3ULL)));
    zf = ((u32)((((u32)(rcx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11 + 0x50));
    *(u16*)(rax + 0x10) = (u16)((u32)(r10));
    rax = (u64)(*(u16*)(r11 + 0x50));
    *(u16*)(rax + 0x14) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(r11 + 0x48));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(r11 + 0x48));
    rax = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rax + 0x14) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(r11 + 0x48));
    rax = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x1c) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rax + 0x24) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(r9));
    rax = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(r11 + 0x48));
    rax = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rax + 0x38) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(r11 + 0x48));
    return rax;
}

u64 sub_142035E8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf2ULL) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(r11));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 8) = (u16)(xmm[5]);
    *(u16*)(rax + 0xc) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x10) = (u16)((u32)(r9));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x14) = (u16)(xmm[1]);
    *(u16*)(rax + 0x18) = (u16)(xmm[2]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x1c) = (u16)(xmm[5]);
    *(u16*)(rax + 0x20) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x24) = (u16)((u32)(r9));
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142035EDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x28) = (u16)(((*(u16*)(rax + 0x28)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x30) = (u16)(xmm[5]);
    *(u16*)(rax + 0x34) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x38) = (u16)((u32)(r9));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x3c) = (u16)(xmm[3]);
    *(u16*)(rax + 0x40) = (u16)(xmm[4]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x44) = (u16)(xmm[5]);
    return rax;
}

u64 sub_142036490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[6] = (u64)(xmm[0]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_1428C8CA0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[0]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1425E72A4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_142858F88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1428CF8E4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[8]);
    return rax;
}

u64 sub_142036AAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_142036BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[8]);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_142036BCB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rcx + 0x28) = (u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x30) = (u16)(r9);
    return rax;
}

u64 sub_1420373E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_1428CF8D8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x45) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r14 + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x3d) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x41) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r14 + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x35) = (u16)(xmm[3]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r14 + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r14 + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x31) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x2d) = (u16)(xmm[2]);
    r14 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(r14);
    rax = F_142036300_sub_1420373E8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x7f));
    rax = (u64)(rbp - 0x31);
    xmm[0] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rbp - 0x59);
    rax = (u64)(rbp - 0x39);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14203764D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 5) = (u8)(((*(u8*)(rbp + 5)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 5)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 5)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    goto L_14203765E;
    rax = (u64)(*(u16*)(rdi + 0x70));
    rax = (u64)(*(u16*)(rax + rcx*8 - 0x10));
    L_14203765E:;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x98) = (u16)(rax);
    rax = F_14203AA90_sub_14203764D(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x68)));
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    rbx = (u64)(*(u16*)(rsp + 0xf0));
    return rax;
}

u64 sub_14203772F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x68) = (u16)(xmm[1]);
    xmm[8] = (u64)(0);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[9] = (u64)(*(u16*)(rdx + 0xc));
    return rax;
}

u64 sub_142037A8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    r9 = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x24ULL);
    xmm[2] = (u64)(xmm[6]);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    rax = F_14203ABE0_sub_142037A8B(rcx, rdx, r8, r9);
    return F_142037C0A_sub_142037A8B(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[15] = (u64)(*(u16*)(&g_rip_1425EB4C0));
    return rax;
}

u64 sub_142037B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142037B17;
    rax = (u64)(u32)((u32)(rbx));
    L_142037B17:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsi + 0x78);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14203B4D0_sub_142037B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    rcx = (u64)(*(u16*)(rsi + 0x80));
    xmm[0] = (u64)(xmm[6]);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    *(u16*)(rcx + rdx*8) = (u16)(rax);
    *(u16*)(rsi + 0x78) = (u16)((*(u16*)(rsi + 0x78)) + 1); zf = ((u16)(*(u16*)(rsi + 0x78)) == 0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x7c));
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142037B8D;
    rcx = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142037B78;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142037B7A;
    L_142037B78:;
    rax = (u64)(u32)((u32)(rbx));
    L_142037B7A:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rsi + 0x78);
    rax = F_14203B4D0_sub_142037B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x78));
    L_142037B8D:;
    rcx = (u64)(*(u16*)(rsi + 0x80));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx*8) = (u16)(rax);
    *(u16*)(rsi + 0x78) = (u16)((*(u16*)(rsi + 0x78)) + 1); zf = ((u16)(*(u16*)(rsi + 0x78)) == 0);
    return F_142037C04_sub_142037B10(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(3ULL);
    rdx = (u64)(rsp + 0x30);
    xmm[2] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rcx = (u64)(rsi);
    rax = F_14203AE90_sub_142037B10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[6]);
    return rax;
}

u64 sub_14203838D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x98) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420383B1;
    rdi = (u64)(0xffffffffffffffffULL);
    L_1420383A5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420383A5;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_1420383B1:;
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(*(u16*)(rsp + 0x40)); return (long long)(*(float*)&_ub); })());
    r15 = (u64)(*(u16*)(rsp + 0x158));
    xmm[7] = (u64)(*(u16*)(r15 + 0xc));
    return rax;
}

u64 sub_142038D98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rbx + 0*2 - 0x2e) = (u8)(((*(u8*)(rbx + 0*2 - 0x2e)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0*2 - 0x2e)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0*2 - 0x2e)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rdx = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(rax + rax*4);
    *(u16*)(rsp) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(rsp + 0xc4));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    r9 = (u64)(rdx + rcx*4);
    return rax;
}

u64 sub_142038EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rdx - 0x28));
    xmm[0] = (u64)(*(u16*)(r8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142039583(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 4) = (u8)(((*(u8*)(rcx - 4)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14203B224(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_141FEE730_sub_14203B224(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203B258;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(rax);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14203B224(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141FEE750_sub_14203B224(rcx, rdx, r8, r9);
    L_14203B258:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbx + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + rdx*2) = (u16)((u16)(rax));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_14203B5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14203B5FA;
    r8 = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14203B5E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141FEE750_sub_14203B5E0(rcx, rdx, r8, r9);
    L_14203B5FA:;
    *(u16*)(rbx + 8) = (u16)(rsi);
    return rax;
}

u64 sub_14203B666(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rax = F_141FEE730_sub_14203B666(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203B66B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) << (0xfbULL)));
    zf = ((u16)(((*(u16*)(rax)) << (0xfbULL))) == 0); sf = ((u16)(((*(u16*)(rax)) << (0xfbULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1B6D63BC2_sub_14203B66B(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0*2 + 3) = (u8)(((*(u8*)(rbx + 0*2 + 3)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14203B66B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203B6AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14203B760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14203B7E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14203B8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14203B926(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(&g_rip_1432A2418) = (u16)(rax);
    return rax;
}

u64 sub_14203BB61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14203BC2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(u32)(r8 - 1);
    rbp = (u64)(u32)((u32)(r9));
    r13 = (u64)(u32)((((u32)(r13)) + (*(u16*)(rdx + 8))));
    zf = ((u32)((((u32)(r13)) + (*(u16*)(rdx + 8)))) == 0); sf = ((u32)((((u32)(r13)) + (*(u16*)(rdx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(rdx);
    return rax;
}

u64 sub_14203C280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rdi - 1);
    rbp = (u64)(u32)((((u32)(rbp)) >> (2ULL)));
    zf = ((u32)((((u32)(rbp)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rbx + 8);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbp = (u64)(((rbp) << (2ULL)));
    zf = ((u64)(((rbp) << (2ULL))) == 0); sf = ((u64)(((rbp) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rsi*4);
    xmm[1] = (u64)(xmm[4]);
    rcx = (u64)(u32)(*(u8*)(r10 + r11));
    rax = (u64)(u32)(r10 + 3);
    rdx = (u64)(u32)(*(u8*)(rax + r11));
    rax = (u64)(u32)(r10 + 1);
    rax = (u64)(u32)(*(u8*)(rax + r11));
    return rax;
}

u64 sub_14203D1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    rcx = (u64)(r14*8);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(0);
    return rax;
}

u64 sub_14203E250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rsp + 0x58);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1404DBBA0_sub_14203E250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14203E480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14203E480:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14203E480;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(u32)(rbx + 0x12);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14203E4AB;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203E4B4;
    rax = (u64)(u32)(rbp + 0x40);
    return F_14203E4FD_sub_14203E480(rcx, rdx, r8, r9);
    L_14203E4AB:;
    if (!sf) goto L_14203E4B4;
    rax = (u64)(u32)(6ULL);
    return F_14203E4FD_sub_14203E480(rcx, rdx, r8, r9);
    L_14203E4B4:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14203E4C5;
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1404FF610_sub_14203E480(rcx, rdx, r8, r9);
    L_14203E4C5:;
    rbx = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(rsi);
    r8 = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_14203E480(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D0060));
    return rax;
}

u64 sub_14203E920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203E954;
    L_14203E930:;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbp);
    rax = F_142047A00_sub_14203E920(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x10)))(rcx, rdx, r8, r9);
    rsi = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203E930;
    L_14203E954:;
    *(u16*)(r14) = (u16)(0ULL);
    *(u16*)(r14 + 8) = (u16)(0ULL);
    rax = (u64)(*(u16*)(r15 + 0x28));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203E98A;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14203E98A:;
    rdx = (u64)(rdi);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_14203E9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203EA0C;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rbp + 6);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203EA0C:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x14)), _b = (u16)(0x20009ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14203EA27;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(4ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14203EA27:;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x14));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    return rax;
}

u64 sub_14203F249(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x38));
    r15 = (u64)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_14203F286(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)((((u8)(*(u8*)(rax - 0x7b)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7b)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rbp + 0x25) = (u8)(((*(u8*)(rbp + 0x25)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x25)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x25)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14203F2AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14203F2E2_sub_14203F2AE(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdx);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14203F2CC;
    rax = (u64)(u32)(r14*8);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + rdx) = (u16)(rax);
    L_14203F2CC:;
    *(u16*)(rbp + 0x40) = (u16)(r8);
    return rax;
}

u64 sub_14203F2CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x38)));
    *(u16*)(rdx + rax*8) = (u16)(rsi);
    *(u16*)(rbp + 0x38) = (u16)((*(u16*)(rbp + 0x38)) + 1); zf = ((u16)(*(u16*)(rbp + 0x38)) == 0);
    goto L_14203F2F0;
    rbx = (u64)(u32)(6ULL);
    *(u16*)(rbp + 0x40) = (u16)(r15);
    rcx = (u64)(rsi);
    rax = F_142047DA0_sub_14203F2CF(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14203F2F0:;
    r12 = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_14203F2F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F307;
    *(u16*)(rax) = (u16)(rsi);
    L_14203F307:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(6ULL);
    return rax;
}

u64 sub_14203F466(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14203F47B;
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_14203F47E_sub_14203F466(rcx, rdx, r8, r9);
    L_14203F47B:;
    *(u16*)(r8) = (u16)(rax);
    return rax;
}

u64 sub_14203F4C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x48) = (u8)(((*(u8*)(rbx + 0x48)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx + 0x48)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x48)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14203F6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14203F71A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdi + 0x90));
    return rax;
}

u64 sub_14203F8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_14203FFDF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14203FFEC;
    rax = (u64)(u32)(rcx + 0x23);
    return F_142040083_sub_14203FFDF(rcx, rdx, r8, r9);
    L_14203FFEC:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

} // namespace wow
