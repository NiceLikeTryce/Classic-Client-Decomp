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

} // namespace wow
