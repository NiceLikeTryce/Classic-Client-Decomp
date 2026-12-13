#include "wow/types.h"

namespace wow {

extern void T_sub_141D13C20(void*, void*, u32);
u32 sub_141D13C20(u8* p) { T_sub_141D13C20(p, *reinterpret_cast<void**>(p + 0x250), *reinterpret_cast<u32*>(p + 0x248)); return 0; }

u32 sub_141D13E60(u8* p, u64* out) { *out = *reinterpret_cast<u64*>(p + 0x4d0); return 0; }


extern u8* g_sub_141D15220; extern u32 T_sub_141D15220(void*, void*, u32); u32 sub_141D15220(void* a, u32 b) { void* q = *reinterpret_cast<void**>(g_sub_141D15220 + 0x80); if (!q) return 0x4f; return T_sub_141D15220(q, a, b); }

extern void A_sub_141D31AA0(u64, u64, u64, u64, u32, u64); void sub_141D31AA0(u64 a, u64 b, u64 c, u64 d, u32 e) { A_sub_141D31AA0(a, b, c, d, e, 0); }

extern u8* g_sub_141D151E0; extern u32 A_sub_141D151E0(u8*); u32 sub_141D151E0() { u8* p = *reinterpret_cast<u8**>(g_sub_141D151E0 + 0x80); if (!p) return 0; u32 r = A_sub_141D151E0(p); *reinterpret_cast<u64*>(g_sub_141D151E0 + 0x80) = 0; return r; }

u32 sub_141D13E70(u8* c, u64* d) {
    u64* p = c ? (u64*)(c + 0x498) : (u64*)0x4d0;
    *d = *p;
    return 0;
}

u32 sub_141D14810(u8* c, u64* d) {
    u64* p = c ? (u64*)(c + 0x338) : (u64*)0x370;
    *d = *p;
    return 0;
}

void F1_sub_141D3EA50(u8*, u64, u64, u64, u64);
void sub_141D3EA50(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D3EA50(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141CA9ED0(u8*, u64, u64, u64, u64);
void sub_141CA9ED0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CA9ED0(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CAFD70(u8*, u64, u64, u64, u64);
void sub_141CAFD70(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CAFD70(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CB9710(u8*, u64, u64, u64, u64);
void sub_141CB9710(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CB9710(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CBA290(u8*, u64, u64, u64, u64);
void sub_141CBA290(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CBA290(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CC85B0(u8*, u64, u64, u64, u64);
void sub_141CC85B0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CC85B0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

u64 F_141D03BD0_sub_141D01070(u64, u64, u64, u64);
u64 F_141D52D10_sub_141D01070(u64, u64, u64, u64);
u64 F_141D53570_sub_141D01070(u64, u64, u64, u64);
extern u8 g_rip_14285E720;
extern u8 g_rip_142BCD3B0;
u64 F_141C97620_sub_141D013BA(u64, u64, u64, u64);
extern u8 g_rip_1427FC2B0;
u64 F_141C9FCF0_sub_141D04FEF(u64, u64, u64, u64);
u64 F_141D53750_sub_141D04FEF(u64, u64, u64, u64);
u64 F_141CA2440_sub_141D067A0(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D067A0(u64, u64, u64, u64);
extern u8 g_rip_14285A2B4;
extern u8 g_rip_14285EAA0;
extern u8 g_rip_14285EAA8;
extern u8 g_rip_14285EAEC;
u64 F_141C9FD90_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141CA2CC0_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141CA3630_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141D0B780_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141D0C110_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141D0C4F0_sub_141D0CD60(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D0CEC0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_14285F080;
u64 F_141D15250_sub_141D1669F(u64, u64, u64, u64);
u64 F_141CA8A90_sub_141D17060(u64, u64, u64, u64);
u64 F_141D19BD0_sub_141D1A38E(u64, u64, u64, u64);
extern u8 g_rip_1425D0378;
extern u8 g_rip_1432810D0;
extern u8 g_rip_143281440;
u64 F_141CA06C0_sub_141D1D360(u64, u64, u64, u64);
u64 F_141D1D86D_sub_141D1D84A(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D26250(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D30885(u64, u64, u64, u64);
u64 F_141D30458_sub_141D30885(u64, u64, u64, u64);
u64 F_141D305B6_sub_141D30885(u64, u64, u64, u64);
u64 F_141CB3D60_sub_141D39E83(u64, u64, u64, u64);
u64 F_141CA8A90_sub_141D3A2F0(u64, u64, u64, u64);
u64 F_141D49DF0_sub_141D3A2F0(u64, u64, u64, u64);
u64 F_141CA8A90_sub_141D3A320(u64, u64, u64, u64);
u64 F_141D49DF0_sub_141D3A320(u64, u64, u64, u64);
u64 F_141C9AD40_sub_141D3A3A0(u64, u64, u64, u64);
u64 F_141C9D430_sub_141D3A3A0(u64, u64, u64, u64);
u64 F_141D1D800_sub_141D3A6E0(u64, u64, u64, u64);
extern u8 g_rip_14287FD60;
u64 F_141C974C0_sub_141D3E120(u64, u64, u64, u64);
u64 F_141D63660_sub_141D3E120(u64, u64, u64, u64);
u64 F_141D63D30_sub_141D3E120(u64, u64, u64, u64);
u64 F_1403A9A90_sub_141D3E2B0(u64, u64, u64, u64);
u64 F_141C974C0_sub_141D3E2B0(u64, u64, u64, u64);
u64 F_141D63D30_sub_141D3E2B0(u64, u64, u64, u64);
u64 F_141C974C0_sub_141D3EBE0(u64, u64, u64, u64);
u64 F_141D63D30_sub_141D3EBE0(u64, u64, u64, u64);

u64 sub_141D01070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rax + 0x110) = (u16)((u32)(rdi));
    rax = F_141D52D10_sub_141D01070(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xaf9)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D0119A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D01090:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xafc)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D01138;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D010B6;
    { u8 _a = (u8)(*(u8*)(rbx + 0xafa)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D010B6;
    rcx = (u64)(rbx);
    rax = F_141D53570_sub_141D01070(rcx, rdx, r8, r9);
    goto L_141D01138;
    L_141D010B6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb1c));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D010D0;
    *(u16*)(rbx + 0xb0c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0xb1c) = (u16)(0xffffffffULL);
    L_141D010D0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb18));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D010EA;
    *(u16*)(rbx + 0xb08) = (u16)((u32)(rax));
    *(u16*)(rbx + 0xb18) = (u16)(0xffffffffULL);
    L_141D010EA:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141D03BD0_sub_141D01070(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xb18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D01138;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb08));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0xb18) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D01138;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb0c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0xb1c) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x7fc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D01132;
    rax = (u64)(u32)(*(u16*)(rbx + 0xae0));
    *(u16*)(rbx + 0xb1c) = (u16)((u32)(rax));
    L_141D01132:;
    *(u16*)(rbx + 0xb18) = (u16)((u32)(rdi));
    L_141D01138:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb00));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D01164;
    *(u16*)(rbx + 0xafc) = (u16)((*(u16*)(rbx + 0xafc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xafc)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + 0xb10))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + 0xb10)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + 0xb10)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0xafc)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141D01175;
    *(u16*)(rbx + 0xb10) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0xafc) = (u16)((u32)(rdi));
    goto L_141D01175;
    L_141D01164:;
    *(u8*)(rbx + 0xaf9) = (u8)(1ULL);
    *(u16*)(rbx + 0xafc) = (u16)(0xffffffffULL);
    L_141D01175:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x764));
    *(u16*)(rbx + 0x768) = (u16)(((*(u16*)(rbx + 0x768)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x768)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x768)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x110) = (u16)(((*(u16*)(rax + 0x110)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x110)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x110)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0xaf9));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D01090;
    L_141D0119A:;
    rcx = (u64)(rbx);
    rax = F_141D53570_sub_141D01070(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D013BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x7eaULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D013BA(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x300) = (u16)(rbp);
    rdx = (u64)(*(u16*)(rbx + 0x80));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D01400;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285E720));
    r9 = (u64)(u32)(0x7f0ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D013BA(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(rbp);
    L_141D01400:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D01407(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D015D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D03F7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(r15 + 0x10))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(r15 + 0x10)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(r15 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D04FEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(rbp);
    L_141D05000:;
    rax = (u64)(*(u16*)(r14));
    rdi = (u64)(*(u16*)(r15 + rax));
    rax = (u64)(rdi);
    rcx = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D05021;
    L_141D05011:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D05094;
    rcx = (u64)(u32)(*(u8*)(rax + 1));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D05011;
    L_141D05021:;
    rsi = (u64)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FC2B0));
    L_141D0502B:;
    rbx = (u64)(*(u16*)(r13 + 0x70));
    rcx = (u64)(rsi);
    rax = F_141C9FCF0_sub_141D04FEF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(3ULL);
    rcx = (u64)(r13 + 0x38);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(3ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r15 = (u64)(((r15) + (8ULL)));
    zf = ((u64)(((r15) + (8ULL))) == 0); sf = ((u64)(((r15) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D05000;
    r15 = (u64)(*(u16*)(rsp + 0x80));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_141D53750_sub_141D04FEF(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D05094:;
    *(u8*)(rax) = (u8)(0ULL);
    rsi = (u64)(rax + 1);
    goto L_141D0502B;
    return rax;
}

u64 sub_141D051D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141D067A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r9);
    rbx = (u64)((long long)(i32)((u32)(r8)));
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D067C1:;
    rcx = (u64)(*(u16*)(rsi + 0x1e0));
    rdx = (u64)(rsp + 0x50);
    rax = F_141CA2440_sub_141D067A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D06898;
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D067C1;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D067C1;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D067C1;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D067C1;
    rcx = (u64)(*(u16*)(rsi + 0x1e0));
    rdx = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(u32)(rdx + 2);
    rax = F_141CA3270_sub_141D067A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D06898;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rbp = (u64)(rbx);
    rbx = (u64)(rdi);
    L_141D06820:;
    rcx = (u64)(*(u16*)(rsi + 0x1e0));
    rdx = (u64)(rsp + 0x20);
    rax = F_141CA2440_sub_141D067A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D06893;
    rax = (u64)(u32)(*(u8*)(rsp + 0x20));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D06881;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D06854;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141D06850;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u8*)(rbx + r14) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_141D06850:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D06820;
    L_141D06854:;
    rcx = (u64)(*(u16*)(rsi + 0x1e0));
    rdx = (u64)(rsp + 0x50);
    rax = F_141CA2440_sub_141D067A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x1e0));
    rdx = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(u32)(rdx + 2);
    rax = F_141CA3270_sub_141D067A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D06820;
    L_141D06881:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D06889;
    *(u16*)(r15) = (u16)((u32)(rdi));
    L_141D06889:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    *(u8*)(rax + r14) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D06893:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    L_141D06898:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D0C956(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D0CD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA3270_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rax = (u64)(rbp + 0x38);
    r9 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbp - 0x18);
    r8 = (u64)(u32)(r9 - 0xf);
    rax = F_141CA2CC0_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    L_141D0CDA0:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x38)), _b = (u16)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D0CEE1;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)((u64)(&g_rip_14285A2B4));
    rcx = (u64)(rbp - 0x18);
    rax = F_141C9FD90_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CDE9;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(u32)(rax - 0xd);
    r8 = (u64)(u32)(rax + 1);
    rax = F_141CA3270_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rcx = (u64)(rbx);
    rax = F_141D0C110_sub_141D0CD60(rcx, rdx, r8, r9);
    goto L_141D0CE26;
    L_141D0CDE9:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)((u64)(&g_rip_14285EAEC));
    rcx = (u64)(rbp - 0x18);
    rax = F_141C9FD90_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CE7D;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(u32)(rax - 0xd);
    r8 = (u64)(u32)(rax + 1);
    rax = F_141CA3270_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rcx = (u64)(rbx);
    rax = F_141D0C4F0_sub_141D0CD60(rcx, rdx, r8, r9);
    L_141D0CE26:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(rbp - 0x28);
    rax = F_141CA3630_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rax = (u64)(rbp + 0x38);
    rsi = (u64)(u32)(*(u16*)(rbp - 0x28));
    rdx = (u64)(rbp - 0x18);
    r9 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(r9 - 0xf);
    rax = F_141CA2CC0_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D0CDA0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D0CE7D:;
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_14285EAA0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D0CEC1;
    rax = (u64)(*(u16*)(rbp - 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_14285EAA8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D0CEC1;
    rcx = (u64)(rbx);
    rax = F_141D0B780_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141CA3270_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D0CED6;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D0CEC1:;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141CA3270_sub_141D0CD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    L_141D0CED6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D0CEE1:;
    rax = (u64)(u32)(0x13ULL);
    L_141D0CEE6:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D0CEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141CA3270_sub_141D0CEC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CEE6;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x13ULL);
    L_141D0CEE6:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D0D2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xff0000ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xff0000ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x188) = (u16)(0x30ULL);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xff00ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff00ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x3c));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141D0D400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D11418(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r14 + 0x400));
    rdi = (u64)(*(u16*)(rbp + 0x77));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D133D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141D13610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_141D13C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D14290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_141D14830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x60));
    r8 = (u64)(rbx + 0x35c);
    r9 = (u64)(rbx + 0x360);
    r10 = (u64)(rbx + 0x368);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D14873;
    rax = (u64)(u32)(*(u16*)(rcx + 0x7c0));
    *(u16*)(r8) = (u16)((u32)(rax));
    L_141D14873:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D14881;
    rax = (u64)(u32)(*(u16*)(rcx + 0x7bc));
    *(u16*)(r10) = (u16)((u32)(rax));
    L_141D14881:;
    rdi = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(u32)(8ULL);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D16410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30));
    r8 = (u64)((u64)(&g_rip_14285F080));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    rcx = (u64)(*(u16*)(rax + 8));
    r9 = (u64)(u32)(rbp + 0x51);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_141D1669F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 0x10) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x80));
    rax = F_141D15250_sub_141D1669F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141D17060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D17060:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(*(u16*)(rcx + rsi));
    rax = F_141CA8A90_sub_141D17060(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D17081;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D17081;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_141D17081:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D17060;
    return rax;
}

u64 sub_141D172E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0x80));
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(r9 + r13 + 0x150));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(r9 + 0x100));
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (rcx)));
    zf = ((u64)(rsi) == (u64)(rcx)); cf = ((u64)(rsi) < (u64)(rcx)); sf = ((u64)(((rsi) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D177B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0xb0) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D19FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D19FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x4cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rcx + 0x1e8) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(rdi));
    *(u16*)(rcx + 0x1e0) = (u16)((u16)(rdi));
    { u16 _a = (u16)((u16)(rdi)), _b = (u16)(*(u16*)(rcx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141D1A048;
    r11 = (u64)(rcx + 0xd0);
    L_141D19FF6:;
    rdx = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)((u16)(rdi)), _b = (u16)(*(u16*)(r8 + 0x4a)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141D1A039;
    rcx = (u64)(*(u16*)(r11));
    r9 = (u64)(*(u16*)(r11 - 0x80));
    r10 = (u64)(*(u16*)(r11 + 0x80));
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    r10 = (u64)(((r10) - (rcx)));
    zf = ((u64)(r10) == (u64)(rcx)); cf = ((u64)(r10) < (u64)(rcx)); sf = ((u64)(((r10) - (rcx))) >> (63)) & 1; of = 0;
    L_141D1A020:;
    *(u16*)(r9 + rcx) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx) = (u16)((u32)(rdi));
    *(u16*)(r10 + rcx) = (u16)((u32)(rdi));
    rcx = (u64)(rcx + 4);
    rax = (u64)(u32)((long long)(short)(*(u16*)(r8 + 0x4a)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D1A020;
    L_141D1A039:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r8 + 0x48)));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r11 = (u64)(((r11) + (8ULL)));
    zf = ((u64)(((r11) + (8ULL))) == 0); sf = ((u64)(((r11) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D19FF6;
    L_141D1A048:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8 + 0x1e2) = (u16)((u16)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_141D1A38E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    *(u16*)(r10 + 0x1e2) = (u16)((u16)(rax));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D19BD0_sub_141D1A38E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D1AEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xeb24bbULL)));
    zf = ((u32)((((u32)(rax)) + (0xeb24bbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xeb24bbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432810D0) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D1AF57;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rax + 0x18) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rax + 0x20) = (u16)(0x200000ULL);
    *(u16*)(rax + 0x28) = (u16)(4ULL);
    if (!zf) goto L_141D1AF35;
    *(u16*)(rax) = (u16)(0x58585858ULL);
    *(u16*)(&g_rip_143281440) = (u16)(4ULL);
    L_141D1AF35:;
    rcx = (u64)(rsp + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0378)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rcx = (u64)(*(u16*)(&g_rip_1432810D0));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_141D1AF57:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D1BB44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141D1BD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x38b7f68e) = (u16)((*(u16*)(rax - 0x38b7f68e)) + 1); zf = ((u16)(*(u16*)(rax - 0x38b7f68e)) == 0);
    return rax;
}

u64 sub_141D1CC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(0x33ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D1D360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(rdx + 0x78);
    r8 = (u64)(u32)(rdx + 0x20);
    rax = F_141CA06C0_sub_141D1D360(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D1D84A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1D85B;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D1D86D_sub_141D1D84A(rcx, rdx, r8, r9);
    L_141D1D85B:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1D865;
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D1D86D_sub_141D1D84A(rcx, rdx, r8, r9);
    L_141D1D865:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D26250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    if (zf) goto L_141D2626A;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    r8 = (u64)(u32)(1ULL);
    rax = F_141CA3270_sub_141D26250(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D2626C;
    L_141D2626A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D2626C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D30885(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141CA3270_sub_141D30885(rcx, rdx, r8, r9);
    return F_141D305B6_sub_141D30885(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x2bULL);
    return F_141D30458_sub_141D30885(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D3149B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    return rax;
}

u64 sub_141D34EB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0x5c8));
    return rax;
}

u64 sub_141D34FB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48000001ULL)));
    zf = ((u32)((((u32)(rax)) + (0x48000001ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x48000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D353F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rdi - 0x40) = (u8)(((*(u8*)(rbx + rdi - 0x40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rdi - 0x40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rdi - 0x40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D35401;
    *(u8*)(rbx + 0x4fc) = (u8)(0ULL);
    goto L_141D3541B;
    L_141D35401:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u8*)(rbx + 0x4fc) = (u8)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x550) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x4f0) = (u16)((u32)(r8));
    L_141D3541B:;
    r13 = (u64)(rbx + 0x3d0);
    r11 = (u64)(u32)(4ULL);
    r10 = (u64)(r13);
    r9 = (u64)(rbx + 0x390);
    r8 = (u64)(u32)(*(u16*)(r9 - 0x40));
    return rax;
}

u64 sub_141D38B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rdi));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D396C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D396DE;
    rax = (u64)(*(u16*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4a0) = (u16)(rdi);
    L_141D396DE:;
    rcx = (u64)(*(u16*)(rbx + 0x4a8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D39E83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    if (!sf) goto L_141D39E8E;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(r8));
    L_141D39E8E:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rdx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_141CB3D60_sub_141D39E83(rcx, rdx, r8, r9);
    goto L_141D39EC8;
    rax = (u64)(u32)(0x25ULL);
    goto L_141D39EC8;
    rax = (u64)(u32)(0x24ULL);
    L_141D39EC8:;
    rsi = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_141D3A2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A313;
    rax = (u64)(u32)(rdx + 0x25);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3A313:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x4c)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A329;
    *(u8*)(rdx) = (u8)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3A329:;
    rcx = (u64)(*(u16*)(rcx + 0x4b8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A33C;
    rax = F_141CA8A90_sub_141D3A2F0(rcx, rdx, r8, r9);
    goto L_141D3A36B;
    L_141D3A33C:;
    rcx = (u64)(*(u16*)(rdi + 0x498));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A34F;
    rax = F_141CA8A90_sub_141D3A2F0(rcx, rdx, r8, r9);
    goto L_141D3A36B;
    L_141D3A34F:;
    rcx = (u64)(*(u16*)(rdi + 0x270));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A388;
    { u16 _a = (u16)(*(u16*)(rdi + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D3A366;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D3A371;
    L_141D3A366:;
    rax = F_141D49DF0_sub_141D3A2F0(rcx, rdx, r8, r9);
    L_141D3A36B:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_141D3A371:;
    *(u8*)(rbx) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A38F;
    *(u16*)(rdi + 0x4c) = (u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3A388:;
    *(u8*)(rdx) = (u8)(0ULL);
    *(u16*)(rdi + 0x4c) = (u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D3A38F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3A320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x4b8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A33C;
    rax = F_141CA8A90_sub_141D3A320(rcx, rdx, r8, r9);
    goto L_141D3A36B;
    L_141D3A33C:;
    rcx = (u64)(*(u16*)(rdi + 0x498));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A34F;
    rax = F_141CA8A90_sub_141D3A320(rcx, rdx, r8, r9);
    goto L_141D3A36B;
    L_141D3A34F:;
    rcx = (u64)(*(u16*)(rdi + 0x270));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A388;
    { u16 _a = (u16)(*(u16*)(rdi + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D3A366;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D3A371;
    L_141D3A366:;
    rax = F_141D49DF0_sub_141D3A320(rcx, rdx, r8, r9);
    L_141D3A36B:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_141D3A371:;
    *(u8*)(rbx) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A38F;
    *(u16*)(rdi + 0x4c) = (u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3A388:;
    *(u8*)(rdx) = (u8)(0ULL);
    *(u16*)(rdi + 0x4c) = (u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x4c)) & (0xffffffafULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D3A38F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3A3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D3A3BA;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A401;
    L_141D3A3BA:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A3DB;
    rcx = (u64)(*(u16*)(rdx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A3DB;
    rdx = (u64)(*(u16*)(rbx + 0x88));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C9D430_sub_141D3A3A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A403;
    L_141D3A3DB:;
    rdx = (u64)(*(u16*)(rbx + 0x88));
    r9 = (u64)(rbx + 0x4c0);
    rcx = (u64)(*(u16*)(rdi + 0x40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(*(u16*)(r9));
    rax = F_141C9AD40_sub_141D3A3A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A403;
    L_141D3A401:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D3A403:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3A6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141D1D800_sub_141D3A6E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D3ABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(u32)(*(u16*)(r8 + rax*4 + 0x1d3b134));
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(8ULL);
    goto L_141D3ABD1;
    rcx = (u64)(u32)(0x10ULL);
    goto L_141D3ABD1;
    rcx = (u64)(u32)(0x18ULL);
    goto L_141D3ABD1;
    rcx = (u64)(u32)(0x20ULL);
    L_141D3ABD1:;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141D3C010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141D3C039;
    rax = (u64)(*(u16*)(rsi + 0x4b8));
    *(u16*)(rax + 0x4bc) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rsi + 0x38));
    rcx = (u64)(*(u16*)(rsi + 0x4b8));
    rax = (u64)(u32)(*(u16*)(rax + 0xd8));
    *(u16*)(rcx + 0x4c0) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D3C039:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x21ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3E120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rcx);
    rdi = (u64)(u32)((u32)(r9));
    rsi = (u64)(r8);
    rbp = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3E199;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D3E199;
    rax = (u64)(*(u16*)(rbx + 0x248));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3E189;
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)((u64)(&g_rip_14287FD60));
    r9 = (u64)(u32)(0x2bbULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rax + 0x18);
    rax = F_141C974C0_sub_141D3E120(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141D63D30_sub_141D3E120(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x248) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3E189;
    rax = (u64)(u32)(0x2bULL);
    goto L_141D3E19B;
    L_141D3E189:;
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax);
    rax = F_141D63660_sub_141D3E120(rcx, rdx, r8, r9);
    L_141D3E199:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D3E19B:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3E2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 0x248));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3E308;
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)((u64)(&g_rip_14287FD60));
    r9 = (u64)(u32)(0x295ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rax + 0x18);
    rax = F_141C974C0_sub_141D3E2B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141D63D30_sub_141D3E2B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x248) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3E308;
    rax = (u64)(u32)(0x2bULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3E308:;
    rcx = (u64)(rax);
    rax = F_1403A9A90_sub_141D3E2B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3EBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x248)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    if (!zf) goto L_141D3EC48;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14287FD60));
    r9 = (u64)(u32)(0x48aULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141D3EBE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141D63D30_sub_141D3EBE0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x248) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3EC48;
    rax = (u64)(u32)(0x2bULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3EC48:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3EC5B;
    rax = (u64)(u32)(rbx + 0x25);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3EC5B:;
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142BD6A60;
u64 F_141CA2CC0_sub_141D0C970(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D0C970(u64, u64, u64, u64);
u64 F_141CA3630_sub_141D0C970(u64, u64, u64, u64);
u64 F_141D0C4F0_sub_141D0C970(u64, u64, u64, u64);
u64 F_141D11180_sub_141D112B3(u64, u64, u64, u64);
extern u8 g_rip_14285EFD8;
extern u8 g_rip_14285F000;
u64 F_141C97100_sub_141D15090(u64, u64, u64, u64);
u64 F_141CA0070_sub_141D15090(u64, u64, u64, u64);
u64 F_141CA05F0_sub_141D15090(u64, u64, u64, u64);
u64 F_141D158F0_sub_141D15090(u64, u64, u64, u64);
u64 F_141D1CF00_sub_141D15090(u64, u64, u64, u64);
u64 F_141D1CF60_sub_141D15090(u64, u64, u64, u64);
u64 F_141D1D1E0_sub_141D15090(u64, u64, u64, u64);
u64 F_141CA0070_sub_141D15156(u64, u64, u64, u64);
u64 F_141CA05F0_sub_141D15156(u64, u64, u64, u64);
u64 F_141D158F0_sub_141D15156(u64, u64, u64, u64);
u64 F_141D1CF60_sub_141D15156(u64, u64, u64, u64);
u64 F_141D1D1E0_sub_141D15156(u64, u64, u64, u64);
extern u8 g_rip_1425D0128;
extern u8 g_rip_1425D01A8;
extern u8 g_rip_1425D07C8;
u64 F_141CA2CC0_sub_141D26000(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D26000(u64, u64, u64, u64);
u64 F_141D59CC0_sub_141D26000(u64, u64, u64, u64);
u64 F_141D5A410_sub_141D26000(u64, u64, u64, u64);
u64 F_141D5A880_sub_141D26000(u64, u64, u64, u64);
u64 F_141D5A8F0_sub_141D26000(u64, u64, u64, u64);
u64 F_141CA2CC0_sub_141D26760(u64, u64, u64, u64);
u64 F_141CA3270_sub_141D26760(u64, u64, u64, u64);
u64 F_141D261C0_sub_141D26760(u64, u64, u64, u64);
u64 F_141D26620_sub_141D26760(u64, u64, u64, u64);
u64 F_141D59CC0_sub_141D26760(u64, u64, u64, u64);
u64 F_141D5A410_sub_141D26760(u64, u64, u64, u64);
u64 F_141D5A880_sub_141D26760(u64, u64, u64, u64);
u64 F_141D5A8F0_sub_141D26760(u64, u64, u64, u64);
extern u8 g_rip_142BD3EF0;
extern u8 g_rip_14328C670;
u64 F_141D2F4F0_sub_141D2ACE0(u64, u64, u64, u64);
u64 F_141D2F580_sub_141D2ACE0(u64, u64, u64, u64);
extern u8 g_rip_14287DEE0;
u64 F_141C9FD90_sub_141D2F3D0(u64, u64, u64, u64);
extern u8 g_rip_14287F5E8;
extern u8 g_rip_14287F5F0;
u64 F_141C9D100_sub_141D38850(u64, u64, u64, u64);
u64 F_141CDEF80_sub_141D38850(u64, u64, u64, u64);
u64 F_141D1E240_sub_141D38850(u64, u64, u64, u64);
u64 F_141C974C0_sub_141D3EFE0(u64, u64, u64, u64);

u64 sub_141D07CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141D07CD0;
    rax = (u64)(u32)(0xffULL);
    goto L_141D07CD0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (3ULL)));
    zf = ((u8)((((u8)(rcx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    rcx = (u64)(u32)((u8)(rax));
    if (!sf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((u8)(rcx));
    goto L_141D07CD0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_142BD6A60));
    rax = (u64)(u32)(*(u8*)(rax + rcx));
    L_141D07CD0:;
    rcx = (u64)(u32)(*(u8*)(r9 + 0x398));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(r10 + 0x2e8) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u8*)(r9 + 0x397));
    *(u8*)(r9 + 0x396) = (u8)(((*(u8*)(r9 + 0x396)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9 + 0x396)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x396)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r9 + 0x396));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((zf || (sf != of))) goto L_141D07D13;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x40ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x40ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x40ULL)); sf = ((u8)((((u8)(rax)) - (0x40ULL))) >> (7)) & 1; of = 0;
    *(u8*)(r9 + 0x396) = (u8)((u8)(rax));
    L_141D07D13:;
    *(u8*)(r10 + 0x2d4) = (u8)(((*(u8*)(r10 + 0x2d4)) | (1ULL)));
    zf = ((u8)(((*(u8*)(r10 + 0x2d4)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(r10 + 0x2d4)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D0C970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(2ULL);
    rax = (u64)(rsp + 0x70);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x1e0));
    rdx = (u64)(rsp + 0x68);
    r8 = (u64)(u32)(r9 - 1);
    rax = F_141CA2CC0_sub_141D0C970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CAAC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D0CAB2;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rax = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x60);
    rax = F_141CA2CC0_sub_141D0C970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CAAC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D0CAB2;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rax = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x78);
    r8 = (u64)(u32)(r9 - 3);
    rax = F_141CA2CC0_sub_141D0C970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CAAC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D0CAB2;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x79)));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x78)));
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(u32)((((u32)(rdx)) << (7ULL)));
    zf = ((u32)((((u32)(rdx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x7a)));
    rdx = (u64)(u32)((((u32)(rdx)) << (7ULL)));
    zf = ((u32)((((u32)(rdx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x7b)));
    rdx = (u64)(u32)((((u32)(rdx)) << (7ULL)));
    zf = ((u32)((((u32)(rdx)) << (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsp + 0x60)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rdx + 0xa);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)(3ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_141CA3270_sub_141D0C970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CAAC;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(rsp + 0x30);
    rax = F_141CA3630_sub_141D0C970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CAAC;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = F_141D0C4F0_sub_141D0C970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D0CAA7;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(u32)(rdi - 3);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA3270_sub_141D0C970(rcx, rdx, r8, r9);
    L_141D0CAA7:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_141D0CAAC:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D0CAB2:;
    rax = (u64)(u32)(0x13ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D0CEAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x63bce8d6) = (u8)((((u8)(*(u8*)(rbx + 0x63bce8d6)) >> ((0xf9ULL) & 7)) | ((u8)(*(u8*)(rbx + 0x63bce8d6)) << ((8 - ((0xf9ULL) & 7)) & 7))));
    *(u16*)(rbp + 0x481e74c0) = (u16)((*(u16*)(rbp + 0x481e74c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x481e74c0)) == 0);
    rsp = (u64)(u32)((((u32)(rsp)) + (0x58ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x58ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x58ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141D0D390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10c) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = (u64)(u32)(((i32)(*(u16*)(rcx + 0x10c)) * (i32)(0x1cULL)));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(rbx + 0x318);
    *(u16*)(rbx + 0x1b0) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c0) = (u16)(0x1cULL);
    *(u16*)(rbx + 0x1c4) = (u16)(0x38ULL);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D112B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rax);
    return F_141D11180_sub_141D112B3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D14F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> ((0x51ULL) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - ((0x51ULL) & 15)) & 15))));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_141D15090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u16)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    { u16 _a = (u16)(*(u16*)(rcx + 0x80)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D150B2;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D150B2:;
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)((u64)(&g_rip_14285F000));
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r9 = (u64)(u32)(rbp + 0x13);
    rdx = (u64)(u32)(rbp + 0x58);
    rax = F_141C97100_sub_141D15090(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)((u64)(&g_rip_14285EFD8));
    *(u16*)(rdx + 0x28) = (u16)(rbp);
    rcx = (u64)(rdx + 0x18);
    *(u16*)(rcx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rcx);
    rcx = (u64)(rdx + 0x30);
    *(u16*)(rcx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rbp);
    *(u16*)(rdx + 0x48) = (u16)(rbp);
    *(u16*)(rdx + 0x50) = (u16)(0x32ULL);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    *(u16*)(rax + 0x80) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rsi = (u64)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1514D;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rbp + 0x2b);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D1514D:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_141D1CF00_sub_141D15090(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D151A0;
    rax = (u64)(u32)(0x2430ULL);
    rdx = (u64)(rsi + 0x10);
    { u16 _r = (u16)((u16)(rdi)) & (u16)((u16)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (rdi & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_141D1CF60_sub_141D15090(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1519B;
    rcx = (u64)(rsi + 0x48);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA0070_sub_141D15090(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1519B;
    rcx = (u64)(rsi + 0x54);
    rax = F_141CA05F0_sub_141D15090(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D151C3;
    L_141D1519B:;
    rax = F_141D1D1E0_sub_141D15090(rcx, rdx, r8, r9);
    L_141D151A0:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = F_141D158F0_sub_141D15090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    *(u16*)(rax + 0x80) = (u16)(rbp);
    goto L_141D151C5;
    L_141D151C3:;
    rbx = (u64)(u32)((u32)(rbp));
    L_141D151C5:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D15156(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x75c085d8) = (u8)(((*(u8*)(rbx + 0x75c085d8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x75c085d8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x75c085d8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x2430ULL);
    rdx = (u64)(rsi + 0x10);
    { u16 _r = (u16)((u16)(rdi)) & (u16)((u16)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (rdi & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_141D1CF60_sub_141D15156(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1519B;
    rcx = (u64)(rsi + 0x48);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA0070_sub_141D15156(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1519B;
    rcx = (u64)(rsi + 0x54);
    rax = F_141CA05F0_sub_141D15156(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D151C3;
    L_141D1519B:;
    rax = F_141D1D1E0_sub_141D15156(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = F_141D158F0_sub_141D15156(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    *(u16*)(rax + 0x80) = (u16)(rbp);
    goto L_141D151C5;
    L_141D151C3:;
    rbx = (u64)(u32)((u32)(rbp));
    L_141D151C5:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D1AD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) ^ (0x48000000ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x48000000ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x48000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rax));
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x100);
    *(u16*)(rax + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_141D1AEC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) ^ (0x48000002ULL)));
    zf = ((u16)(((*(u16*)(rax)) ^ (0x48000002ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) ^ (0x48000002ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rax));
    *(u16*)(rax + 0x10) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_141D1C6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1C733;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1C70C;
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07C8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D1C70C:;
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01A8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D1C733:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01A8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(((rax) - ((u64)(long long)(-0x78ac523eLL)) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0128)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D26000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D26000:;
    rcx = (u64)(*(u16*)(rdi + 0x218));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141D5A410_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2604F;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rax + 0x104))));
    rdx = (u64)(r14 + rcx*2);
    rcx = (u64)(*(u16*)(rdi + 0x218));
    rax = F_141D5A410_sub_141D26000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x218));
    rdx = (u64)(u32)((u32)(rax));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_141D5A880_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2617F;
    L_141D2604F:;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x23c));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141D261B1;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    rdx = (u64)(rsp + 0x1890);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rax = F_141CA2CC0_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D26189;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x23c));
    rbx = (u64)(u32)((u32)(r13));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D260C4;
    rcx = (u64)(u32)((u32)(r13));
    rdx = (u64)(rsp + 0x1890);
    r8 = (u64)(u32)((u32)(r9));
    L_141D260B0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (8ULL)));
    zf = ((u32)((((u32)(rcx)) + (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D260B0;
    L_141D260C4:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x240));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    if (zf) goto L_141D260E9;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    r8 = (u64)(u32)(1ULL);
    rax = F_141CA3270_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D26189;
    L_141D260E9:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x1800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141D261B1;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    rdx = (u64)(rsp + 0x50);
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r13);
    r8 = (u64)(u32)(1ULL);
    rax = F_141CA2CC0_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D26189;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_141D59CC0_sub_141D26000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x218));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(1ULL);
    rax = F_141D5A8F0_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D261AA;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rax + 0x104))));
    rdx = (u64)(r14 + rcx*2);
    rcx = (u64)(*(u16*)(rdi + 0x218));
    rax = F_141D5A410_sub_141D26000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x218));
    rdx = (u64)(u32)((u32)(rax));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_141D5A880_sub_141D26000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D26000;
    L_141D2617F:;
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(r15))));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r12) = (u16)((u32)(rsi));
    L_141D26189:;
    r11 = (u64)(rsp + 0x1850);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D261AA:;
    rax = (u64)(u32)(0x13ULL);
    goto L_141D26189;
    L_141D261B1:;
    rax = (u64)(u32)(0x21ULL);
    goto L_141D26189;
    return rax;
}

u64 sub_141D26760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0xf8ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx + 3))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx + 3)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx + 3)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x3b) = (u16)(0x444d73c4ULL);
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsp + 0x38);
    rax = F_141D59CC0_sub_141D26760(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x218));
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141D5A8F0_sub_141D26760(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x218));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141D5A410_sub_141D26760(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x218));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141D5A880_sub_141D26760(rcx, rdx, r8, r9);
    r13 = (u64)(u32)((u32)(rsi));
    return F_141D26620_sub_141D26760(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x240));
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r13 = (u64)(u32)(0ULL);
    if (zf) { rbp = (u64)(u32)((u32)(r13)); }
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(rbp))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(r15)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(r15)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(r13 + 1);
    rax = F_141CA3270_sub_141D26760(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D268A9;
    L_141D26800:;
    rcx = (u64)(*(u16*)(rbx + 0x218));
    rsi = (u64)(u32)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r15))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rsi)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rax = F_141D5A410_sub_141D26760(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x218));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)((u32)(rax));
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_141D5A880_sub_141D26760(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r15)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D268A0;
    rdx = (u64)(rsp + 0x18b0);
    rcx = (u64)(rbx);
    rax = F_141D261C0_sub_141D26760(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D268B2;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x18b0));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x1800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141D268AD;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    r8 = (u64)(u32)(rax + 1);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rdx = (u64)(rsp + 0x70);
    rax = F_141CA2CC0_sub_141D26760(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D268B2;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsp + 0x50);
    rax = F_141D59CC0_sub_141D26760(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x218));
    rdx = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(1ULL);
    rax = F_141D5A8F0_sub_141D26760(rcx, rdx, r8, r9);
    L_141D268A0:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D26800;
    L_141D268A9:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D268B2;
    L_141D268AD:;
    rax = (u64)(u32)(0x21ULL);
    L_141D268B2:;
    rbp = (u64)(*(u16*)(rsp + 0x18b8));
    rsp = (u64)(((rsp) + (0x1870ULL)));
    zf = ((u64)(((rsp) + (0x1870ULL))) == 0); sf = ((u64)(((rsp) + (0x1870ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D26A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    rax = (u64)(rcx - 8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x30ULL);
    r8 = (u64)(u32)(0x4b0ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(0x4acULL);
    rax = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rax = (u64)(rdx + 0x474);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(rdx + 0x210);
    *(u16*)(rax) = (u16)(0xffffffffULL);
    rax = (u64)(u32)(0x248ULL);
    if (zf) { rcx = (u64)(rax); }
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x30) = (u16)(0xffffffffULL);
    rax = (u64)(rdx + 0x478);
    if (zf) { rax = (u64)(r8); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0x4b4ULL);
    *(u16*)(rax) = (u16)((u32)(r9));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x34) = (u16)((u32)(r9));
    rax = (u64)(rdx + 0x47c);
    if (zf) { rax = (u64)(r8); }
    *(u16*)(rax) = (u16)((u32)(r9));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(r9));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D2ACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(u32)(8ULL);
    r12 = (u64)(u32)((u32)(r9));
    rsi = (u64)(rcx);
    rax = F_141D2F4F0_sub_141D2ACE0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D2AD5C;
    r8 = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)(*(u16*)(r8 + 0x48b0));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x48a8));
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x48a8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x48a8)));
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48b0) = (u16)(((*(u16*)(rcx + 0x48b0)) + (rax)));
    zf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x1f0));
    *(u16*)(rax + 0x48a8) = (u16)(((*(u16*)(rax + 0x48a8)) & (7ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D2AD69;
    L_141D2AD5C:;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    L_141D2AD69:;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r13 = (u64)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D2B09B;
    r14 = (u64)((long long)(short)(*(u16*)(rsp + 0x70)));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rbp));
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141D2ADA0:;
    rdx = (u64)(u32)(0xcULL);
    rcx = (u64)(rsi);
    rax = F_141D2F4F0_sub_141D2ACE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(9ULL);
    *(u16*)(rbx - 0x44) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x40) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x120ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D2B0B8;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_14328C670));
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2ADF9;
    rax = (u64)(rcx + 8);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    L_141D2ADF9:;
    rdx = (u64)(u32)(9ULL);
    rcx = (u64)(rsi);
    rax = F_141D2F4F0_sub_141D2ACE0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x3c) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)(*(u16*)(rdx + 0x48b0));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x48a8));
    r8 = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(rcx + 1);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x48a8) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)((long long)(short)(*(u16*)(rdx + 0x48a8)));
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x48b0) = (u16)(((*(u16*)(rdx + 0x48b0)) + (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x48b0)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x48b0)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x1f0));
    *(u16*)(rax + 0x48a8) = (u16)(((*(u16*)(rax + 0x48a8)) & (7ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D2AF5B;
    rdx = (u64)(u32)(2ULL);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x38) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)(*(u16*)(rdx + 0x48b0));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x48a8));
    r8 = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(rcx + 1);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x48a8) = (u16)((u32)(rax));
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x48a8)));
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48b0) = (u16)(((*(u16*)(rcx + 0x48b0)) + (rax)));
    zf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi + 0x1f0));
    *(u16*)(rax + 0x48a8) = (u16)(((*(u16*)(rax + 0x48a8)) & (7ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x34) = (u16)((u32)(rax));
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    *(u16*)(rbx - 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x28) = (u16)((u32)(rbp));
    rdi = (u64)(rbx + 0x10);
    *(u16*)(rbx - 0x2c) = (u16)((u32)(rax));
    rbp = (u64)(u32)(3ULL);
    L_141D2AEF0:;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 8);
    rcx = (u64)(rax*4);
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x28))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x28)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 8) = (u16)(rcx);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D2AEF0;
    rax = (u64)(u32)(*(u16*)(rbx - 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2B0B8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D2AF3B;
    *(u16*)(rbx - 4) = (u16)(0x12ULL);
    rax = (u64)(u32)(0x120ULL);
    goto L_141D2AFDC;
    L_141D2AF3B:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0x1bULL);
    rcx = (u64)(u32)(0x36ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x120ULL);
    goto L_141D2AFDC;
    L_141D2AF5B:;
    rdx = (u64)(u32)(5ULL);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    *(u16*)(rbx - 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    *(u16*)(rbx - 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    *(u16*)(rbx - 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_141D2F580_sub_141D2ACE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdi + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    r9 = (u64)((u64)(&g_rip_142BD3EF0));
    r8 = (u64)(r14 + r14*8);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rdx*4));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 4) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + rcx*4 + 8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x38) = (u16)(0ULL);
    L_141D2AFDC:;
    *(u16*)(rbx) = (u16)((u32)(rax));
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    rdx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)(*(u16*)(rdx + 0x48b0));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x48a8));
    r8 = (u64)(u32)(*(u8*)(rax));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rdx + 0x48a8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x48a8)));
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48b0) = (u16)(((*(u16*)(rcx + 0x48b0)) + (rax)));
    zf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x1f0));
    *(u16*)(rax + 0x48a8) = (u16)(((*(u16*)(rax + 0x48a8)) & (7ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)(*(u16*)(rdx + 0x48b0));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x48a8));
    r8 = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(rcx + 1);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x48a8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsi + 0x1f0));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x48a8)));
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48b0) = (u16)(((*(u16*)(rcx + 0x48b0)) + (rax)));
    zf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x48b0)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x1f0));
    *(u16*)(rax + 0x48a8) = (u16)(((*(u16*)(rax + 0x48a8)) & (7ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48a8)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0xf0ULL)));
    zf = ((u64)(((rbx) + (0xf0ULL))) == 0); sf = ((u64)(((rbx) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D2ADA0;
    L_141D2B09B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D2B09D:;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D2B0B8:;
    rax = (u64)(u32)(0x13ULL);
    goto L_141D2B09D;
    return rax;
}

u64 sub_141D2F3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(r9);
    r8 = (u64)(u32)(*(u8*)(rdx + 3));
    rbp = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) >> (6ULL)));
    zf = ((u32)((((u32)(r8)) >> (6ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0x15ULL);
    { u8 _r = (u8)(*(u8*)(rdx + 1)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2F411;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0x24ULL);
    if (zf) { rax = (u64)(u32)((u32)(r10)); }
    goto L_141D2F41E;
    L_141D2F411:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0xdULL);
    if (!zf) { rax = (u64)(r10); }
    L_141D2F41E:;
    rsi = (u64)(rax + rdx);
    r8 = (u64)(u32)(4ULL);
    rcx = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_14287DEE0));
    rax = F_141C9FD90_sub_141D2F3D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2F445;
    rax = (u64)(u32)(0x19ULL);
    goto L_141D2F4DA;
    L_141D2F445:;
    r8 = (u64)(u32)(*(u8*)(rsi + 7));
    rax = (u64)(rsi + 7);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2F494;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2F486;
    rdx = (u64)(u32)(*(u8*)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(*(u8*)(rax + 1));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(*(u8*)(rax + 2));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(*(u8*)(rax + 3));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    L_141D2F486:;
    rcx = (u64)(*(u16*)(rbp + 0x1f0));
    *(u8*)(rcx + 0x493c) = (u8)(1ULL);
    L_141D2F494:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2F4D8;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D2F4CA;
    rdx = (u64)(u32)(0x32ULL);
    L_141D2F4B0:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(rax + 2);
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rbx = (u64)(rbx + 2);
    rcx = (u64)(u32)(*(u8*)(rax - 1));
    *(u8*)(rbx - 1) = (u8)((u8)(rcx));
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D2F4B0;
    L_141D2F4CA:;
    rax = (u64)(*(u16*)(rbp + 0x1f0));
    *(u8*)(rax + 0x493d) = (u8)(1ULL);
    L_141D2F4D8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D2F4DA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D319A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    r14 = (u64)((u64)(&g_rip_14287F5E8));
    rsi = (u64)(u32)((u32)(rdx));
    r11 = (u64)(r14);
    rbp = (u64)((u64)(&g_rip_14287F5F0));
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D319D0:;
    r9 = (u64)(*(u16*)(r11));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(r9));
    L_141D319D8:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D319EE;
    rdx = (u64)(u32)(*(u16*)(r9 + 0x74));
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r9 + 0x78))));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D31A25;
    L_141D319EE:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D319D8;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r11 = (u64)(((r11) + (8ULL)));
    zf = ((u64)(((r11) + (8ULL))) == 0); sf = ((u64)(((r11) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D319D0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D31A0C;
    *(u16*)(r8) = (u16)(0xffffffffULL);
    L_141D31A0C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D31A0E:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D31A25:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D31A31;
    *(u16*)(r8) = (u16)(0ULL);
    L_141D31A31:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rax = (u64)(*(u16*)(r14 + rax*8));
    goto L_141D31A0E;
    return rax;
}

u64 sub_141D38850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D38883;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D38883;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(*(u16*)(rax + 0x228));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D38883;
    *(u8*)(rcx + 0x90) = (u8)(1ULL);
    L_141D38883:;
    rax = (u64)(*(u16*)(rbx + 0x258));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D388A7;
    *(u16*)(rax + 0x1c0) = (u16)(((*(u16*)(rax + 0x1c0)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1c0)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1c0)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(*(u16*)(rbx + 0x258));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C9D100_sub_141D38850(rcx, rdx, r8, r9);
    L_141D388A7:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D3895A;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rsi));
    L_141D388C0:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) + (0x9910ULL)));
    zf = ((u64)(((rcx) + (0x9910ULL))) == 0); sf = ((u64)(((rcx) + (0x9910ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + 0x68));
    rax = F_141CDEF80_sub_141D38850(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D388C0;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) + (0xa450ULL)));
    zf = ((u64)(((rcx) + (0xa450ULL))) == 0); sf = ((u64)(((rcx) + (0xa450ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + 0x68));
    rax = F_141CDEF80_sub_141D38850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rcx + 0xa6b8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rax - 8);
    if (zf) { rdi = (u64)(rsi); }
    rax = (u64)(rcx + 0xa6b0);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141D38950;
    L_141D38920:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(*(u16*)(rax + 0x68));
    rax = F_141CDEF80_sub_141D38850(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rax - 8);
    rax = (u64)(*(u16*)(rbx + 0x10));
    if (zf) { rdi = (u64)(rsi); }
    rax = (u64)(((rax) + (0xa6b0ULL)));
    zf = ((u64)(((rax) + (0xa6b0ULL))) == 0); sf = ((u64)(((rax) + (0xa6b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D38920;
    L_141D38950:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_141D3895A:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D1E240_sub_141D38850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D38A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D38A36;
    rax = (u64)(u32)(0xef9db22dULL);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    r11 = (u64)(u32)((u32)(rdx));
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141D38A36:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x54));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D3EFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x44) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x290) = (u16)(5ULL);
    *(u16*)(rdx + 0x3c) = (u16)(5ULL);
    *(u8*)(rcx + 0x284) = (u8)((u8)(r9));
    r9 = (u64)(u32)(0x4f5ULL);
    *(u16*)(rcx + 0x288) = (u16)(r8);
    *(u16*)(rdx + 0x48) = (u16)(r8);
    rdx = (u64)(u32)(*(u16*)(rdx + 0x44));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x60))));
    r8 = (u64)((u64)(&g_rip_14287FD60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141D3EFE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x278) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3F04C;
    rax = (u64)(u32)(0x2bULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3F04C:;
    *(u16*)(rbx + 0x280) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
