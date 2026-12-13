#include "wow/types.h"

namespace wow {

extern void T_sub_14194A860(void*);
void sub_14194A860(u8* p) { T_sub_14194A860(*reinterpret_cast<void**>(p + 0xe8)); }

extern void A_sub_14195DEA0(void*);
void sub_14195DEA0(u8* p) { A_sub_14195DEA0(p); *reinterpret_cast<u32*>(p + 0xa8) &= 0xffffafff; }

void sub_1419472F0(u8* p, u32 d) { u32 v = *reinterpret_cast<u32*>(p + 0x500); if (v & d) { p[0x505] = 1; *reinterpret_cast<u32*>(p + 0x500) = v & ~d; } }

extern u8 T_sub_141948E90(void*, u32, u32);
u8 sub_141948E90(u8* p, u32 b, u32 c) { if (*reinterpret_cast<u32*>(p + 0x500) & 0xc40) return 0; if (b != *reinterpret_cast<u32*>(p + 0x4e8) || c != *reinterpret_cast<u32*>(p + 0x4e4)) p[0x505] = 1; return T_sub_141948E90(p + 0x4e4, b, c); }


extern u8 g_sub_14194A370; extern void A_sub_14194A370(u8*); extern void B_sub_14194A370(u8*, u32); u8* sub_14194A370(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14194A370; A_sub_14194A370(p); if (d & 1) B_sub_14194A370(p, 0x10); return p; }


extern u8 g_sub_14225C280; extern void A_sub_14225C280(u8*); extern void B_sub_14225C280(u8*, u32); u8* sub_14225C280(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14225C280; A_sub_14225C280(p); if (d & 1) B_sub_14225C280(p, 0x10); return p; }
extern u8 g_sub_14225C2C0; extern void A_sub_14225C2C0(u8*); extern void B_sub_14225C2C0(u8*, u32); u8* sub_14225C2C0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14225C2C0; A_sub_14225C2C0(p); if (d & 1) B_sub_14225C2C0(p, 0x10); return p; }

extern u8* A_sub_141968210(); extern void T_sub_141968210(u8*); void sub_141968210() { u8* p = A_sub_141968210(); if (p) T_sub_141968210(p); }

extern void A_sub_1419486D0(u8*); extern void B_sub_1419486D0(u8*); u8 sub_1419486D0(u8* p) { u8 buf[0x40]; A_sub_1419486D0(buf); u8* q = *reinterpret_cast<u8**>(buf + 0x20); *reinterpret_cast<u64*>(q) = *reinterpret_cast<u64*>(p); *reinterpret_cast<u64*>(q + 0x10) = *reinterpret_cast<u64*>(p + 0x538); *reinterpret_cast<u64*>(q + 8) = *reinterpret_cast<u64*>(p + 0x38); *reinterpret_cast<u32*>(q + 0x18) = *reinterpret_cast<u32*>(p + 0x500); B_sub_1419486D0(buf); return 1; }

void F1_sub_141948E80(u8*);
void sub_141948E80(u8* c) { F1_sub_141948E80(c + 0x4e4); }

void F1_sub_141955870(u8*, u32);
void sub_141955870(u8* c) { F1_sub_141955870(c, 0); }

u64 F_14020ACA0_sub_14194056C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14194091C(u64, u64, u64, u64);
u64 F_101975F04_sub_1419412C0(u64, u64, u64, u64);
u64 F_141939F60_sub_1419412C0(u64, u64, u64, u64);
extern u8 g_rip_14281EE68;
u64 F_140211050_sub_141943560(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141943E8C(u64, u64, u64, u64);
u64 F_14020AD90_sub_141946858(u64, u64, u64, u64);
u64 F_141C455E0_sub_141946910(u64, u64, u64, u64);
u64 F_1402BC910_sub_141947650(u64, u64, u64, u64);
u64 F_1402BC910_sub_141947800(u64, u64, u64, u64);
u64 F_1419477A8_sub_141947800(u64, u64, u64, u64);
extern u8 g_rip_142BBEFC4;
u64 F_14051CFD0_sub_141947E77(u64, u64, u64, u64);
u64 F_1402BC910_sub_141948830(u64, u64, u64, u64);
u64 F_14099F400_sub_141949100(u64, u64, u64, u64);
extern u8 g_rip_14281F810;
u64 F_140209E60_sub_14194A2F0(u64, u64, u64, u64);
u64 F_14081A670_sub_14194A2F0(u64, u64, u64, u64);
u64 F_141A3A450_sub_14194A2F0(u64, u64, u64, u64);
extern u8 g_rip_14281F8A0;
extern u8 g_rip_142C3A8E8;
extern u8 g_rip_1431F6560;
extern u8 g_rip_1431F6568;
extern u8 g_rip_1431F6570;
u64 F_14020AD90_sub_14194A770(u64, u64, u64, u64);
extern u8 g_rip_142C3AA30;
u64 F_14020ACA0_sub_14194C6D0(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_14194CC10(u64, u64, u64, u64);
u64 F_14194CB70_sub_14194CC10(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14194D6D0(u64, u64, u64, u64);
u64 F_14194E900_sub_14194D6D0(u64, u64, u64, u64);
extern u8 g_rip_14281FA10;
extern u8 g_rip_142C2E360;
u64 F_14020AD90_sub_14194E63E(u64, u64, u64, u64);
u64 F_14020AD90_sub_14194E6CE(u64, u64, u64, u64);
u64 F_14020AD90_sub_14194E880(u64, u64, u64, u64);
u64 F_14026A340_sub_14194E880(u64, u64, u64, u64);
u64 F_1419506B0_sub_141950808(u64, u64, u64, u64);
u64 F_141950AB0_sub_141950C08(u64, u64, u64, u64);
extern u8 g_rip_142CBCB48;
u64 F_14022A510_sub_1419517B0(u64, u64, u64, u64);
u64 F_14095D700_sub_1419517B0(u64, u64, u64, u64);
u64 F_1415F04E0_sub_1419517B0(u64, u64, u64, u64);
u64 F_1415F41A0_sub_1419517B0(u64, u64, u64, u64);
u64 F_14026FD80_sub_1419541B0(u64, u64, u64, u64);
u64 F_141A4D110_sub_141955300(u64, u64, u64, u64);
extern u8 g_rip_142D1E328;
u64 F_14195FE30_sub_1419558D0(u64, u64, u64, u64);
u64 F_141BA06D0_sub_1419558D0(u64, u64, u64, u64);
extern u8 g_rip_1431F8D80;
u64 F_141962290_sub_141955C80(u64, u64, u64, u64);
u64 F_141BA06D0_sub_141955C80(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142820320;

u64 sub_141940096(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rax + rcx*8);
    rbx = (u64)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419400B1;
    L_1419400A1:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1419400B1;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419400A1;
    L_1419400B1:;
    rbx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141940210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141940276(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14194056C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141940596;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141940596;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141940596;
    rax = (u64)(rbx);
    goto L_1419405C0;
    L_141940596:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_14194056C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1419405C0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_1419405C0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194091C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141940946;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141940946;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141940946;
    rax = (u64)(rbx);
    goto L_141940970;
    L_141940946:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_14194091C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141940970;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141940970:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419412C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_101975F04_sub_1419412C0(rcx, rdx, r8, r9);
    return F_141939F60_sub_1419412C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141942647(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1419430FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r11 = (u64)(r8);
    rdi = (u64)(rcx);
    r8 = (u64)(r10);
    return rax;
}

u64 sub_141943560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_14281EE68));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_140211050_sub_141943560(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x500);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141943E8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141943EB6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141943EB6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141943EB6;
    rax = (u64)(rbx);
    goto L_141943EE0;
    L_141943EB6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141943E8C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141943EE0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141943EE0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141945780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141946858(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbp - 0x74b70001)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194686E;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141946896;
    goto L_141946873;
    L_14194686E:;
    rcx = (u64)(rsp + 0x38);
    L_141946873:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141946896;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141946858(rcx, rdx, r8, r9);
    L_141946896:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141946910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(r9));
    *(u16*)(rcx + 0x10) = (u16)(r12);
    r15 = (u64)(u32)((u32)(r8));
    *(u16*)(rcx + 0x18) = (u16)((u32)(r12));
    rbp = (u64)(rdx);
    *(u16*)(rcx + 0x20) = (u16)((u32)(r12));
    rcx = (u64)(((rcx) + (0x4c8ULL)));
    zf = ((u64)(((rcx) + (0x4c8ULL))) == 0); sf = ((u64)(((rcx) + (0x4c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C455E0_sub_141946910(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4e4);
    return rax;
}

u64 sub_141946A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141947650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x504));
    rcx = (u64)(rsp + 0x70);
    *(u8*)(rsp + 0x1e1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x500));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x1e0) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x538));
    *(u16*)(rsp + 0x1d8) = (u16)(rax);
    rax = F_1402BC910_sub_141947650(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141947800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rax + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rax + 0x10) = (u8)((u8)(r14));
    rax = F_1402BC910_sub_141947800(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1419477A8_sub_141947800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141947E77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142BBEFC4) = (u16)((u32)(rax));
    rax = F_14051CFD0_sub_141947E77(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419486C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rax + 0x1948a17) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_141948830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + r14));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1402BC910_sub_141948830(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x90));
    r14 = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141949100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x40);
    rax = (u64)(r11);
    r10 = (u64)(rdx);
    r10 = (u64)(((r10) - (r11)));
    zf = ((u64)(r10) == (u64)(r11)); cf = ((u64)(r10) < (u64)(r11)); sf = ((u64)(((r10) - (r11))) >> (63)) & 1; of = 0;
    L_141949110:;
    r9 = (u64)(u32)(*(u8*)(rax));
    r8 = (u64)(u32)(*(u8*)(rax + r10));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141949126;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141949110;
    L_141949126:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141949149;
    r9 = (u64)(u32)(0x81ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(r11);
    r8 = (u64)(u32)(r9 - 0x61);
    rax = F_14099F400_sub_141949100(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x505) = (u8)(1ULL);
    L_141949149:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194A2D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14194A2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14081A670_sub_14194A2F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 0x18));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14281F810));
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = F_141A3A450_sub_14194A2F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194A360;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14194A2F0(rcx, rdx, r8, r9);
    L_14194A360:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194A3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14281F8A0));
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_14194A3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx - 0x46) = (u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14194A770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3A8E8));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194A770(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F6570) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431F6560) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431F6568) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14194A7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14194A800;
    rsi = (u64)(u32)(2ULL);
    L_14194A800:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14194A81C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14194A81E;
    L_14194A81C:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14194A81E:;
    rax = (u64)(*(u16*)(&g_rip_1431F6568));
    rcx = (u64)(rsi + rsi*4);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rax + rcx*8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194B005(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194B024;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14194B028;
    L_14194B024:;
    rdx = (u64)(rbx + 0x10);
    L_14194B028:;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194B069;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194B04D;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194B04D;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14194B054;
    L_14194B04D:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14194B054:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    L_14194B069:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_14194BCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    return rax;
}

u64 sub_14194C6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C3AA30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_14194C6D0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    *(u16*)(rax + 0x20) = (u16)(r11);
    *(u16*)(rax + 0x28) = (u16)((u32)(r11));
    *(u16*)(rax + 0x30) = (u16)(r11);
    *(u16*)(rax + 0x38) = (u16)(r11);
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194C770;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194C754;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194C754;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14194C75B;
    L_14194C754:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14194C75B:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_14194C770:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194C7B6;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194C7B6;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14194C7A0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_14194C7A0:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14194C7B6:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194CC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14194CC10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194CC40;
    r12 = (u64)(((r12) + (0x28ULL)));
    zf = ((u64)(((r12) + (0x28ULL))) == 0); sf = ((u64)(((r12) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14194CB70_sub_14194CC10(rcx, rdx, r8, r9);
    L_14194CC40:;
    r8 = (u64)(*(u16*)(r13 - 0x20));
    return rax;
}

u64 sub_14194D6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFE10_sub_14194D6D0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x78);
    rax = F_14194E900_sub_14194D6D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194D71F;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1401FFE10_sub_14194D6D0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x78);
    rax = F_14194E900_sub_14194D6D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194D732;
    L_14194D71F:;
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14194D732:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFE10_sub_14194D6D0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x78);
    rax = F_14194E900_sub_14194D6D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194D76C;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14194D76C:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194E63E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0xe0)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14194E67C;
    L_14194E650:;
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    rdx = (u64)((u64)(&g_rip_14281FA10));
    rax = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xa9ULL);
    rcx = (u64)(*(u16*)(rcx + rax*8));
    rax = F_14020AD90_sub_14194E63E(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0xe0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14194E650;
    L_14194E67C:;
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E69B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E63E(rcx, rdx, r8, r9);
    L_14194E69B:;
    *(u16*)(rbx + 0xf0) = (u16)((u32)(rbp));
    rdi = (u64)(u32)((u32)(rbp));
    *(u16*)(rbx + 0xe0) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0xe8) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rbx + 0x100)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14194E6CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xadULL);
    rcx = (u64)(*(u16*)(rcx + rax*8));
    rax = F_14020AD90_sub_14194E6CE(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x100)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14194E880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E89F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E880(rcx, rdx, r8, r9);
    L_14194E89F:;
    rcx = (u64)(*(u16*)(rbx + 0x88));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E8BE;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E880(rcx, rdx, r8, r9);
    L_14194E8BE:;
    rcx = (u64)(*(u16*)(rbx + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E8DA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E880(rcx, rdx, r8, r9);
    L_14194E8DA:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14026A340_sub_14194E880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14194F770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + 0x38));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14194FD0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419504F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_141950808(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_1419506B0_sub_141950808(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1419508B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419508CA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419508CA;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1419508D1;
    L_1419508CA:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1419508D1:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419508F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_141950C08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_141950AB0_sub_141950C08(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141950CB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141950CCA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141950CCA;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141950CD1;
    L_141950CCA:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141950CD1:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141951670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x10) = (u8)((u8)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x368);
    return rax;
}

u64 sub_1419517B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1419517B9;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1415F04E0_sub_1419517B0(rcx, rdx, r8, r9);
    L_1419517B9:;
    rax = F_1415F41A0_sub_1419517B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14022A510_sub_1419517B0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((u8)(rax));
    rax = F_14095D700_sub_1419517B0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB48) = (u16)(((*(u16*)(&g_rip_142CBCB48)) + (1ULL)));
    zf = ((u16)(((*(u16*)(&g_rip_142CBCB48)) + (1ULL))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CBCB48)) + (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419541B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1419541B0:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)(rax);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1419541B0;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!cf) goto L_14195428D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    L_141954210:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_1419541B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195426A;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14195424C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195424C;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141954253;
    L_14195424C:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141954253:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_14195426A:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141954210;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14195428D:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141955300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141955311;
    rax = F_141A4D110_sub_141955300(rcx, rdx, r8, r9);
    L_141955311:;
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419558D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(&g_rip_142D1E328));
    rax = F_141BA06D0_sub_1419558D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax + 0x1b0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419558FB;
    rcx = (u64)(u32)((((u32)(rcx)) | (8ULL)));
    zf = ((u32)((((u32)(rcx)) | (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x1d0) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x1b0) = (u16)((u32)(rcx));
    L_1419558FB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x3ea73e10ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rdi = (u64)(u32)(0x4afefe52ULL);
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(2ULL);
    return F_14195FE30_sub_1419558D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141955C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141BA06D0_sub_141955C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax + 0xcc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141955CAC;
    rcx = (u64)(*(u16*)(&g_rip_1431F8D80));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rcx = (u64)(rax);
    rax = F_141962290_sub_141955C80(rcx, rdx, r8, r9);
    L_141955CAC:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141955E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    *(u16*)(rbx + 0x6c) = (u16)(rsi);
    *(u16*)(rbx + 0x74) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x7c) = (u16)(rsi);
    *(u16*)(rbx + 0x84) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x8c) = (u16)(rsi);
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x58) = (u16)(rsi);
    *(u16*)(rbx + 0x60) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x98) = (u16)(rsi);
    *(u16*)(rbx + 0xa0) = (u16)(rsi);
    *(u16*)(rbx + 0xa8) = (u16)(rsi);
    *(u16*)(rbx + 0xb0) = (u16)(rsi);
    *(u16*)(rbx + 0xb8) = (u16)(rsi);
    *(u16*)(rbx + 0xc0) = (u16)(rsi);
    *(u16*)(rbx + 0xc8) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1419569AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419598FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x126769dULL)));
    zf = ((u32)((((u32)(rax)) | (0x126769dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x126769dULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142820320));
    *(u8*)(rsp + 0x40) = (u8)((u8)(r13));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r13);
    r8 = (u64)(u32)(0x2400ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x28) = (u16)(5ULL);
    return rax;
}

u64 sub_14196392E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0xa8));
    return rax;
}

u64 sub_141963940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2fc) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_141939F60_sub_141941290(u64, u64, u64, u64);
u64 F_141938E70_sub_1419412D0(u64, u64, u64, u64);
extern u8 g_rip_142C39AD0;
u64 F_14020ACA0_sub_1419439F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1419439F0(u64, u64, u64, u64);
u64 F_1419442D0_sub_1419439F0(u64, u64, u64, u64);
u64 F_140209E60_sub_14194A3D4(u64, u64, u64, u64);
extern u8 g_rip_142BBF0A0;
extern u8 g_rip_142BBF0C0;
extern u8 g_rip_142BBF0F0;
u64 F_14194BBF0_sub_14194BC50(u64, u64, u64, u64);
u64 F_14194BCD0_sub_14194BC50(u64, u64, u64, u64);
u64 F_14026DE10_sub_14194CBD0(u64, u64, u64, u64);
u64 F_14050E884_sub_14194CBD0(u64, u64, u64, u64);
extern u8 g_rip_142C3AA90;
u64 F_14020AD90_sub_14194E7F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14194EF70(u64, u64, u64, u64);
u64 F_1405ADC40_sub_14194EF70(u64, u64, u64, u64);
u64 F_1405AF6B0_sub_14194EF70(u64, u64, u64, u64);
u64 F_1419523F0_sub_14194EF70(u64, u64, u64, u64);
extern u8 g_rip_14281FCD0;
extern u8 g_rip_14281FCF8;
extern u8 g_rip_14281FD28;
extern u8 g_rip_1431F6600;
u64 F_14020AD90_sub_141951A70(u64, u64, u64, u64);
u64 F_14020C130_sub_141951A70(u64, u64, u64, u64);
u64 F_140283700_sub_141951A70(u64, u64, u64, u64);
u64 F_1402BA7B0_sub_141951A70(u64, u64, u64, u64);
u64 F_1402BA9F0_sub_141951A70(u64, u64, u64, u64);
u64 F_1402BAA90_sub_141951A70(u64, u64, u64, u64);
u64 F_1405AA990_sub_141951A70(u64, u64, u64, u64);
u64 F_1409600F0_sub_141951A70(u64, u64, u64, u64);
extern u8 g_rip_14281FDE4;
extern u8 g_rip_142CBCB40;
extern u8 g_rip_142CBCB4C;
extern u8 g_rip_142CBCB68;
extern u8 g_rip_142CBCB70;
u64 F_14058E010_sub_1419539F0(u64, u64, u64, u64);
u64 F_140592900_sub_1419539F0(u64, u64, u64, u64);
u64 F_1405AA630_sub_1419539F0(u64, u64, u64, u64);
u64 F_1405AEF20_sub_1419539F0(u64, u64, u64, u64);
u64 F_1411C9740_sub_1419539F0(u64, u64, u64, u64);
u64 F_1411C9BB0_sub_1419539F0(u64, u64, u64, u64);
u64 F_1411CA150_sub_1419539F0(u64, u64, u64, u64);
u64 F_1411CAD90_sub_1419539F0(u64, u64, u64, u64);
u64 F_1401FE710_sub_141953CE9(u64, u64, u64, u64);
u64 F_14020AD90_sub_141953CE9(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141953CE9(u64, u64, u64, u64);
u64 F_141953C2E_sub_141953CE9(u64, u64, u64, u64);
extern u8 g_rip_1425E5240;
extern u8 g_rip_1425E52CC;
extern u8 g_rip_142C93EE0;
u64 F_1406CDDF0_sub_14195405C(u64, u64, u64, u64);
u64 F_1406CDE60_sub_14195405C(u64, u64, u64, u64);
extern u8 g_rip_14281FE50;
u64 F_14020C130_sub_141954E04(u64, u64, u64, u64);
u64 F_1402BA9F0_sub_141954E04(u64, u64, u64, u64);
u64 F_14058E010_sub_141954E04(u64, u64, u64, u64);
u64 F_1405AEF20_sub_141954E04(u64, u64, u64, u64);
u64 F_1411C9BB0_sub_141954E04(u64, u64, u64, u64);
u64 F_1411CA150_sub_141954E04(u64, u64, u64, u64);
u64 F_141954A13_sub_141954E04(u64, u64, u64, u64);
extern u8 g_rip_142BBF1F8;
extern u8 g_rip_142BBF208;
extern u8 g_rip_142BBF210;
extern u8 g_rip_1431F65C0;
extern u8 g_rip_1431F65C8;
extern u8 g_rip_1431F65D0;
u64 F_1401FFE10_sub_141954F00(u64, u64, u64, u64);
u64 F_14020AD90_sub_141954F00(u64, u64, u64, u64);
u64 F_140213550_sub_141954F00(u64, u64, u64, u64);
u64 F_14194CA20_sub_141954F00(u64, u64, u64, u64);
extern u8 g_rip_142B789E0;
extern u8 g_rip_1431F8F80;
u64 F_1412CE680_sub_141965C80(u64, u64, u64, u64);
u64 F_14195CC40_sub_141965C80(u64, u64, u64, u64);
u64 F_14195E800_sub_141965C80(u64, u64, u64, u64);
u64 F_1419627D0_sub_141965C80(u64, u64, u64, u64);
extern u8 g_rip_1431FA0B0;
u64 F_141A3D750_sub_141966B30(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_1431FA320;
u64 F_14058F750_sub_141966BC0(u64, u64, u64, u64);
u64 F_141A3D7E0_sub_141966BC0(u64, u64, u64, u64);
u64 F_140590520_sub_141966C30(u64, u64, u64, u64);
u64 F_141A3D660_sub_141966C30(u64, u64, u64, u64);

u64 sub_141941290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx + r9);
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_141939F60_sub_141941290(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419412D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    r10 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx + r9);
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r10);
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_141938E70_sub_1419412D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419439F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x662174c0) = (u16)(((*(u16*)(rbp + 0x662174c0)) + (0x1f0f6666ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x662174c0)) + (0x1f0f6666ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x662174c0)) + (0x1f0f6666ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_141943A00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141943A00;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C39AD0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_1419439F0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141943A5F;
    rdx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    *(u16*)(rax + 0x28) = (u16)(rbp);
    *(u16*)(rax + 0x30) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(1ULL);
    L_141943A5F:;
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = F_1419442D0_sub_1419439F0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    { u64 _a = (u64)(r15), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141943B3D;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141943A9A;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141943A9D;
    L_141943A9A:;
    rcx = (u64)(rbx);
    L_141943A9D:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141943ACA;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141943AC3;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419439F0(rcx, rdx, r8, r9);
    L_141943AC3:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_141943ACA:;
    { u8 _r = (u8)(*(u8*)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141943AD9;
    r15 = (u64)(*(u16*)(r15));
    r15 = (u64)(((r15) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r15) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r15) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141943B3D;
    L_141943AD9:;
    rax = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141943B06;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141943B06;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141943B06;
    rax = (u64)(rbx);
    goto L_141943B30;
    L_141943B06:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_1419439F0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141943B30;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141943B30:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141943B3D:;
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194A1D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14194A3D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14194A3D4(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14194BC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x52) = (u8)(((*(u8*)(rbx + rcx*4 + 0x52)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x52)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x52)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rsp + rdi + 0x4c) = (u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x18));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194BC78;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194BC78;
    rax = (u64)(u32)(rdx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14194BC7F;
    L_14194BC78:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14194BC7F:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rsi);
    *(u16*)(rdx + 0x18) = (u16)(rsi);
    *(u16*)(rdx + 0x20) = (u16)(rsi);
    *(u16*)(&g_rip_142BBF0C0) = (u16)((*(u16*)(&g_rip_142BBF0C0)) - 1); zf = ((u16)(*(u16*)(&g_rip_142BBF0C0)) == 0);
    rax = (u64)(*(u16*)(&g_rip_142BBF0A0));
    rcx = (u64)((u64)(&g_rip_142BBF0A0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return F_14194BBF0_sub_14194BC50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142BBF0F0));
    return F_14194BCD0_sub_14194BC50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14194CBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xe56950ULL) + (cf ? 1 : 0)));
    rax = F_14026DE10_sub_14194CBD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194CBE8;
    rdx = (u64)(*(u16*)(rax + 0x38));
    goto L_14194CBEA;
    L_14194CBE8:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14194CBEA:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194CBF3;
    rdi = (u64)(*(u16*)(r12));
    L_14194CBF3:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi);
    if (zf) { rdx = (u64)(*(u16*)(rbp - 0x38)); }
    rax = F_14050E884_sub_14194CBD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14194E7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C3AA90));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E7F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E823;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E7F0(rcx, rdx, r8, r9);
    L_14194E823:;
    rcx = (u64)(*(u16*)(rbx + 0x108));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E842;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E7F0(rcx, rdx, r8, r9);
    L_14194E842:;
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194E861;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14194E7F0(rcx, rdx, r8, r9);
    L_14194E861:;
    rcx = (u64)(*(u16*)(rbx + 0xc8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14194EF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x160) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x21ULL);
    rax = F_1405ADC40_sub_14194EF70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194EFB8;
    rcx = (u64)(*(u16*)(rsp + 0x160));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 1);
    rax = F_1419523F0_sub_14194EF70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x160));
    rax = F_1405AF6B0_sub_14194EF70(rcx, rdx, r8, r9);
    L_14194EFB8:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194EFE1;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14194EF70(rcx, rdx, r8, r9);
    L_14194EFE1:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x158ULL)));
    zf = ((u64)(((rsp) + (0x158ULL))) == 0); sf = ((u64)(((rsp) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x158ULL)));
    zf = ((u64)(((rsp) + (0x158ULL))) == 0); sf = ((u64)(((rsp) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141951A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1405AA990_sub_141951A70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141951A93;
    rcx = (u64)(*(u16*)(rbp + 0x110));
    rdx = (u64)(rsp + 0x60);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_140283700_sub_141951A70(rcx, rdx, r8, r9);
    L_141951A93:;
    r9 = (u64)((u64)(&g_rip_1431F6600));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r8 = (u64)((u64)(&g_rip_14281FCD0));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbp);
    rax = F_14020C130_sub_141951A70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1405AA990_sub_141951A70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141951AE9;
    r9 = (u64)((u64)(&g_rip_1431F6600));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r8 = (u64)((u64)(&g_rip_14281FCF8));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbp);
    rax = F_14020C130_sub_141951A70(rcx, rdx, r8, r9);
    L_141951AE9:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xe0)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141951B20;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405AA990_sub_141951A70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141951B20;
    r8 = (u64)(rbp + 0x3a8);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    rax = F_1409600F0_sub_141951A70(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x3a8)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { r12 = (u64)(u32)((u32)(rbx)); }
    L_141951B20:;
    rax = F_1402BA9F0_sub_141951A70(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_1402BA7B0_sub_141951A70(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rax);
    rax = F_1402BAA90_sub_141951A70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r9 = (u64)((u64)(&g_rip_1431F6600));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_14281FD28));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rbp);
    rax = F_14020C130_sub_141951A70(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141951B8E;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141951A70(rcx, rdx, r8, r9);
    L_141951B8E:;
    rbx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1405AA990_sub_141951A70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1419539F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411C9740_sub_1419539F0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1411CA150_sub_1419539F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x1690));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141953AA1;
    rcx = (u64)(rsp + 0x140);
    rdx = (u64)(r14);
    L_141953A20:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141953A40;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141953A20;
    *(u8*)(rcx) = (u8)((u8)(rsi));
    L_141953A40:;
    rcx = (u64)(rsp + 0x140);
    rdx = (u64)((u64)(&g_rip_14281FDE4));
    L_141953A50:;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141953A60;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141953A50;
    L_141953A60:;
    r8 = (u64)(rsp + 0x244);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_141953A8C;
    L_141953A70:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141953A81;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_141953A81:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141953A70;
    *(u8*)(rcx) = (u8)(0ULL);
    L_141953A8C:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsp + 0x140);
    rcx = (u64)(r14);
    rax = F_1411CAD90_sub_1419539F0(rcx, rdx, r8, r9);
    goto L_141953AB1;
    L_141953AA1:;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_1405AA630_sub_1419539F0(rcx, rdx, r8, r9);
    L_141953AB1:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(r14);
    rax = F_1411CAD90_sub_1419539F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141953B13;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141953B13;
    rdx = (u64)(r15);
    rcx = (u64)(r13);
    rax = F_140592900_sub_1419539F0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(r15);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141953B0D;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141953B0D;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(r15);
    if (zf) goto L_141953B0D;
    rcx = (u64)(r13);
    rax = F_14058E010_sub_1419539F0(rcx, rdx, r8, r9);
    L_141953B0D:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_141953B13:;
    r15 = (u64)(*(u16*)(rsp + 0x1660));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    r13 = (u64)(*(u16*)(rsp + 0x1668));
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141953B3E;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_141953B3E:;
    rdi = (u64)(*(u16*)(rsp + 0x16a0));
    rsi = (u64)(*(u16*)(rsp + 0x1698));
    r12 = (u64)(*(u16*)(rsp + 0x1670));
    L_141953B56:;
    rsp = (u64)(((rsp) + (0x1678ULL)));
    zf = ((u64)(((rsp) + (0x1678ULL))) == 0); sf = ((u64)(((rsp) + (0x1678ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1411CA150_sub_1419539F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141953B56;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_1411C9BB0_sub_1419539F0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rsp = (u64)(((rsp) + (0x1678ULL)));
    zf = ((u64)(((rsp) + (0x1678ULL))) == 0); sf = ((u64)(((rsp) + (0x1678ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405AEF20_sub_1419539F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141953CE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12908b2ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141953CE9(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u8*)(rsp + 0x78) = (u8)((u8)(rbx));
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141953D78;
    rbx = (u64)(0xffffffffffffffffULL);
    L_141953D30:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141953D30;
    rax = (u64)(0x8000000000000103ULL);
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1401FE710_sub_141953CE9(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141953D93;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141953CE9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    return F_141953C2E_sub_141953CE9(rcx, rdx, r8, r9);
    L_141953D78:;
    rax = (u64)(0x8000000000000103ULL);
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1401FE710_sub_141953CE9(rcx, rdx, r8, r9);
    L_141953D93:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    return F_141953C2E_sub_141953CE9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14195405C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14195405C:;
    if (sf) goto L_14195405C;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419540B7;
    rax = (u64)((u64)(&g_rip_1425E5240));
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_1425E52CC));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    if (!zf) { rdx = (u64)(rax); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CDE60_sub_14195405C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419540B7;
    rcx = (u64)(*(u16*)(&g_rip_142C93EE0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419540B7;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0x2c8aULL);
    rax = F_1406CDDF0_sub_14195405C(rcx, rdx, r8, r9);
    L_1419540B7:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141954C69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd8ULL) + (cf ? 1 : 0)));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_141954E04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CBCB68) = (u16)((u32)(rsi));
    if (zf) goto L_141954E14;
    rcx = (u64)(r15);
    rax = F_14058E010_sub_141954E04(rcx, rdx, r8, r9);
    L_141954E14:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    r14 = (u64)(0x8000000000000000ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141954ECA;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(r15));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r15);
    *(u16*)(rsi + 0x38) = (u16)((u16)(r15));
    rsi = (u64)(r12);
    return F_141954A13_sub_141954E04(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1411CA150_sub_141954E04(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141954E76;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x70);
    rax = F_1411C9BB0_sub_141954E04(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1405AEF20_sub_141954E04(rcx, rdx, r8, r9);
    L_141954E76:;
    rbx = (u64)(*(u16*)(rsi + 0x30));
    rax = F_1402BA9F0_sub_141954E04(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1431F6600));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_14281FE50));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_14020C130_sub_141954E04(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1411CA150_sub_141954E04(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141954ECA;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x70);
    rax = F_1411C9BB0_sub_141954E04(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1405AEF20_sub_141954E04(rcx, rdx, r8, r9);
    L_141954ECA:;
    *(u16*)(rsi + 0x38) = (u16)(0ULL);
    rsi = (u64)(r12);
    return F_141954A13_sub_141954E04(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x17e0));
    r11 = (u64)(rsp + 0x17b0);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141954F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431F65C0));
    rax = (u64)(*(u16*)(&g_rip_1431F65C8));
    rcx = (u64)(rax + rax*4);
    rdi = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141954F56;
    L_141954F30:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141954F4D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141954F00(rcx, rdx, r8, r9);
    L_141954F4D:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141954F30;
    L_141954F56:;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142BBF210));
    rcx = (u64)((u64)(&g_rip_1431F65C0));
    rdx = (u64)(((rdx) >> (2ULL)));
    zf = ((u64)(((rdx) >> (2ULL))) == 0); sf = ((u64)(((rdx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F65C8) = (u16)(0ULL);
    rax = F_140213550_sub_141954F00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BBF208));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141954F8B;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141954F8B;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141954F90;
    L_141954F8B:;
    rdx = (u64)(u32)(1ULL);
    L_141954F90:;
    r11 = (u64)(*(u16*)(&g_rip_1431F65C0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(&g_rip_1431F65C8));
    if (zf) { rcx = (u64)(rax); }
    L_141954FB0:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14195507B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195507B;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142BBF1F8)));
    r8 = (u64)(*(u16*)(rax + rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141954FDD;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141954FDD;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141954FE2;
    L_141954FDD:;
    rax = (u64)(u32)(1ULL);
    L_141954FE2:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (u64)(r8); }
    { u8 _a = (u8)(*(u8*)(rcx + 0x4e)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141954FFA;
    { u16 _a = (u16)(*(u16*)(rcx + 0x44)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141955073;
    L_141954FFA:;
    rax = (u64)(*(u16*)(&g_rip_1431F65D0));
    rbx = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14195502B;
    rdx = (u64)(rax + 1);
    rcx = (u64)((u64)(&g_rip_1431F65C0));
    rax = F_140213550_sub_141954F00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1431F65C8));
    r11 = (u64)(*(u16*)(&g_rip_1431F65C0));
    L_14195502B:;
    rax = (u64)(rdx + rdx*4);
    rcx = (u64)(r11 + rax*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141955069;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955050;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141955044:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141955044;
    goto L_141955053;
    L_141955050:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141955053:;
    rdx = (u64)(rbx);
    rax = F_1401FFE10_sub_141954F00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1431F65C8));
    r11 = (u64)(*(u16*)(&g_rip_1431F65C0));
    L_141955069:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(&g_rip_1431F65C8) = (u16)(rdx);
    L_141955073:;
    rcx = (u64)(rdi);
    goto L_141954FB0;
    L_14195507B:;
    rax = (u64)(rdx + rdx*4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(r11 + rax*8);
    rcx = (u64)(r11);
    r8 = (u64)(r10);
    rax = (u64)(0x6666666666666667ULL);
    r8 = (u64)(((r8) - (r11)));
    zf = ((u64)(r8) == (u64)(r11)); cf = ((u64)(r8) < (u64)(r11)); sf = ((u64)(((r8) - (r11))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14194CA20_sub_141954F00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141956807(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0xff32048) = (u8)(((*(u8*)(r11 + 0xff32048)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0xff32048)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0xff32048)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rbx) = (u8)(((*(u8*)(rcx + rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141965C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xa8));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rax));
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0xeULL) & 31))));
    *(u16*)(rcx + 0xa8) = (u16)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) & (0x100ULL)));
    zf = ((u32)((((u32)(r8)) & (0x100ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141965CB3;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141965CB3;
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((8ULL) & 31))));
    goto L_141965CC0;
    L_141965CB3:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141965CC6;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141965CC6;
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((8ULL) & 31))));
    L_141965CC0:;
    *(u16*)(rcx + 0xa8) = (u16)((u32)(rax));
    L_141965CC6:;
    rdi = (u64)(u32)((u32)(rax));
    rdi = (u64)(u32)((((u32)(rdi)) & (0x2000ULL)));
    zf = ((u32)((((u32)(rdi)) & (0x2000ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    if (cf) goto L_141965CD8;
    L_141965CD4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141965D17;
    L_141965CD8:;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x390));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141965D12;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141965CD4;
    rax = (u64)(*(u16*)(&g_rip_1431F8F80));
    rcx = (u64)(u32)(*(u16*)(rax + 0x5c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141965D12;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141965CD4;
    rax = F_1412CE680_sub_141965C80(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffdULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    goto L_141965D17;
    L_141965D12:;
    rax = (u64)(u32)(1ULL);
    L_141965D17:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141965D33;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141965D49;
    rcx = (u64)(rbx);
    rax = F_14195E800_sub_141965C80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) | (0x2000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa8)) | (0x2000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa8)) | (0x2000ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141965D49;
    L_141965D33:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141965D49;
    rcx = (u64)(rbx);
    rax = F_14195CC40_sub_141965C80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) & (0xffffdfffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa8)) & (0xffffdfffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa8)) & (0xffffdfffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141965D49:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142B789E0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1419627D0_sub_141965C80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141966B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)((u64)(&g_rip_1431FA0B0));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_141A3D750_sub_141966B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141966BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)(r8);
    rbx = (u64)(rcx);
    if (!zf) goto L_141966BE7;
    rdx = (u64)((u64)(&g_rip_1425E1615));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14058F750_sub_141966BC0(rcx, rdx, r8, r9);
    L_141966BE7:;
    r8 = (u64)(u32)(*(u8*)(&g_rip_1431FA320));
    r9 = (u64)(rsp + 0x40);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (0x61ULL)));
    zf = ((u8)((((u8)(r8)) + (0x61ULL))) == 0); sf = ((u8)((((u8)(r8)) + (0x61ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x68ULL)));
    rax = (u64)((u64)(&g_rip_1431FA0B0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(r8)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = F_141A3D7E0_sub_141966BC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(rax + 8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14058F750_sub_141966BC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141966C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_141966C30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141966C8F;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141966C5F;
    rax = (u64)((u64)(&g_rip_1425E1615));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141966C5F:;
    r8 = (u64)(u32)(*(u8*)(&g_rip_1431FA320));
    rax = (u64)((u64)(&g_rip_1431FA0B0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (0x61ULL)));
    zf = ((u8)((((u8)(r8)) + (0x61ULL))) == 0); sf = ((u8)((((u8)(r8)) + (0x61ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rbx) * (long long)(0x68ULL)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(r8)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141A3D660_sub_141966C30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141966C8F;
    rax = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141966C8F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

extern u8 g_rip_14193E450;
extern u8 g_rip_14193E540;
extern u8 g_rip_14281EA90;
extern u8 g_rip_142F2EAD0;
u64 F_14020AD90_sub_141940D90(u64, u64, u64, u64);
u64 F_140211050_sub_141940D90(u64, u64, u64, u64);
u64 F_140A03B30_sub_141940D90(u64, u64, u64, u64);
u64 F_14192CE20_sub_141940D90(u64, u64, u64, u64);
u64 F_141933BB0_sub_141940D90(u64, u64, u64, u64);
u64 F_14193FE80_sub_141940D90(u64, u64, u64, u64);
u64 F_141BB2C90_sub_141940D90(u64, u64, u64, u64);
u64 F_141941642_sub_141941610(u64, u64, u64, u64);
extern u8 g_rip_142C1D448;
extern u8 g_rip_142C1D449;
u64 F_14020ACA0_sub_141941820(u64, u64, u64, u64);
u64 F_140A23E00_sub_141941820(u64, u64, u64, u64);
u64 F_1419419EC_sub_141941820(u64, u64, u64, u64);
extern u8 g_rip_1425EB704;
u64 F_14020C810_sub_141943290(u64, u64, u64, u64);
u64 F_1416064E0_sub_141943290(u64, u64, u64, u64);
u64 F_141938700_sub_141943290(u64, u64, u64, u64);
u64 F_141938840_sub_141943290(u64, u64, u64, u64);
u64 F_1419388A0_sub_141943290(u64, u64, u64, u64);
u64 F_141BB3E50_sub_141943290(u64, u64, u64, u64);
extern u8 g_rip_14281EE98;
extern u8 g_rip_14281EEA8;
extern u8 g_rip_14281EEC0;
u64 F_140211050_sub_141943680(u64, u64, u64, u64);
u64 F_140962600_sub_141943680(u64, u64, u64, u64);
u64 F_141041D40_sub_141943680(u64, u64, u64, u64);
u64 F_1416064E0_sub_141943680(u64, u64, u64, u64);
u64 F_14166A1B0_sub_141943680(u64, u64, u64, u64);
u64 F_141942C00_sub_141943680(u64, u64, u64, u64);
u64 F_1419443D0_sub_141944300(u64, u64, u64, u64);
extern u8 g_rip_1419476A0;
extern u8 g_rip_141948430;
extern u8 g_rip_14281F490;
extern u8 g_rip_142B8DA90;
extern u8 g_rip_1431F5FF0;
u64 F_14020ACA0_sub_141947080(u64, u64, u64, u64);
u64 F_14051CFD0_sub_141947080(u64, u64, u64, u64);
u64 F_1409BC090_sub_141947080(u64, u64, u64, u64);
u64 F_141947970_sub_141947080(u64, u64, u64, u64);
u64 F_141947970_sub_141947D9D(u64, u64, u64, u64);
u64 F_141949830_sub_141947D9D(u64, u64, u64, u64);
extern u8 g_rip_14281F630;
extern u8 g_rip_14281F650;
u64 F_1402BC910_sub_141948730(u64, u64, u64, u64);
u64 F_140A54770_sub_141948730(u64, u64, u64, u64);
u64 F_1418FAD90_sub_141948730(u64, u64, u64, u64);
u64 F_1419478B0_sub_141948730(u64, u64, u64, u64);
u64 F_141949700_sub_141948730(u64, u64, u64, u64);
u64 F_1402BC910_sub_141948880(u64, u64, u64, u64);
u64 F_140A54770_sub_141948880(u64, u64, u64, u64);
u64 F_1418FAD90_sub_141948880(u64, u64, u64, u64);
u64 F_1419478B0_sub_141948880(u64, u64, u64, u64);
u64 F_141949700_sub_141948880(u64, u64, u64, u64);
u64 F_14118DF40_sub_14194999A(u64, u64, u64, u64);
u64 F_1412686F0_sub_14194999A(u64, u64, u64, u64);
extern u8 g_rip_1425EB4C0;
u64 F_141598710_sub_14194A870(u64, u64, u64, u64);
u64 F_1419E3A90_sub_14194A870(u64, u64, u64, u64);
u64 F_14194B500_sub_14194AE70(u64, u64, u64, u64);
extern u8 g_rip_142BBF1F0;
extern u8 g_rip_142BBF250;
u64 F_14020BBB0_sub_14194FB10(u64, u64, u64, u64);
u64 F_14026DE10_sub_14194FB10(u64, u64, u64, u64);
u64 F_14050E884_sub_14194FB10(u64, u64, u64, u64);
u64 F_1419500F0_sub_141950F1F(u64, u64, u64, u64);
extern u8 g_rip_14281FF00;
u64 F_1415A0480_sub_1419550D0(u64, u64, u64, u64);
extern u8 g_rip_1427DFD70;
extern u8 g_rip_142820258;
extern u8 g_rip_142820CC8;
u64 F_14020C730_sub_1419556F0(u64, u64, u64, u64);
u64 F_1406CEA20_sub_1419556F0(u64, u64, u64, u64);
extern u8 g_rip_1425EA234;
extern u8 g_rip_142820238;
u64 F_141955220_sub_141955E10(u64, u64, u64, u64);
extern u8 g_rip_1425E72F0;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
u64 F_141595D70_sub_141956A57(u64, u64, u64, u64);
u64 F_141962290_sub_141956AEE(u64, u64, u64, u64);
extern u8 g_rip_1425E4654;
u64 F_141955350_sub_141956F95(u64, u64, u64, u64);
u64 F_141A568D0_sub_141956F95(u64, u64, u64, u64);
extern u8 g_rip_1425EB4BC;
extern u8 g_rip_142BBF370;
extern u8 g_rip_1425E7340;
extern u8 g_rip_1427BCFC0;
extern u8 g_rip_142820A30;
u64 F_14124A328_sub_14195CC40(u64, u64, u64, u64);
u64 F_141484370_sub_14195CC40(u64, u64, u64, u64);
u64 F_1419649B0_sub_14195CC40(u64, u64, u64, u64);
u64 F_141965FE0_sub_14195CC40(u64, u64, u64, u64);
extern u8 g_rip_142820C80;
extern u8 g_rip_142820CDC;
extern u8 g_rip_142820CE0;
u64 F_141430940_sub_14195E6E0(u64, u64, u64, u64);
u64 F_14124A328_sub_14195E850(u64, u64, u64, u64);
u64 F_141965FE0_sub_14195E850(u64, u64, u64, u64);
u64 F_141431280_sub_14195F060(u64, u64, u64, u64);
u64 F_141484370_sub_14195F060(u64, u64, u64, u64);
u64 F_1415A1670_sub_14195F060(u64, u64, u64, u64);
u64 F_141A57110_sub_1419610FA(u64, u64, u64, u64);
u64 F_141A57180_sub_1419610FA(u64, u64, u64, u64);
u64 F_1405B74A0_sub_141961120(u64, u64, u64, u64);
u64 F_1414C6B80_sub_141961120(u64, u64, u64, u64);
u64 F_1414C7200_sub_141961120(u64, u64, u64, u64);
u64 F_1414E13B0_sub_141961120(u64, u64, u64, u64);
u64 F_141955350_sub_141961120(u64, u64, u64, u64);
u64 F_14195CE50_sub_141961120(u64, u64, u64, u64);
u64 F_141A573D0_sub_141961120(u64, u64, u64, u64);
u64 F_141966450_sub_141961250(u64, u64, u64, u64);
u64 F_141966540_sub_141961250(u64, u64, u64, u64);
u64 F_141966450_sub_141961310(u64, u64, u64, u64);
u64 F_141966540_sub_141961310(u64, u64, u64, u64);
extern u8 g_rip_14276E040;
extern u8 g_rip_142820C70;
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E7298;
u64 F_1415977F0_sub_141965E80(u64, u64, u64, u64);
extern u8 g_rip_1425E9304;
extern u8 g_rip_142820C90;
extern u8 g_rip_142820CC0;
u64 F_14020C730_sub_1419662E0(u64, u64, u64, u64);
u64 F_1406CEA20_sub_1419662E0(u64, u64, u64, u64);
u64 F_14020C730_sub_141966390(u64, u64, u64, u64);

u64 sub_141940D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(rbx + 0x230);
    rax = F_14192CE20_sub_141940D90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141940DB8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141940DDE;
    goto L_141940DBC;
    L_141940DB8:;
    rcx = (u64)(rbp - 0x28);
    L_141940DBC:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141940DDE;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141940D90(rcx, rdx, r8, r9);
    L_141940DDE:;
    rax = F_141933BB0_sub_141940D90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x40) = (u16)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x28) = (u16)(1ULL);
    rcx = (u64)(rbp - 0x28);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141940D90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141940E22;
    xmm[0] = (u64)(*(u16*)(rbp - 0x48));
    rcx = (u64)((u64)(&g_rip_14193E450));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rsi);
    L_141940E22:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(rbx + 0x60);
    rax = F_14193FE80_sub_141940D90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141940E46;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141940E4A;
    goto L_141940E6C;
    L_141940E46:;
    rcx = (u64)(rbp - 0x28);
    L_141940E4A:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141940E6C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141940D90(rcx, rdx, r8, r9);
    L_141940E6C:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_14193E540));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    *(u16*)(&g_rip_142F2EAD0) = (u16)(rax);
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141940EA7;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141940EA7:;
    rcx = (u64)((u64)(&g_rip_14281EA90));
    rax = F_140211050_sub_141940D90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BB2C90_sub_141940D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141941610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14194162D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_141941642_sub_141941610(rcx, rdx, r8, r9);
    L_14194162D:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141941820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rbx = (u64)(rcx);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rdi = (u64)(rdx);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(*(u16*)(rbx + 8));
    rbp = (u64)(r8);
    r9 = (u64)(rax);
    rcx = (u64)(rdx);
    r9 = (u64)(((r9) >> (0x21ULL)));
    zf = ((u64)(((r9) >> (0x21ULL))) == 0); sf = ((u64)(((r9) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    r12 = (u64)(r9);
    r12 = (u64)(((r12) >> (0x21ULL)));
    zf = ((u64)(((r12) >> (0x21ULL))) == 0); sf = ((u64)(((r12) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) ^ (r9)));
    zf = ((u64)(((r12) ^ (r9))) == 0); sf = ((u64)(((r12) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141941892;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = F_140A23E00_sub_141941820(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdx);
    L_141941892:;
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(r8 - 1);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rcx + rax*8);
    rax = (u64)(*(u16*)(rcx + rax*8));
    rsi = (u64)(r15);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419418C0;
    rcx = (u64)(u32)(*(u16*)(rbp));
    L_1419418B0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1419418C0;
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419418B0;
    L_1419418C0:;
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419418E0;
    *(u16*)(rdi) = (u16)(rcx);
    rax = (u64)(rdx + r8*8);
    *(u16*)(rdi + 8) = (u16)(r15);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u8*)(rdi + 0x18) = (u8)(0ULL);
    return F_1419419EC_sub_141941820(rcx, rdx, r8, r9);
    L_1419418E0:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1D448));
    rcx = (u64)((u64)(&g_rip_142C1D449));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141941915;
    L_141941900:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141941900;
    L_141941915:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C1D448));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 5);
    rax = F_14020ACA0_sub_141941820(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194194E;
    *(u16*)(rax) = (u16)(0ULL);
    rcx = (u64)(u32)(*(u16*)(rbp));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    L_14194194E:;
    *(u16*)(rsi) = (u16)(r14);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14194196B;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141941980;
    L_14194196B:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141941980:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141943290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp - 0x30);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_141938700_sub_141943290(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419433A6;
    { u8 _a = (u8)(*(u8*)(rbx + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419433A6;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141938840_sub_141943290(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419433A6;
    rcx = (u64)(rbx);
    rax = F_141BB3E50_sub_141943290(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rbp - 0x80) = (u16)(rbx);
    *(u16*)(rbp - 0x78) = (u16)(rbx);
    *(u16*)(rbp - 0x70) = (u16)(rbx);
    *(u16*)(rbp - 0x68) = (u16)(rbx);
    *(u16*)(rbp - 0x60) = (u16)(rbx);
    *(u16*)(rbp - 0x58) = (u16)(rbx);
    *(u16*)(rbp - 0x50) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    *(u16*)(rbp - 0x40) = (u16)(rbx);
    *(u16*)(rbp - 0x38) = (u16)(rbx);
    *(u8*)(rbp - 0x30) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x20) = (u16)(0x100ULL);
    *(u8*)(rbp - 0x1c) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    *(u16*)(rbp - 8) = (u16)(rbx);
    *(u16*)(rbp) = (u16)(rbx);
    *(u16*)(rbp + 8) = (u16)(rbx);
    rax = F_1419388A0_sub_141943290(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1425EB704));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(u32)(rbx + 0x11);
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rsp + 0x40);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(0xb7ULL);
    rax = F_14020C810_sub_141943290(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbp + 0x10);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(u32)(rbx + 0x33);
    rax = F_1416064E0_sub_141943290(rcx, rdx, r8, r9);
    L_1419433A6:;
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419434F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rdx = (u64)(u32)(0x33ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    *(u16*)(rbp - 0x60) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    *(u8*)(rbp - 0x40) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x2c) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141943680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194368A;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1419436A3;
    L_14194368A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281EE98));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141943680(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_1419436A3:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281EEA8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141943680(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    r8 = (u64)(rbx);
    rax = F_141942C00_sub_141943680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(0x100ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rcx = (u64)(rbp);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rdx = (u64)(u32)(0x39ULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    *(u16*)(rbp - 0x60) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    *(u8*)(rbp - 0x40) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x2c) = (u8)((u8)(rax));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(rbp - 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rsp + 0x28);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = F_1416064E0_sub_141943680(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(r8 + 0x20);
    rax = F_14166A1B0_sub_141943680(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rax = F_141041D40_sub_141943680(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (u64)((u64)(&g_rip_14281EEC0));
    rdx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)((u32)(rsi));
    rax = F_140211050_sub_141943680(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x500);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141944300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x57ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x57ULL) & 7)) & 7))));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141944311;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141944329;
    L_141944311:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141944329:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141944347;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_1419443D0_sub_141944300(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141944347:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141947080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xed840cULL)));
    zf = ((u32)((((u32)(rax)) | (0xed840cULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xed840cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x44ULL);
    L_141947090:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141947090;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_14281F490));
    rdx = (u64)(u32)(rax + 0x1d);
    *(u16*)(rsp + 0x20) = (u16)(0x29fULL);
    rcx = (u64)(u32)(0xa8ULL);
    rax = F_14020ACA0_sub_141947080(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(rdi + 8);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    *(u8*)(rax + 0x20) = (u8)((u8)(rbx));
    rax = F_141947970_sub_141947080(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    r8 = (u64)((u64)(&g_rip_1419476A0));
    rdx = (u64)(r14);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_141947080(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194710F;
    *(u16*)(rdi + 0x52c) = (u16)((*(u16*)(rdi + 0x52c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x52c)) == 0);
    L_14194710F:;
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x98));
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14194713D;
    rax = (u64)(*(u16*)(r14 + 8));
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14194713D;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(u32)((u8)(rsi));
    rax = (u64)(u32)(2ULL);
    if (!zf) { rsi = (u64)(u32)((u32)(rax)); }
    L_14194713D:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rax + r15*8));
    rax = (u64)(u32)(*(u8*)(rsp + 0x90));
    *(u16*)(rdx) = (u16)(r13);
    xmm[0] = (u64)(*(u16*)(r14));
    *(u8*)(rdx + 0x1d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    *(u8*)(rdx + 0x1c) = (u8)((u8)(r12));
    *(u8*)(rdx + 0x1e) = (u8)((u8)(rsi));
    *(u8*)(rdx + 0x1f) = (u8)((u8)(r8));
    *(u16*)(rdx + 0x18) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x52c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141947181;
    *(u16*)(rdi + 0x530) = (u16)((u32)(rbx));
    goto L_1419471E1;
    L_141947181:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x528));
    r8 = (u64)((u64)(&g_rip_1431F5FF0));
    L_141947190:;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14194719F;
    *(u8*)(rdi + 0x528) = (u8)((u8)(rbx));
    goto L_1419471A7;
    L_14194719F:;
    *(u8*)(rdi + rcx*2 + 0x51d) = (u8)(0ULL);
    L_1419471A7:;
    rax = (u64)(u32)(*(u16*)(rdi + rcx*2 + 0x51c));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(r8 + rcx*2) = (u16)((u16)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141947190;
    rax = (u64)(u32)(*(u8*)(rdi + 0x528));
    r9 = (u64)((u64)(&g_rip_141948430));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x28));
    r8 = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(&g_rip_142BBEFC4) = (u16)((u32)(rax));
    rax = F_14051CFD0_sub_141947080(rcx, rdx, r8, r9);
    L_1419471E1:;
    r11 = (u64)(rsp + 0x40);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141947D9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rsi));
    *(u8*)(rax + 0x20) = (u8)((u8)(rsi));
    rax = F_141947970_sub_141947D9D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rcx = (rcx & ~0xFFULL) | (u8)(0xdULL);
    rax = F_141949830_sub_141947D9D(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rsi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rax));
    *(u16*)(rdi + 0x1d) = (u16)(0x203ULL);
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    *(u8*)(rdi + 0x1f) = (u8)((u8)(rsi));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rsi));
    rdi = (u64)(u32)(1ULL);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    r13 = (u64)(*(u16*)(rsp + 0x98));
    r12 = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    *(u8*)(rbx + 0x504) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x30) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x52c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141947E24;
    *(u16*)(rbx + 0x530) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141947E24:;
    rdx = (u64)((u64)(&g_rip_1431F5FF0));
    L_141947E30:;
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141947E41;
    *(u8*)(rbx + 0x528) = (u8)((u8)(rsi));
    goto L_141947E49;
    L_141947E41:;
    *(u8*)(rbx + rcx*2 + 0x51d) = (u8)(0ULL);
    L_141947E49:;
    rax = (u64)(u32)(*(u16*)(rbx + rcx*2 + 0x51c));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rdx + rcx*2) = (u16)((u16)(rax));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141947E30;
    rax = (u64)(u32)(*(u8*)(rbx + 0x528));
    r9 = (u64)((u64)(&g_rip_141948430));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    r8 = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_141948730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14194875A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14194875A:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x90) = (u16)(rsi);
    *(u16*)(rsp + 0x98) = (u16)(r14);
    r14 = (u64)(rdi*8);
    rsi = (u64)(*(u16*)(r14 + rax));
    { u8 _a = (u8)(*(u8*)(rsi + 0x1e)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141948795;
    rdx = (u64)((u64)(&g_rip_14281F650));
    rcx = (rcx & ~0xFFULL) | (u8)(0x17ULL);
    rax = F_1418FAD90_sub_141948730(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14194885B;
    L_141948795:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141949700_sub_141948730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1419487B2;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1419487D3;
    L_1419487B2:;
    rcx = (u64)(rbx);
    rax = F_1419478B0_sub_141948730(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419487D3;
    rdx = (u64)((u64)(&g_rip_14281F630));
    rcx = (rcx & ~0xFFULL) | (u8)(5ULL);
    rax = F_1418FAD90_sub_141948730(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14194885B;
    L_1419487D3:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x504)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141948817;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(*(u16*)(r14 + rcx));
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) - 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141948811;
    L_1419487F0:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)(rdi + 1);
    rcx = (u64)(u32)((u32)(rdi));
    rdi = (u64)(u32)((u32)(r8));
    rax = (u64)(*(u16*)(rdx + r8*8));
    *(u16*)(rdx + rcx*8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419487F0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    L_141948811:;
    *(u16*)(rcx + rax*8) = (u16)(r9);
    goto L_141948859;
    L_141948817:;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A54770_sub_141948730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rcx + r14));
    xmm[0] = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + r14));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1402BC910_sub_141948730(rcx, rdx, r8, r9);
    L_141948859:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14194885B:;
    rsi = (u64)(*(u16*)(rsp + 0x90));
    r14 = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141948880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(rcx);
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419488FC;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419488FC;
    r9 = (u64)(*(u16*)(rdi + 0x10));
    r10 = (u64)(*(u16*)(rdx));
    L_1419488C0:;
    rsi = (u64)(*(u16*)(r9 + rbx*8));
    rbp = (u64)(rbx*8);
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419488D8;
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1419488E0;
    L_1419488D8:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419488C0;
    goto L_1419488FC;
    L_1419488E0:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1419488FC;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1419488FC;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1e)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141948917;
    rdx = (u64)((u64)(&g_rip_14281F650));
    rcx = (rcx & ~0xFFULL) | (u8)(0x17ULL);
    L_1419488F7:;
    rax = F_1418FAD90_sub_141948880(rcx, rdx, r8, r9);
    L_1419488FC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1419488FE:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141948917:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141949700_sub_141948880(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rsi + 8));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141948937;
    rax = (u64)(*(u16*)(rsi + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14194894E;
    L_141948937:;
    rcx = (u64)(rdi);
    rax = F_1419478B0_sub_141948880(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194894E;
    rdx = (u64)((u64)(&g_rip_14281F630));
    rcx = (rcx & ~0xFFULL) | (u8)(5ULL);
    goto L_1419488F7;
    L_14194894E:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x504)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14194899C;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(*(u16*)(rcx + rbp));
    *(u16*)(rdi + 0x28) = (u16)((*(u16*)(rdi + 0x28)) - 1); zf = ((u16)(*(u16*)(rdi + 0x28)) == 0);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141948991;
    L_141948970:;
    rdx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(u32)(rbx + 1);
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(*(u16*)(rdx + r8*8));
    *(u16*)(rdx + rcx*8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141948970;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_141948991:;
    *(u16*)(rcx + rax*8) = (u16)(r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1419488FE;
    L_14194899C:;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A54770_sub_141948880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(*(u16*)(rcx + rbp));
    xmm[0] = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + rbp));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1402BC910_sub_141948880(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1419488FE;
    return rax;
}

u64 sub_14194999A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rsp + rsi*8 + 0x5340f4a1) = (u16)(((*(u16*)(rsp + rsi*8 + 0x5340f4a1)) ^ ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsp + rsi*8 + 0x5340f4a1)) ^ ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsp + rsi*8 + 0x5340f4a1)) ^ ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_14194999A(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419499CA;
    rcx = (u64)(*(u16*)(rax + 0x198));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rcx + 0x20);
    rax = F_14118DF40_sub_14194999A(rcx, rdx, r8, r9);
    goto L_1419499DB;
    L_1419499CA:;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_1419499DB:;
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_14194A870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x30);
    rax = F_1419E3A90_sub_14194A870(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = F_141598710_sub_14194A870(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14194AE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431F6560));
    rcx = (u64)((u64)(&g_rip_1431F6560));
    rax = F_14194B500_sub_14194AE70(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F6560));
    *(u16*)(rax + 4) = (u16)(0x40000000ULL);
    rax = F_14194B500_sub_14194AE70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F6568));
    rdx = (u64)(rbx + rbx*4);
    xmm[0] = (u64)(*(u16*)(rcx + rdx*8));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rdx*8 + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + rdx*8 + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 4) = (u16)(0x3fe00000ULL);
    *(u16*)(rax + 8) = (u16)(0x3e800000ULL);
    *(u16*)(rax + 0xc) = (u16)(0x3f000000ULL);
    *(u16*)(rax + 0x10) = (u16)(0x3f333333ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14194BAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_14194FB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BBF1F0));
    rax = F_14026DE10_sub_14194FB10(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FC71;
    rdx = (u64)(*(u16*)(&g_rip_142BBF250));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194FB59;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FB59;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14194FB5E;
    L_14194FB59:;
    rax = (u64)(u32)(1ULL);
    L_14194FB5E:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rdx); }
    L_14194FB70:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194FC20;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FC20;
    rdi = (u64)(*(u16*)(rbx + 8));
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    if (zf) goto L_14194FC0A;
    rcx = (u64)(r14);
    rax = F_14020BBB0_sub_14194FB10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u16 _d = (u16)(*(u16*)(rbx + 0x68)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(rdx + rdx*2);
    rbp = (u64)(rcx + rdx*8);
    rcx = (u64)(*(u16*)(rcx + rdx*8 + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194FBC2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FBC2;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14194FBC7;
    L_14194FBC2:;
    rax = (u64)(u32)(1ULL);
    L_14194FBC7:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rcx); }
    L_14194FBD0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194FC05;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FC05;
    rax = (u64)((long long)(short)(*(u16*)(rbp)));
    rdi = (u64)(*(u16*)(rax + rbx + 8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14194FBF8;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(r14);
    rax = F_14050E884_sub_14194FB10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FBFD;
    L_14194FBF8:;
    rbx = (u64)(rdi);
    goto L_14194FBD0;
    L_14194FBFD:;
    r12 = (u64)(u32)(*(u8*)(rbx + 0x38));
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    L_14194FC05:;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    L_14194FC0A:;
    rax = (u64)(u32)(r15 + 1);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rdi);
    if (zf) { rax = (u64)(u32)((u32)(r15)); }
    r15 = (u64)(u32)((u32)(rax));
    goto L_14194FB70;
    L_14194FC20:;
    r12 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14194FC59;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u8*)(rax + 0x49));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14194FC59:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14194FC71;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14194FC71:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141950F1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141950F59;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_141950F59:;
    rax = (u64)(u32)(rcx + 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141950F72;
    rcx = (u64)(rbx);
    rax = F_1419500F0_sub_141950F1F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u16 _d = (u16)(*(u16*)(rbx + 0x48)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)((u32)(rdx));
    L_141950F72:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141950FB4;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141950FB8;
    L_141950FB4:;
    rdx = (u64)(rbx + 0x10);
    L_141950FB8:;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141950FF9;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141950FDD;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141950FDD;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141950FE4;
    L_141950FDD:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141950FE4:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    L_141950FF9:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1419550D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419550E7;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx) = (u8)((u8)(rax));
    if (!zf) goto L_1419550F1;
    *(u8*)(rcx + 1) = (u8)(1ULL);
    goto L_1419550F1;
    L_1419550E7:;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419550F1;
    *(u8*)(rcx + 1) = (u8)(0ULL);
    L_1419550F1:;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955118;
    { u8 _a = (u8)(*(u8*)(rcx + 3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rcx + 2);
    r8 = (u64)(u32)(*(u8*)(rdx));
    if (zf) goto L_14195510A;
    *(u8*)(rax) = (u8)((u8)(r8));
    goto L_141955122;
    L_14195510A:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141955112;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_141955112:;
    *(u8*)(rcx + 3) = (u8)(1ULL);
    goto L_141955122;
    L_141955118:;
    { u8 _a = (u8)(*(u8*)(rcx + 3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955122;
    *(u8*)(rcx + 3) = (u8)(0ULL);
    L_141955122:;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955149;
    { u8 _a = (u8)(*(u8*)(rcx + 5)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rcx + 4);
    r8 = (u64)(u32)(*(u8*)(rdx));
    if (zf) goto L_14195513B;
    *(u8*)(rax) = (u8)((u8)(r8));
    goto L_141955153;
    L_14195513B:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141955143;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_141955143:;
    *(u8*)(rcx + 5) = (u8)(1ULL);
    goto L_141955153;
    L_141955149:;
    { u8 _a = (u8)(*(u8*)(rcx + 5)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955153;
    *(u8*)(rcx + 5) = (u8)(0ULL);
    L_141955153:;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14195517A;
    { u8 _a = (u8)(*(u8*)(rcx + 7)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rcx + 6);
    r8 = (u64)(u32)(*(u8*)(rdx));
    if (zf) goto L_14195516C;
    *(u8*)(rax) = (u8)((u8)(r8));
    goto L_141955184;
    L_14195516C:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141955174;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_141955174:;
    *(u8*)(rcx + 7) = (u8)(1ULL);
    goto L_141955184;
    L_14195517A:;
    { u8 _a = (u8)(*(u8*)(rcx + 7)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955184;
    *(u8*)(rcx + 7) = (u8)(0ULL);
    L_141955184:;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419551AB;
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rcx + 8);
    r8 = (u64)(u32)(*(u8*)(rdx));
    if (zf) goto L_14195519D;
    *(u8*)(rax) = (u8)((u8)(r8));
    goto L_1419551B5;
    L_14195519D:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419551A5;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_1419551A5:;
    *(u8*)(rcx + 9) = (u8)(1ULL);
    goto L_1419551B5;
    L_1419551AB:;
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419551B5;
    *(u8*)(rcx + 9) = (u8)(0ULL);
    L_1419551B5:;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419551DC;
    { u8 _a = (u8)(*(u8*)(rcx + 0xb)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rcx + 0xa);
    r8 = (u64)(u32)(*(u8*)(rdx));
    if (zf) goto L_1419551CE;
    *(u8*)(rax) = (u8)((u8)(r8));
    goto L_1419551E6;
    L_1419551CE:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419551D6;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_1419551D6:;
    *(u8*)(rcx + 0xb) = (u8)(1ULL);
    goto L_1419551E6;
    L_1419551DC:;
    { u8 _a = (u8)(*(u8*)(rcx + 0xb)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419551E6;
    *(u8*)(rcx + 0xb) = (u8)(0ULL);
    L_1419551E6:;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14195520B;
    { u8 _a = (u8)(*(u8*)(rcx + 0xd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rcx + 0xc);
    r8 = (u64)(u32)(*(u8*)(rdx));
    if (zf) goto L_1419551FE;
    *(u8*)(rax) = (u8)((u8)(r8));
    return rax;
    L_1419551FE:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141955206;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_141955206:;
    *(u8*)(rcx + 0xd) = (u8)(1ULL);
    return rax;
    L_14195520B:;
    { u8 _a = (u8)(*(u8*)(rcx + 0xd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141955215;
    *(u8*)(rcx + 0xd) = (u8)(0ULL);
    L_141955215:;
    return rax;
    *(u8*)(rbp + 0x63b7aa90) = (u8)(((*(u8*)(rbp + 0x63b7aa90)) ^ ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x63b7aa90)) ^ ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x63b7aa90)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xa3ULL)));
    zf = ((u8)((((u8)(rax)) | (0xa3ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xa3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x1c) = (u16)(0x3f800000ULL);
    rax = (u64)((u64)(&g_rip_14281FF00));
    *(u16*)(rcx + 0x2c) = (u16)(0x3f800000ULL);
    *(u16*)(rcx) = (u16)(rax);
    xmm[3] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x3c) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    xmm[2] = (u64)(0);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x1cULL)));
    zf = ((u64)(((rcx) + (0x1cULL))) == 0); sf = ((u64)(((rcx) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(0);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = F_1415A0480_sub_1419550D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419556F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(r8);
    rax = F_14020C730_sub_1419556F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141955714;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427DFD70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141955714;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141955714:;
    xmm[3] = (u64)(*(u16*)(&g_rip_142820CC8));
    rdx = (u64)((u64)(&g_rip_142820258));
    xmm[2] = (u64)(0);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_1419556F0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141955E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425EA234));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    rax = F_141955220_sub_141955E10(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142820238));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_1419569BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141956A57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E72F0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x30) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[2]);
    rax = F_141595D70_sub_141956A57(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbx + 4));
    xmm[0] = (u64)(*(u16*)(rbx));
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141956AEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(1ULL)); cf = ((u8)((u8)(rax)) < (u8)(1ULL)); sf = ((u8)((((u8)(rax)) - (1ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x128) = (u16)(xmm[3]);
    rdx = (u64)(u32)(r9 + 7);
    r8 = (u64)(u32)(r9 + 1);
    return F_141962290_sub_141956AEE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141956F95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    xmm[6] = (u64)(0);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    xmm[6] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1425E4654)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_141A568D0_sub_141956F95(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141955350_sub_141956F95(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14195B420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BBF370));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425EB4BC));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E4654));
    r14 = (u64)(rcx + rcx*2);
    r14 = (u64)(((r14) << (2ULL)));
    zf = ((u64)(((r14) << (2ULL))) == 0); sf = ((u64)(((r14) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rcx*2);
    r14 = (u64)(((r14) - (rbx)));
    zf = ((u64)(r14) == (u64)(rbx)); cf = ((u64)(r14) < (u64)(rbx)); sf = ((u64)(((r14) - (rbx))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx + rax*8);
    r14 = (u64)(((r14) + (rbp)));
    zf = ((u64)(((r14) + (rbp))) == 0); sf = ((u64)(((r14) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_14195CC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0xc4) = (u16)(((*(u16*)(rcx + 0xc4)) - (1ULL)));
    zf = ((u16)(*(u16*)(rcx + 0xc4)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rcx + 0xc4)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rcx + 0xc4)) - (1ULL))) >> (15)) & 1; of = 0;
    rbx = (u64)(rcx);
    if (!zf) goto L_14195CCB3;
    rcx = (u64)(((rcx) + (0x98ULL)));
    zf = ((u64)(((rcx) + (0x98ULL))) == 0); sf = ((u64)(((rcx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142820A30));
    r9 = (u64)(u32)(0xaf4ULL);
    rdx = (u64)(u32)(1ULL);
    rax = F_141484370_sub_14195CC40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195CCB3;
    rcx = (u64)(u32)(*(u8*)(rax + 0x20));
    rdx = (u64)((u64)(&g_rip_1427BCFC0));
    rdx = (u64)(u32)(*(u16*)(rdx + rcx*4));
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195CC97;
    rcx = (u64)(rax);
    rax = F_14124A328_sub_14195CC40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14195CCB3;
    L_14195CC97:;
    xmm[1] = (u64)(*(u16*)(rbx + 0x230));
    rcx = (u64)(rbx);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141965FE0_sub_14195CC40(rcx, rdx, r8, r9);
    L_14195CCB3:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-0x44adeb76LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + 0xc8a9))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0xc8a9)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0xc8a9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14195CCDD;
    xmm[1] = (u64)(*(u16*)(rcx + 0x14c));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    return F_1419649B0_sub_14195CC40(rcx, rdx, r8, r9);
    L_14195CCDD:;
    return rax;
    return rax;
}

u64 sub_14195E660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14195E6A2;
    xmm[4] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14195E675;
    xmm[2] = (u64)(*(u16*)(&g_rip_142820CE0));
    L_14195E675:;
    xmm[6] = (u64)(xmm[5]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14195E6CB;
    L_14195E681:;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14195E68A;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    L_14195E68A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14195E6A2:;
    xmm[2] = (u64)(*(u16*)(&g_rip_142820C80));
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14195E68A;
    xmm[3] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14195E6BF;
    xmm[2] = (u64)(*(u16*)(&g_rip_142820CDC));
    L_14195E6BF:;
    xmm[6] = (u64)(xmm[5]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14195E681;
    L_14195E6CB:;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_14195E68A;
    return rax;
}

u64 sub_14195E6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x3a8));
    rdi = (u64)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195E724;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14195E707;
    rcx = (u64)(rbx);
    rax = F_141430940_sub_14195E6E0(rcx, rdx, r8, r9);
    L_14195E707:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x3c));
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x44));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14195E724:;
    rcx = (u64)(*(u16*)(r8 + 0x30));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14195E740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x3a8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195E755;
    xmm[0] = (u64)(*(u16*)(rax + 0x88));
    return rax;
    L_14195E755:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1aa4));
    return rax;
    return rax;
}

u64 sub_14195E850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14195E861;
    rcx = (u64)(rax);
    rax = F_14124A328_sub_14195E850(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14195E876;
    L_14195E861:;
    xmm[1] = (u64)(*(u16*)(rbx + 0x230));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141965FE0_sub_14195E850(rcx, rdx, r8, r9);
    L_14195E876:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14195F060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142820A30));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(((rcx) + (0xb0ULL)));
    zf = ((u64)(((rcx) + (0xb0ULL))) == 0); sf = ((u64)(((rcx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x19c4ULL);
    rax = F_141484370_sub_14195F060(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14195F0BF;
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x10) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x20) = (u16)(0x3f800000ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14195F0BF:;
    r9 = (u64)(*(u16*)(rax));
    rcx = (u64)((u64)(&g_rip_1427BCFC0));
    rax = (u64)(u32)(*(u8*)(rax + 0x20));
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi);
    if (zf) goto L_14195F11F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x210)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x19ccULL);
    r8 = (u64)((u64)(&g_rip_142820A30));
    rcx = (u64)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = F_141484370_sub_14195F060(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1aa4));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_141431280_sub_14195F060(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    goto L_14195F129;
    L_14195F11F:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x1d0)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    L_14195F129:;
    rcx = (u64)(rbx);
    rax = F_1415A1670_sub_14195F060(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141960120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rcx + 0x2d8) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x2e0) = (u16)(xmm[3]);
    *(u16*)(rcx + 0x2dc) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x2d4) = (u16)((u32)(r9));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1419610FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    *(u16*)(rbp + 0xf) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x1d) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0xd) = (u16)((u32)(rsi));
    *(u16*)(rbp + 3) = (u16)((u32)(rsi));
    rax = F_141A57110_sub_1419610FA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x48));
    rax = F_141A57180_sub_1419610FA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141961120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14195CE50_sub_141961120(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141961175;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rdx = (u64)(u32)(2ULL);
    rax = F_1414E13B0_sub_141961120(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rdx = (u64)(u32)(3ULL);
    xmm[6] = (u64)(xmm[0]);
    rax = F_1414E13B0_sub_141961120(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x48));
    xmm[3] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[0]);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1414C6B80_sub_141961120(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141955350_sub_141961120(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141A573D0_sub_141961120(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1414C7200_sub_141961120(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(1ULL);
    L_141961175:;
    rcx = (u64)(rbp - 0x51);
    rax = F_1405B74A0_sub_141961120(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141961250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141966540_sub_141961250(rcx, rdx, r8, r9);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141966450_sub_141961250(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141961310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141966540_sub_141961310(rcx, rdx, r8, r9);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141966450_sub_141961310(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141961350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(r8));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(r8 + 4));
    return rax;
}

u64 sub_1419645D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xf3f63301ULL)));
    zf = ((u32)((((u32)(rax)) & (0xf3f63301ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xf3f63301ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(&g_rip_142820C70));
    xmm[3] = (u64)(*(u16*)(&g_rip_14276E040));
    return rax;
}

u64 sub_141965E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x32c));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x330));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141965F1A;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    xmm[1] = (u64)(0);
    rax = (u64)(u32)((u32)(rdx));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141965ED6;
    rax = (u64)(u32)(*(u16*)(rbx + 0x338));
    *(u16*)(rbx + 0x33c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x32c) = (u16)((u32)(rcx));
    goto L_141965F1A;
    L_141965ED6:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    rax = F_1415977F0_sub_141965E80(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7298));
    xmm[1] = (u64)(*(u16*)(rbx + 0x334));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx + 0x338));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x33c) = (u16)(xmm[0]);
    L_141965F1A:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x33c));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419662E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(r8);
    rax = F_14020C730_sub_1419662E0(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4654)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141966305;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E9304)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141966305;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141966305:;
    xmm[3] = (u64)(*(u16*)(&g_rip_142820CC0));
    rdx = (u64)((u64)(&g_rip_142820258));
    xmm[2] = (u64)(*(u16*)(&g_rip_142820C90));
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_1419662E0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141966390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[1]);
    rax = F_14020C730_sub_141966390(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1419663C4;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1419663C4;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1419663C4:;
    xmm[3] = (u64)(0);
    rdx = (u64)((u64)(&g_rip_142820258));
    xmm[2] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1419665D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419665E9;
    rcx = (u64)(u32)((((u32)(rcx)) & (4ULL)));
    zf = ((u32)((((u32)(rcx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1419665EC;
    rax = (u64)(u32)(r10 + r8);
    *(u16*)(rdx + 0x1e8) = (u16)((u32)(rax));
    return rax;
    L_1419665E9:;
    rcx = (u64)(u32)((((u32)(rcx)) & (4ULL)));
    zf = ((u32)((((u32)(rcx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1419665EC:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141966600;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x1b0) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x1b8) = (u16)((u32)(r9));
    L_141966600:;
    *(u16*)(rdx + 0x200) = (u16)(xmm[2]);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141966618;
    rax = (u64)(u32)(r8 + r9);
    *(u16*)(rdx + 0x1e8) = (u16)((u32)(rax));
    return rax;
    L_141966618:;
    *(u16*)(rdx + 0x1e8) = (u16)(0ULL);
    return rax;
    return rax;
}

} // namespace wow
