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

extern u8 g_rip_14285ED30;
u64 F_141C974C0_sub_141D13440(u64, u64, u64, u64);
u64 F_141D13B31_sub_141D13AD0(u64, u64, u64, u64);
u64 F_FA2F25D8_sub_141D13AD0(u64, u64, u64, u64);
extern u8 g_rip_1425E91A8;
u64 F_141CA0170_sub_141D16950(u64, u64, u64, u64);
u64 F_141D15250_sub_141D16950(u64, u64, u64, u64);
u64 F_141D19BD0_sub_141D1A3C0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D1A3E0(u64, u64, u64, u64);
extern u8 g_rip_14285F29C;
u64 F_141D19BD0_sub_141D1A858(u64, u64, u64, u64);
u64 F_141D1B310_sub_141D1B014(u64, u64, u64, u64);
extern u8 g_rip_14287DE10;
extern u8 g_rip_14287DE20;
extern u8 g_rip_14328BDAC;
extern u8 g_rip_14328C858;
extern u8 g_rip_14328C888;
extern u8 g_rip_14328C88C;
extern u8 g_rip_14328C890;
extern u8 g_rip_14287F7A4;
extern u8 g_rip_14287F7A8;
extern u8 g_rip_141D49E30;
extern u8 g_rip_141D4A670;
extern u8 g_rip_141D4A780;
extern u8 g_rip_1425E7340;
extern u8 g_rip_14287FAB8;
extern u8 g_rip_14287FAD8;
u64 F_1404FF610_sub_141D3A0F0(u64, u64, u64, u64);
u64 F_141C7CB80_sub_141D3A0F0(u64, u64, u64, u64);
u64 F_141C7CD90_sub_141D3A0F0(u64, u64, u64, u64);
u64 F_141C9F6E0_sub_141D3A0F0(u64, u64, u64, u64);
u64 F_141C9FBE0_sub_141D3A0F0(u64, u64, u64, u64);
u64 F_141D1D770_sub_141D3A0F0(u64, u64, u64, u64);
u64 F_141D4A690_sub_141D3A0F0(u64, u64, u64, u64);
extern u8 g_rip_1425E92D0;
u64 F_141D1A3B0_sub_141D3C724(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1427FC7A8;
u64 F_1404FF610_sub_141D3FCD0(u64, u64, u64, u64);

u64 sub_141D10400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(*(u16*)(r8 + 0x2d8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x390)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D1043F;
    rax = (u64)(u32)(*(u8*)(rcx + 0x394));
    rdx = (u64)(u32)(rdx + rax*4);
    *(u16*)(r8 + 0x2d8) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rcx + 0x390));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D10466;
    *(u8*)(r8 + 0x2d4) = (u8)(((*(u8*)(r8 + 0x2d4)) | (1ULL)));
    zf = ((u8)(((*(u8*)(r8 + 0x2d4)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x2d4)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x2d8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141D1043F:;
    if ((zf || (sf != of))) goto L_141D10466;
    rax = (u64)(u32)(*(u8*)(rcx + 0x394));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(r8 + 0x2d8) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rcx + 0x390));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(r8 + 0x2d8) = (u16)((u32)(rdx));
    L_141D10466:;
    *(u8*)(r8 + 0x2d4) = (u8)(((*(u8*)(r8 + 0x2d4)) | (1ULL)));
    zf = ((u8)(((*(u8*)(r8 + 0x2d4)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x2d4)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rax + 0x4d) = (u16)(((*(u16*)(rax + 0x4d)) - (0xf926cbe6ULL)));
    zf = ((u16)(*(u16*)(rax + 0x4d)) == (u16)(0xf926cbe6ULL)); cf = ((u16)(*(u16*)(rax + 0x4d)) < (u16)(0xf926cbe6ULL)); sf = ((u16)(((*(u16*)(rax + 0x4d)) - (0xf926cbe6ULL))) >> (15)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - (0xa28069efULL) - (cf ? 1 : 0)));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    r10 = (u64)(rdx);
    r15 = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(r8);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D104D2;
    r8 = (u64)(u32)(*(u16*)(r10));
    r11 = (u64)(*(u16*)(rsp + 0x48));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D10508;
    rax = (u64)(u32)(rdx + rdx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*2));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D10508;
    rax = (u64)(u32)(*(u16*)(r10 + 0x10));
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r10 + 8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141D104D2:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0xa)));
    *(u16*)(r10) = (u16)((*(u16*)(r10)) + 1); zf = ((u16)(*(u16*)(r10)) == 0);
    *(u16*)(r10 + 0xc) = (u16)((u32)(rax));
    L_141D104DE:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    *(u8*)(rbx + 0x2d4) = (u8)(((*(u8*)(rbx + 0x2d4)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x2d4)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x2d4)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D10508:;
    r13 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r12 = (u64)(u32)((u32)(r13));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x58));
    r12 = (u64)(u32)((((u32)(r12)) & (4ULL)));
    zf = ((u32)((((u32)(r12)) & (4ULL))) == 0); sf = ((u32)((((u32)(r12)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141D10518:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D10541;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D10541;
    rax = (u64)(u32)(rdi + rdi);
    *(u16*)(r10 + 4) = (u16)((u32)(rdi));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*2));
    *(u16*)(r10) = (u16)((u32)(rax));
    L_141D10541:;
    rdx = (u64)(u32)(r8 + 1);
    rax = (u64)(u32)(r8 + r8);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(rdx + rdx);
    r14 = (u64)(u32)(*(u16*)(r11 + rcx*2));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r8 + r8);
    r9 = (u64)(u32)(*(u16*)(r11 + rcx*2));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(rdx + rdx);
    rbp = (u64)(u32)(*(u16*)(r11 + rcx*2 + 2));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rsi = (u64)(u32)((u32)(rbp));
    rsi = (u64)(u32)((((u32)(rsi)) << (0x10ULL)));
    zf = ((u32)((((u32)(rsi)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r15 - 1);
    rdx = (u64)(u32)(*(u16*)(r11 + rcx*2 + 2));
    rdx = (u64)(u32)((((u32)(rdx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D105EB;
    { u8 _r = (u8)((u8)(r13)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1059F;
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D1059F;
    { u8 _a = (u8)(*(u8*)(rbx + 0x354)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D105E2;
    L_141D1059F:;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r14))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r14))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(r9)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    if (zf) goto L_141D105AE;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(r9)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    goto L_141D105B0;
    L_141D105AE:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D105B0:;
    *(u16*)(r10 + 0x10) = (u16)((u32)(rax));
    *(u16*)(r10 + 4) = (u16)((*(u16*)(r10 + 4)) + 1); zf = ((u16)(*(u16*)(r10 + 4)) == 0);
    rdx = (u64)(u32)(*(u16*)(r10 + 4));
    *(u16*)(r10 + 8) = (u16)((u32)(rsi));
    rax = (u64)(u32)(rdx + rdx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*2));
    { u16 _a = (u16)(*(u16*)(r10)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D104D2;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D104D2;
    goto L_141D10518;
    L_141D105E2:;
    *(u16*)(r10 + 0xc) = (u16)((u32)(rbp));
    goto L_141D104DE;
    L_141D105EB:;
    *(u16*)(r10 + 0xc) = (u16)((u32)(rbp));
    *(u8*)(r10 + 0x14) = (u8)(1ULL);
    goto L_141D104DE;
    return rax;
}

u64 sub_141D13440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    rcx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    rcx = (u64)(u32)(0x18ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    rcx = (u64)(u32)(0x20ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    rcx = (u64)(u32)(*(u16*)(r9 + r8*4 + 0x1d13968));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rcx);
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    rax = (u64)(u32)(rdx + 0x3f);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rax*8);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    rcx = (u64)(u32)(rdx + 0x1b);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rcx);
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D134CD;
    *(u16*)(r10) = (u16)((u32)(rdx));
    goto L_141D134D5;
    rax = (u64)(u32)((u32)(rdi));
    L_141D134CD:;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsp + 0x60))));
    *(u16*)(r10) = (u16)((u32)(rax));
    L_141D134D5:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285ED30));
    rdx = (u64)(u32)(*(u16*)(r10));
    r9 = (u64)(u32)(0xb9ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141D13440(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x380);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x3b8ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    if (zf) { rcx = (u64)(rax); }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D135B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r11 = (u64)(u32)(*(u16*)(rcx + 0x3b0));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u32 _d = (u32)((u32)(r11)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x3b8))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x3b8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r10 = (u64)(u32)(rdx + r8);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141D13611;
    rcx = (u64)(*(u16*)(rcx + 0x3b8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rbx + 0x3b0))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rbx + 0x3b0))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rbx + 0x3b0))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rbx + 0x3b0)))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_141D13611:;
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

u64 sub_141D13630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(u32)((u32)(rdx));
    r11 = (u64)(rcx + 0x378);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rcx + 0x380);
    rdx = (u64)(u32)(0x3b0ULL);
    rbx = (u64)(u32)((u32)(r8));
    if (zf) { r11 = (u64)(rdx); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(r11));
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(0x3b8ULL);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (u64)(rax); }
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) + (*(u16*)(rdi))));
    zf = ((u64)(((rax) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141D136AD;
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r11));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(r11))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(r11))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(r11)))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    L_141D136AD:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_141D13AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_FA2F25D8_sub_141D13AD0(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141D13B31_sub_141D13AD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r10 + r8*4 + 0x1d13fd8));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D13B31_sub_141D13AD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rdx + 0x3f);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rax*8);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D13B31_sub_141D13AD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdx + 0x1b);
    return rax;
}

u64 sub_141D16661(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 8) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 9) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 0xa) = (u8)(2ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 0xb) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E91A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)((u8)(rdx));
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rax)); }
    return rax;
}

u64 sub_141D16950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 9) = (u8)((u8)(r14));
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 0xa) = (u8)(2ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 0xb) = (u8)((u8)(r14));
    rax = (u64)(*(u16*)(rbx + 0x40));
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E91A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)((u8)(rdx));
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u8*)(rax + 0x10) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x80));
    rax = F_141D15250_sub_141D16950(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D169B3;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r14)); }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D169B3;
    L_141D169B0:;
    r14 = (u64)(u32)((u32)(rax));
    L_141D169B3:;
    rcx = (u64)(r12);
    rax = F_141CA0170_sub_141D16950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((u32)(r14));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x2bULL);
    goto L_141D169B0;
    return rax;
}

u64 sub_141D17CC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xfULL)));
    zf = ((u8)((((u8)(rax)) | (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x14) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rdi + 0x14) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_141D1A3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x1e4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141D1A3CC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141D1A3CC:;
    *(u16*)(rcx + 0x1e4) = (u16)(xmm[1]);
    return F_141D19BD0_sub_141D1A3C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D1A3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1d0));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    rbp = (u64)((long long)(i32)((u32)(r9)));
    r15 = (u64)((long long)(i32)((u32)(r8)));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D1A41B;
    rax = (u64)(u32)(0x21ULL);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D1A41B:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D1A458;
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rbx));
    L_141D1A434:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D1A44B;
    rcx = (u64)(*(u16*)(rdi + r14*8 + 0x50));
    r8 = (u64)(rbp);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141D1A3E0(rcx, rdx, r8, r9);
    L_141D1A44B:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D1A434;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    L_141D1A458:;
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x70)));
    return rax;
}

u64 sub_141D1A82C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 4) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285F29C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141D1A858(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x14) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x18) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x1c) = (u16)(xmm[6]);
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x1e2) = (u16)((u16)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D19BD0_sub_141D1A858(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xd1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xd1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xa92901d1ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rcx - 0x56d6fe2f) = (u16)(((*(u16*)(rcx - 0x56d6fe2f)) - ((u32)(rbp))));
    zf = ((u16)(*(u16*)(rcx - 0x56d6fe2f)) == (u16)((u32)(rbp))); cf = ((u16)(*(u16*)(rcx - 0x56d6fe2f)) < (u16)((u32)(rbp))); sf = ((u16)(((*(u16*)(rcx - 0x56d6fe2f)) - ((u32)(rbp)))) >> (15)) & 1; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rcx - 0x56d6fe2f) = (u16)(((*(u16*)(rcx - 0x56d6fe2f)) - ((u32)(rbp))));
    zf = ((u16)(*(u16*)(rcx - 0x56d6fe2f)) == (u16)((u32)(rbp))); cf = ((u16)(*(u16*)(rcx - 0x56d6fe2f)) < (u16)((u32)(rbp))); sf = ((u16)(((*(u16*)(rcx - 0x56d6fe2f)) - ((u32)(rbp)))) >> (15)) & 1; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rcx - 0x56d6fe2f) = (u16)(((*(u16*)(rcx - 0x56d6fe2f)) - ((u32)(rbp))));
    zf = ((u16)(*(u16*)(rcx - 0x56d6fe2f)) == (u16)((u32)(rbp))); cf = ((u16)(*(u16*)(rcx - 0x56d6fe2f)) < (u16)((u32)(rbp))); sf = ((u16)(((*(u16*)(rcx - 0x56d6fe2f)) - ((u32)(rbp)))) >> (15)) & 1; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    return rax;
}

u64 sub_141D1B014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r14);
    { u64 _d = (u64)(rbx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1B088;
    r8 = (u64)(rbx - 1);
    rax = (u64)(rbx);
    rax = (u64)((0 - (rax)));
    r8 = (u64)(((r8) + (r14)));
    zf = ((u64)(((r8) + (r14))) == 0); sf = ((u64)(((r8) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(r14);
    r8 = (u64)(((r8) + ((u64)(long long)(-0x10LL))));
    zf = ((u64)(((r8) + ((u64)(long long)(-0x10LL)))) == 0); sf = ((u64)(((r8) + ((u64)(long long)(-0x10LL)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(rbx + r8);
    if (cf) { r8 = (u64)(rax); }
    rcx = (u64)(((rcx) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (rdx)));
    zf = ((u64)(rcx) == (u64)(rdx)); cf = ((u64)(rcx) < (u64)(rdx)); sf = ((u64)(((rcx) - (rdx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) | (2ULL)));
    zf = ((u64)(((rdx) | (2ULL))) == 0); sf = ((u64)(((rdx) | (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 8) = (u16)(((*(u16*)(r8 + 8)) & (1ULL)));
    zf = ((u16)(((*(u16*)(r8 + 8)) & (1ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 8)) & (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) | (2ULL)));
    zf = ((u64)(((rax) | (2ULL))) == 0); sf = ((u64)(((rax) | (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 8) = (u16)(((*(u16*)(r8 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r8 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r8 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rcx + 8) = (u16)(((*(u16*)(r8 + rcx + 8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(r8 + rcx + 8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + rcx + 8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (1ULL)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rdx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rdx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rdx))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    *(u16*)(r8 + 8) = (u16)(((*(u16*)(r8 + 8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(r8 + 8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D1B088:;
    r8 = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(rdi + 0x20);
    r9 = (u64)(r8);
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (1ULL)));
    zf = ((u32)((((u32)(r9)) & (1ULL))) == 0); sf = ((u32)((((u32)(r9)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141D1B0C7;
    rcx = (u64)(rsi + rdi);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r9 = (u64)(((r9) | (rdi)));
    zf = ((u64)(((r9) | (rdi))) == 0); sf = ((u64)(((r9) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rcx + 0x10);
    r9 = (u64)(((r9) | (2ULL)));
    zf = ((u64)(((r9) | (2ULL))) == 0); sf = ((u64)(((r9) | (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) | (3ULL)));
    zf = ((u64)(((rax) | (3ULL))) == 0); sf = ((u64)(((rax) | (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + r8 + 8) = (u16)(((*(u16*)(rcx + r8 + 8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + r8 + 8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + r8 + 8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D1B0C7:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1B0D7;
    rdx = (u64)(r15);
    rcx = (u64)(rbp);
    rax = F_141D1B310_sub_141D1B014(rcx, rdx, r8, r9);
    L_141D1B0D7:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D27FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x60);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14287DE20));
    r9 = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(&g_rip_14287DE10));
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    *(u16*)(rax - 0x68) = (u16)(xmm[9]);
    *(u16*)(rax - 0x78) = (u16)(xmm[10]);
    *(u16*)(rax - 0x88) = (u16)(xmm[11]);
    *(u16*)(rax - 0x98) = (u16)(xmm[12]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[13]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141D29832(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141D2BB74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r10 + 0x180) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(r10 + 0x200) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(r10 + 0x280) = (u16)((u32)(rax));
    xmm[7] = (u64)(*(u16*)(rcx + 0xc));
    xmm[8] = (u64)(*(u16*)(rcx));
    xmm[5] = (u64)(*(u16*)(rcx + 0x30));
    xmm[2] = (u64)(xmm[8]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x24));
    xmm[6] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14328BDAC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[4] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_14328BDAC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14328C88C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x800) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x680) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x380) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x500) = (u16)(xmm[2]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(&g_rip_14328C858)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_14328C858)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[8]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[5]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_14328C890)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14328C888)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x44)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x880) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x600) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x700) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r9 + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x780) = (u16)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x300) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(r9 + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rdx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x580) = (u16)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x400) = (u16)(xmm[0]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x480) = (u16)(xmm[5]);
    xmm[7] = (u64)(*(u16*)(rcx + 0x10));
    xmm[8] = (u64)(*(u16*)(rcx + 4));
    xmm[5] = (u64)(*(u16*)(rcx + 0x34));
    xmm[2] = (u64)(xmm[8]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x28));
    xmm[6] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x1c));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14328BDAC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[4] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_14328BDAC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14328C88C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 4) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10 + 0x680)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x680) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r10 + 0x800)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x800) = (u16)(xmm[2]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(&g_rip_14328C858)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_14328C858)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[8]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_14328C890)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14328C888)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x14) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 8) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8 + 0xc) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10 + 0x600)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x600) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(r9 + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(r10 + 0x880)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x880) = (u16)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10 + 0x700)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x700) = (u16)(xmm[0]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r10 + 0x780)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x780) = (u16)(xmm[5]);
    *(u16*)(r8 + 0x40) = (u16)(rax);
    *(u16*)(r8 + 0x38) = (u16)(rax);
    *(u16*)(r8 + 0x30) = (u16)(rax);
    xmm[7] = (u64)(*(u16*)(rcx + 0x14));
    xmm[8] = (u64)(*(u16*)(rcx + 8));
    xmm[5] = (u64)(*(u16*)(rcx + 0x38));
    xmm[2] = (u64)(xmm[8]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x2c));
    xmm[6] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_141D2FB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc2ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xc2ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xc2ULL)); sf = ((u8)((((u8)(rax)) - (0xc2ULL))) >> (7)) & 1; of = 0;
    *(u16*)(r11 + r9) = (u16)((u16)(rax));
    r8 = (u64)(r9 + rbx*4);
    xmm[0] = (u64)(*(u16*)(r10 + 0x104));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x108));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r10 + 0x100));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x10c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x8c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x110));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x90)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x114));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x94)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x118));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x98)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x11c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x9c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x120));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x124));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xa4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x128));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0xa8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x12c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x130));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0xb0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x134));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xb4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x138));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0xb8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x13c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xbc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141D34220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xf3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xf3ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xf3ULL)); sf = ((u8)((((u8)(rax)) - (0xf3ULL))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(r9 + 0x134));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x130)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0x128));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x120)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x12c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x124)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(r9 + 0x14c));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x148)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0x140));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x138)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x144)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x13c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x34) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x158));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x150)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r9 + 0x164));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x160)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x154)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x15c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(r9 + 0x17c));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x178)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0x170));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x168)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x174)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x16c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r9 = (u64)(((r9) + (0x180ULL)));
    zf = ((u64)(((r9) + (0x180ULL))) == 0); sf = ((u64)(((r9) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x3c) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141D36460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x5d0) = (u16)(0x3bc154caULL);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14287F7A4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x5d4) = (u16)(0x3bfc5048ULL);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14287F7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rcx + 0x5d8) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5f8) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rcx + 0x5dc) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5fc) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_141D364B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x560) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 0x57c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5a4) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x564) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 0x580) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5a8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x568) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 0x584) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5ac) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x56c) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 0x588) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5b0) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x570) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 0x58c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5b4) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x574) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rcx + 0x590) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5b8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x578) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rcx + 0x594) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 0x5bc) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_141D36821(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x348) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D3A0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x20);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rbp + 0x50));
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x38) = (u16)(rdi);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_141D1D770_sub_141D3A0F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0xe8ULL);
    rax = F_1404FF610_sub_141D3A0F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14287FAB8));
    rcx = (u64)(rsp + 0x30);
    rax = F_141C9FBE0_sub_141D3A0F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(rbx + 0x88);
    rax = (u64)(rbx + 0x90);
    *(u16*)(rsp + 0x50) = (u16)(0x10100ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rbp - 0x24) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x30) = (u16)(5ULL);
    rax = F_141C7CB80_sub_141D3A0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A2D5;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u16 _r = (u16)(*(u16*)(rcx + 0x30)) & (u16)(0x218ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A1B6;
    r8 = (u64)(rbx + 0x4a0);
    rdx = (u64)(u32)(rdi + 0x12);
    rax = F_141C7CD90_sub_141D3A0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A2D5;
    L_141D3A1B6:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u16 _r = (u16)(*(u16*)(rcx + 0x30)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D3A1DC;
    r8 = (u64)(rbx + 0x4a8);
    rdx = (u64)(u32)(0x16ULL);
    rax = F_141C7CD90_sub_141D3A0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A2D5;
    L_141D3A1DC:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0xe8ULL);
    rax = F_1404FF610_sub_141D3A0F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14287FAD8));
    rcx = (u64)(rsp + 0x30);
    rax = F_141C9FBE0_sub_141D3A0F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0xdc));
    r8 = (u64)(rbx + 0x270);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_141D49E30));
    *(u16*)(rsp + 0x50) = (u16)(0x10100ULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D49E30));
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D4A780));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D4A670));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x158));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rax));
    rax = (u64)(rbx + 0x278);
    *(u16*)(rbx + 0x270) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rbp - 0x24) = (u16)(0xaULL);
    *(u16*)(rbp - 8) = (u16)(rsi);
    rax = F_141C7CB80_sub_141D3A0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A2D5;
    rcx = (u64)(*(u16*)(rbx + 0x270));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)((u8)(r8));
    rax = F_141D4A690_sub_141D3A0F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x270));
    rdx = (u64)(rbx);
    rax = F_141C9F6E0_sub_141D3A0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A2D5;
    rcx = (u64)(*(u16*)(rbx + 0x270));
    rdx = (u64)(u32)(([&](){ u32 _ub = (u32)(*(u16*)(rsi + 0x1a4)); return (long long)(*(float*)&_ub); })());
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A2D5;
    xmm[0] = (u64)(*(u16*)(rbx + 0x6c));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    L_141D3A2D5:;
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D3C5DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141D3C616;
    xmm[1] = (u64)(*(u16*)(rax + 0x22c));
    xmm[0] = (u64)(*(u16*)(rax + 0x234));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141D3C5F7;
    xmm[8] = (u64)(xmm[9]);
    goto L_141D3C61C;
    L_141D3C5F7:;
    xmm[2] = (u64)(*(u16*)(rax + 0x230));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141D3C65E;
    xmm[8] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    L_141D3C616:;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141D3C65E;
    L_141D3C61C:;
    *(u16*)(rcx + 0x1c0) = (u16)(((*(u16*)(rcx + 0x1c0)) & (0xfffffffbULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1c0)) & (0xfffffffbULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1c0)) & (0xfffffffbULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[8]);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x4a8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rax + 0x294));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E92D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    r8 = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E92D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x68)))(rcx, rdx, r8, r9);
    goto L_141D3C665;
    L_141D3C65E:;
    *(u16*)(rcx + 0x1c0) = (u16)(((*(u16*)(rcx + 0x1c0)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1c0)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1c0)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D3C665:;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx + 0x28));
    xmm[0] = (u64)(*(u16*)(rax + 0x288));
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D3C724(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    xmm[9] = (u64)(*(u16*)(rsp + 0x50));
    xmm[12] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D1A3B0_sub_141D3C724(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D3F2B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x84bb) = (u8)(((*(u8*)(rbx + 0x84bb)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x84bb)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x84bb)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_13FFFFC00));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0xb8) = (u16)(rbp);
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    *(u16*)(rsp + 0x80) = (u16)(r12);
    return rax;
}

u64 sub_141D3FCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x80));
    rbp = (u64)(r8);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x88));
    rdi = (u64)(rdx);
    r14 = (u64)((long long)(i32)((u32)(r9)));
    rax = (u64)(u32)(rbx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D3FF3C;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D3FF3C;
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_141D3FCD0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_1427FC7A8));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D3FEA8;
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r8 = (u64)(rdi + 4);
    rax = (u64)(u32)(r14*4);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    r13 = (u64)((long long)(i32)((u32)(rax)));
    r10 = (u64)(rbp + 8);
    rax = (u64)(u32)(r14 + r14);
    r13 = (u64)(((r13) << (2ULL)));
    zf = ((u64)(((r13) << (2ULL))) == 0); sf = ((u64)(((r13) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(rbp + 0x14);
    rax = (u64)(u32)(r14 + r14*2);
    rbp = (u64)(rcx);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    r11 = (u64)(r14);
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rsi - 4);
    rdx = (u64)(rcx*4);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    r12 = (u64)(0xfffffffffffffffcULL);
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rdx)));
    zf = ((u64)(r12) == (u64)(rdx)); cf = ((u64)(r12) < (u64)(rdx)); sf = ((u64)(((r12) - (rdx))) >> (63)) & 1; of = 0;
    rbp = (u64)((0 - (rbp)));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((u32)(rax));
    r15 = (u64)(u32)(rax*4);
    L_141D3FDB0:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D3FE3A;
    xmm[0] = (u64)(*(u16*)(r10 - 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r12 + r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 - 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + rbp*4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 - 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + r11*4 - 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 - 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + r11*4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 - 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + rdi*4 - 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + rdi*4) = (u16)(xmm[1]);
    goto L_141D3FE7F;
    L_141D3FE3A:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D3FE7F;
    rax = (u64)(u32)(*(u16*)(r9 - 0x14));
    *(u16*)(r12 + r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 - 0x10));
    *(u16*)(r8 + rbp*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 - 0xc));
    *(u16*)(r8 + r11*4 - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 - 8));
    *(u16*)(r8 + r11*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 - 4));
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 4));
    *(u16*)(r8 + rdi*4 - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    *(u16*)(r8 + rdi*4) = (u16)((u32)(rax));
    L_141D3FE7F:;
    r9 = (u64)(((r9) + (0x20ULL)));
    zf = ((u64)(((r9) + (0x20ULL))) == 0); sf = ((u64)(((r9) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r13)));
    zf = ((u64)(((r8) + (r13))) == 0); sf = ((u64)(((r8) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (0x10ULL)));
    zf = ((u64)(((r10) + (0x10ULL))) == 0); sf = ((u64)(((r10) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D3FDB0;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    L_141D3FEA8:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D3FF2A;
    rax = (u64)((long long)(i32)((u32)(r15)));
    r10 = (u64)(r14);
    r10 = (u64)(((r10) << (2ULL)));
    zf = ((u64)(((r10) << (2ULL))) == 0); sf = ((u64)(((r10) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax*4);
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r14))));
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rdi + rax*4);
    rax = (u64)(u32)(r15 + r15);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(rcx*4);
    r9 = (u64)(((r9) + (rbp)));
    zf = ((u64)(((r9) + (rbp))) == 0); sf = ((u64)(((r9) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r15))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rsi)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    L_141D3FEE6:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D3FF08;
    xmm[0] = (u64)(*(u16*)(r8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 4) = (u16)(xmm[1]);
    goto L_141D3FF19;
    L_141D3FF08:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D3FF19;
    rax = (u64)(u32)(*(u16*)(r9));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 4));
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    L_141D3FF19:;
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D3FEE6;
    L_141D3FF2A:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D3FF3C:;
    rax = (u64)(u32)(0x25ULL);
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

extern u8 g_rip_1427C663C;
u64 F_140545F30_sub_141D00BA0(u64, u64, u64, u64);
extern u8 g_rip_142BD2140;
extern u8 g_rip_141D01510;
extern u8 g_rip_141D52C30;
extern u8 g_rip_142BD2148;
extern u8 g_rip_142BD2180;
u64 F_141CA3270_sub_141D01530(u64, u64, u64, u64);
u64 F_141D04234_sub_141D03F8B(u64, u64, u64, u64);
extern u8 g_rip_141D04540;
u64 F_141D55FA0_sub_141D051D7(u64, u64, u64, u64);
u64 F_141CA2440_sub_141D05494(u64, u64, u64, u64);
extern u8 g_rip_14285E930;
u64 F_141C9FE00_sub_141D060FD(u64, u64, u64, u64);
extern u8 g_rip_14285E93C;
u64 F_141CA3DE0_sub_141D06110(u64, u64, u64, u64);
u64 F_141D05DC0_sub_141D06110(u64, u64, u64, u64);
extern u8 g_rip_141D079E0;
extern u8 g_rip_141D07E20;
extern u8 g_rip_141D095C0;
extern u8 g_rip_141D09A60;
extern u8 g_rip_141D52A20;
extern u8 g_rip_141D52B20;
extern u8 g_rip_141D52BB0;
extern u8 g_rip_141D52C00;
extern u8 g_rip_141D531D0;
extern u8 g_rip_141D53270;
extern u8 g_rip_14285EA08;
extern u8 g_rip_142BD2440;
extern u8 g_rip_142BD2448;
extern u8 g_rip_142BD2458;
extern u8 g_rip_142BD2460;
extern u8 g_rip_142BD2468;
extern u8 g_rip_142BD2470;
extern u8 g_rip_142BD2480;
extern u8 g_rip_142BD24E8;
extern u8 g_rip_142BD24F0;
extern u8 g_rip_142BD24F8;
extern u8 g_rip_142BD2518;
u64 F_1404FF610_sub_141D07D20(u64, u64, u64, u64);
extern u8 g_rip_142BD24B8;
u64 F_141D0A79B_sub_141D09FFC(u64, u64, u64, u64);
u64 F_141CCF700_sub_141D0E5A0(u64, u64, u64, u64);
u64 F_141D53570_sub_141D0E5A0(u64, u64, u64, u64);
extern u8 g_rip_141D0E580;
extern u8 g_rip_141D0EB00;
extern u8 g_rip_141D10980;
extern u8 g_rip_141D10E20;
extern u8 g_rip_141D52980;
extern u8 g_rip_14285EC40;
extern u8 g_rip_142BD2760;
extern u8 g_rip_142BD2768;
extern u8 g_rip_142BD2778;
extern u8 g_rip_142BD2780;
extern u8 g_rip_142BD2788;
extern u8 g_rip_142BD2790;
extern u8 g_rip_142BD2798;
extern u8 g_rip_142BD2810;
extern u8 g_rip_142BD2818;
extern u8 g_rip_142BD2820;
extern u8 g_rip_142BD2838;
extern u8 g_rip_142BD2840;
u64 F_1404FF610_sub_141D0E8C0(u64, u64, u64, u64);
extern u8 g_rip_142BD2808;
extern u8 g_rip_14285EDA0;
extern u8 g_rip_142BD29C8;
extern u8 g_rip_142BD2A00;
extern u8 g_rip_142BD2A10;
extern u8 g_rip_142BD2A20;
extern u8 g_rip_142BD2A30;
extern u8 g_rip_142BD2A40;
u64 F_1404FF610_sub_141D13780(u64, u64, u64, u64);
extern u8 g_rip_14285EDD0;
u64 F_141C974C0_sub_141D13B20(u64, u64, u64, u64);
extern u8 g_rip_141D13120;
extern u8 g_rip_141D13150;
extern u8 g_rip_141D131B0;
extern u8 g_rip_141D13CF0;
extern u8 g_rip_141D13E40;
extern u8 g_rip_141D13E70;
extern u8 g_rip_141D14160;
extern u8 g_rip_141D14200;
extern u8 g_rip_141D144A0;
extern u8 g_rip_14285EE68;
extern u8 g_rip_142BD2B00;
extern u8 g_rip_142BD2B08;
extern u8 g_rip_142BD2B10;
extern u8 g_rip_142BD2B18;
extern u8 g_rip_142BD2B20;
extern u8 g_rip_142BD2B28;
extern u8 g_rip_142BD2B30;
extern u8 g_rip_142BD2B38;
extern u8 g_rip_142BD2B40;
extern u8 g_rip_142BD2B48;
extern u8 g_rip_142BD2B50;
extern u8 g_rip_142BD2B58;
extern u8 g_rip_14285EE80;
u64 F_141C9FDD0_sub_141D14020(u64, u64, u64, u64);
extern u8 g_rip_14285EE48;
extern u8 g_rip_14285EE58;
extern u8 g_rip_1426A3890;
u64 F_14053B108_sub_141D14AF0(u64, u64, u64, u64);
u64 F_141D14D30_sub_141D14AF0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D14F40(u64, u64, u64, u64);
u64 F_141D1CF00_sub_141D15130(u64, u64, u64, u64);
u64 F_141CA06C0_sub_141D1554D(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141D15D69(u64, u64, u64, u64);
u64 F_141CA0170_sub_141D15D69(u64, u64, u64, u64);
extern u8 g_rip_14285F210;
u64 F_141C97100_sub_141D16F40(u64, u64, u64, u64);
u64 F_141D15060_sub_141D16F40(u64, u64, u64, u64);
u64 F_141D17030_sub_141D170E3(u64, u64, u64, u64);
u64 F_141D15250_sub_141D17120(u64, u64, u64, u64);
u64 F_141D1784B_sub_141D177E0(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
u64 F_141D1A304_sub_141D1A1AC(u64, u64, u64, u64);
u64 F_141D19BD0_sub_141D1A2FD(u64, u64, u64, u64);
extern u8 g_rip_142858F94;
u64 F_141D1A871_sub_141D1A678(u64, u64, u64, u64);
extern u8 g_rip_14285F2A0;
extern u8 g_rip_14285F2A4;
extern u8 g_rip_14285F2A8;
u64 F_141D1A871_sub_141D1A720(u64, u64, u64, u64);
u64 F_141D1B310_sub_141D1B0DA(u64, u64, u64, u64);
u64 F_141D1B82B_sub_141D1B71E(u64, u64, u64, u64);
u64 F_141D1B888_sub_141D1B7E1(u64, u64, u64, u64);
u64 F_14AB23AF6_sub_141D1B7E1(u64, u64, u64, u64);
u64 F_1404F5485_sub_141D1CFE4(u64, u64, u64, u64);
u64 F_1404F54BB_sub_141D1CFE4(u64, u64, u64, u64);
extern u8 g_rip_1425E92CC;
extern u8 g_rip_1425E92D4;
extern u8 g_rip_1425E92E4;
extern u8 g_rip_1425E92F0;
extern u8 g_rip_14269F738;
extern u8 g_rip_14277A324;
extern u8 g_rip_14277A7F0;
extern u8 g_rip_14277BCC0;
extern u8 g_rip_1427C4C48;
extern u8 g_rip_1427C4C5C;
extern u8 g_rip_14285F334;
extern u8 g_rip_14285F338;
extern u8 g_rip_14285F340;
extern u8 g_rip_14287DC50;
extern u8 g_rip_142BD2D80;
u64 F_141C97620_sub_141D26280(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141D26280(u64, u64, u64, u64);
u64 F_141CA0170_sub_141D26280(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D26590(u64, u64, u64, u64);
u64 F_141D2F580_sub_141D275D4(u64, u64, u64, u64);
extern u8 g_rip_143281490;
extern u8 g_rip_143282270;
extern u8 g_rip_1A12B46D8;
extern u8 g_rip_14287DD48;
extern u8 g_rip_14287DDF0;
extern u8 g_rip_14287DE00;
extern u8 g_rip_14287DE40;
extern u8 g_rip_14287DE60;
extern u8 g_rip_1432814F0;
extern u8 g_rip_143281670;
extern u8 g_rip_14287DD4C;
extern u8 g_rip_14287DD50;
extern u8 g_rip_1426C4DA0;
extern u8 g_rip_14287DDD0;
extern u8 g_rip_14287DE50;
extern u8 g_rip_1425E79EC;
u64 F_141D2F4F0_sub_141D2A8A5(u64, u64, u64, u64);
u64 F_141D2F580_sub_141D2A8A5(u64, u64, u64, u64);
u64 F_141D2F580_sub_141D2AB30(u64, u64, u64, u64);
u64 F_141D2FCF3_sub_141D2FCDE(u64, u64, u64, u64);
u64 F_141D31033_sub_141D30FB2(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D31D16(u64, u64, u64, u64);
u64 F_141D5C1D0_sub_141D31E80(u64, u64, u64, u64);
u64 F_141C97620_sub_141D34FBA(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
extern u8 g_rip_14287F7B4;
extern u8 g_rip_14287F7B8;
extern u8 g_rip_14287F7BC;
extern u8 g_rip_14287F7C4;
extern u8 g_rip_14285B310;
extern u8 g_rip_14285B320;
u64 F_141D365B0_sub_141D36ED0(u64, u64, u64, u64);
extern u8 g_rip_142858B38;
extern u8 g_rip_14285CFD8;
extern u8 g_rip_14287F960;
u64 F_141C9A7F0_sub_141D38B30(u64, u64, u64, u64);
u64 F_141D61C20_sub_141D38B30(u64, u64, u64, u64);
u64 F_141CDF010_sub_141D38D70(u64, u64, u64, u64);
u64 F_141D3C410_sub_141D3A410(u64, u64, u64, u64);
u64 F_141D3C760_sub_141D3A410(u64, u64, u64, u64);
extern u8 g_rip_18115AA45;
u64 F_141D38C00_sub_141D3B0D6(u64, u64, u64, u64);
extern u8 g_rip_14020A5C0;
extern u8 g_rip_141D3DD20;
extern u8 g_rip_141D3E070;
extern u8 g_rip_141D3E280;
extern u8 g_rip_141D3EA50;
extern u8 g_rip_141D3ED30;
extern u8 g_rip_141D3EF80;
extern u8 g_rip_141D3F1B0;
extern u8 g_rip_141D3F1D0;
extern u8 g_rip_141D3F220;
extern u8 g_rip_142BD6578;
extern u8 g_rip_142BD6580;
extern u8 g_rip_142BD6588;
extern u8 g_rip_142BD6590;
extern u8 g_rip_142BD65A0;
extern u8 g_rip_142BD6620;
extern u8 g_rip_142BD6628;
extern u8 g_rip_142BD6668;
extern u8 g_rip_142BD6670;
extern u8 g_rip_142BD6678;
extern u8 g_rip_142BD6680;

u64 sub_141D00BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C663C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x2d0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_140545F30_sub_141D00BA0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rbx + 0x36c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D01410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BD2140));
    r8 = (u64)(u32)(0xf8ULL);
    return rax;
}

u64 sub_141D0142A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xb5d2b1ULL)));
    zf = ((u32)((((u32)(rax)) + (0xb5d2b1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xb5d2b1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD2148) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BD2140) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52C30));
    *(u16*)(&g_rip_142BD2180) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D01510));
    return rax;
}

u64 sub_141D01530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x298);
    rsp = (u64)(((rsp) - (0x398ULL)));
    zf = ((u64)(rsp) == (u64)(0x398ULL)); cf = ((u64)(rsp) < (u64)(0x398ULL)); sf = ((u64)(((rsp) - (0x398ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1e0));
    rdi = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(rax + 0x1a8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D01570;
    rax = (u64)(u32)(0x19ULL);
    rsp = (u64)(((rsp) + (0x398ULL)));
    zf = ((u64)(((rsp) + (0x398ULL))) == 0); sf = ((u64)(((rsp) + (0x398ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D01570:;
    rax = (u64)(*(u16*)(rcx + 0x30));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x88) = (u16)(0xbULL);
    *(u16*)(rsp + 0x388) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x1d8) = (u16)(rsi);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x40) = (u16)(rsi);
    rcx = (u64)(*(u16*)(rcx + 0x1e0));
    rax = F_141CA3270_sub_141D01530(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D01930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbp));
    *(u16*)(rdi + 0x420) = (u16)(rsi);
    *(u16*)(rdi + 0x428) = (u16)(rsi);
    *(u16*)(rdi + 0x430) = (u16)(rsi);
    *(u16*)(rdi + 0x438) = (u16)(rsi);
    *(u16*)(rdi + 0x440) = (u16)(rsi);
    *(u16*)(rdi + 0x448) = (u16)(rsi);
    *(u16*)(rdi + 0x450) = (u16)(rsi);
    *(u16*)(rdi + 0x458) = (u16)(rsi);
    *(u16*)(rdi + 0x460) = (u16)(rsi);
    *(u16*)(rdi + 0x468) = (u16)(rsi);
    *(u16*)(rdi + 0x470) = (u16)(rsi);
    *(u16*)(rdi + 0x478) = (u16)(rsi);
    *(u16*)(rdi + 0x480) = (u16)(rsi);
    return rax;
}

u64 sub_141D025BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14285E720));
    r9 = (u64)(u32)(0x711ULL);
    return rax;
}

u64 sub_141D025C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x711ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    return rax;
}

u64 sub_141D025CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x128ULL);
    rax = (u64)(u32)(*(u16*)(rcx + 0x1a8));
    return rax;
}

u64 sub_141D025D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7cffffff) = (u16)(((*(u16*)(rax - 0x7cffffff)) - (0x8189f7e0ULL)));
    zf = ((u16)(*(u16*)(rax - 0x7cffffff)) == (u16)(0x8189f7e0ULL)); cf = ((u16)(*(u16*)(rax - 0x7cffffff)) < (u16)(0x8189f7e0ULL)); sf = ((u16)(((*(u16*)(rax - 0x7cffffff)) - (0x8189f7e0ULL))) >> (15)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    return rax;
}

u64 sub_141D03F8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D03F9C;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rax + 0x2f0) = (u16)((u32)(rcx));
    return F_141D04234_sub_141D03F8B(rcx, rdx, r8, r9);
    L_141D03F9C:;
    *(u16*)(rax + 0x2f0) = (u16)((u32)(rdx));
    return F_141D04234_sub_141D03F8B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x7fc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx + 0xb18) = (u16)((u32)(r10));
    if ((sf == of)) { rax = (u64)(u32)((u32)(r10)); }
    *(u8*)(rbp + 0x67) = (u8)(1ULL);
    *(u16*)(rbx + 0xb1c) = (u16)((u32)(rax));
    return F_141D04234_sub_141D03F8B(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(r12));
    rdx = (u64)(u32)((u8)(r14));
    return rax;
}

u64 sub_141D047B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x350);
    rsp = (u64)(((rsp) - (0x450ULL)));
    zf = ((u64)(rsp) == (u64)(0x450ULL)); cf = ((u64)(rsp) < (u64)(0x450ULL)); sf = ((u64)(((rsp) - (0x450ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_141D04540));
    return rax;
}

u64 sub_141D049F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x190) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x1b0));
    *(u16*)(rdi + 0x530) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x388) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x528) = (u16)(r10);
    return rax;
}

u64 sub_141D051D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x1f8);
    rax = F_141D55FA0_sub_141D051D7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D05494(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141CA2440_sub_141D05494(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D060FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x40);
    rcx = (u64)((u64)(&g_rip_14285E930));
    rax = F_141C9FE00_sub_141D060FD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D06110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x8dULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x8dULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + r9*4 + 0x7c) = (u16)(((*(u16*)(r8 + r9*4 + 0x7c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r8 + r9*4 + 0x7c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r8 + r9*4 + 0x7c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(6ULL);
    r9 = (u64)(rbp + 0x140);
    r8 = (u64)((u64)(&g_rip_14285E93C));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rsi);
    rax = F_141CA3DE0_sub_141D06110(rcx, rdx, r8, r9);
    return F_141D05DC0_sub_141D06110(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_141D065E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x17fffffbLL));
    r14 = (u64)(0x17e850fc085fff9ULL);
    return rax;
}

u64 sub_141D065F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rbp + 0x7e850fc0) = (u16)((*(u16*)(rbp + 0x7e850fc0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x7e850fc0)) == 0);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D07116(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x258) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x250) = (u16)(rdi);
    return rax;
}

u64 sub_141D07AFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rdi = (u64)(rbp);
    rax = (u64)(*(u16*)(rdi + rdx + 8));
    return rax;
}

u64 sub_141D07D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BD2440));
    r8 = (u64)(u32)(0xf8ULL);
    rax = F_1404FF610_sub_141D07D20(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14285EA08));
    *(u16*)(&g_rip_142BD2448) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BD2440) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52C30));
    *(u16*)(&g_rip_142BD2480) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D07E20));
    *(u16*)(&g_rip_142BD2458) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52BB0));
    *(u16*)(&g_rip_142BD24E8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D079E0));
    *(u16*)(&g_rip_142BD2460) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D531D0));
    *(u16*)(&g_rip_142BD24F0) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D095C0));
    *(u16*)(&g_rip_142BD2468) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52B20));
    rax = (u64)((u64)(&g_rip_141D52A20));
    *(u16*)(&g_rip_142BD24F8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141D53270));
    *(u16*)(&g_rip_142BD2470) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D09A60));
    *(u16*)(&g_rip_142BD2518) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141D52C00));
    return rax;
}

u64 sub_141D07E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xeca71bULL)));
    zf = ((u32)((((u32)(rax)) | (0xeca71bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xeca71bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD24B8) = (u16)(0x10ULL);
    return rax;
}

u64 sub_141D09FFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_141D0A79B_sub_141D09FFC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D0A00E;
    *(u16*)(rcx + 0x2dc) = (u16)((u32)(r13));
    L_141D0A00E:;
    *(u8*)(rcx + 0x2d4) = (u8)(((*(u8*)(rcx + 0x2d4)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0x2d4)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x2d4)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_141D0A79B_sub_141D09FFC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x384));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141D0A032;
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x2d8) = (u16)(((*(u16*)(rcx + 0x2d8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0x2d8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x2d8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141D0A032:;
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u8*)(rax + 0x2d4) = (u8)(((*(u8*)(rax + 0x2d4)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x2d4)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x2d4)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D0A270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x2d8) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x390));
    r8 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D0A2B9;
    *(u16*)(rdx + 0x2d8) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(rbx + 0x390));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D0A2B9;
    rax = (u64)(u32)(*(u8*)(rbx + 0x394));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rdx + 0x2d8) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x390));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rdx + 0x2d8) = (u16)((u32)(rcx));
    L_141D0A2B9:;
    *(u8*)(rdx + 0x2d4) = (u8)(((*(u8*)(rdx + 0x2d4)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x2d4)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x2d4)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D0CD58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D0D340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xff00ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff00ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x1f0);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rdx));
    *(u16*)(rax + 0x100) = (u16)(2ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax + 0x104) = (u16)(1ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rcx + 0x108) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D0DD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x14));
    *(u16*)(rsi + 4) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x28));
    *(u16*)(rsi + 8) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x3c));
    *(u16*)(rsi + 0xc) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x50));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x64));
    *(u16*)(rsi + 0x14) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x78));
    *(u16*)(rsi + 0x18) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x74));
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x60));
    *(u16*)(rsi + 0x20) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x4c));
    *(u16*)(rsi + 0x24) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x38));
    *(u16*)(rsi + 0x28) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x24));
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x10));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 4));
    *(u16*)(rsi + 0x34) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x18));
    *(u16*)(rsi + 0x38) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x2c));
    *(u16*)(rsi + 0x3c) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x40));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x54));
    *(u16*)(rsi + 0x44) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x68));
    *(u16*)(rsi + 0x48) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x7c));
    *(u16*)(rsi + 0x4c) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x90));
    *(u16*)(rsi + 0x50) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0xa4));
    *(u16*)(rsi + 0x54) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0xb8));
    *(u16*)(rsi + 0x58) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0xcc));
    *(u16*)(rsi + 0x5c) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0xe0));
    *(u16*)(rsi + 0x60) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*4 + 0xf4));
    return rax;
}

u64 sub_141D0E5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rbx = (u64)(rcx);
    rax = F_141D53570_sub_141D0E5A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb28));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D0E5D1;
    rax = F_141CCF700_sub_141D0E5A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb28) = (u16)(rbp);
    L_141D0E5D1:;
    rcx = (u64)(*(u16*)(rbx + 0x2f8));
    return rax;
}

u64 sub_141D0E8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BD2760));
    r8 = (u64)(u32)(0xf8ULL);
    rax = F_1404FF610_sub_141D0E8C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14285EC40));
    *(u16*)(&g_rip_142BD2768) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BD2760) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D531D0));
    *(u16*)(&g_rip_142BD2810) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D0EB00));
    *(u16*)(&g_rip_142BD2778) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52B20));
    *(u16*)(&g_rip_142BD2818) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D0E580));
    *(u16*)(&g_rip_142BD2780) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D53270));
    *(u16*)(&g_rip_142BD2838) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D10980));
    *(u16*)(&g_rip_142BD2788) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52C00));
    rax = (u64)((u64)(&g_rip_141D52A20));
    *(u16*)(&g_rip_142BD2840) = (u16)(rcx);
    *(u16*)(&g_rip_142BD2790) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D52980));
    rax = (u64)((u64)(&g_rip_141D10E20));
    *(u16*)(&g_rip_142BD2820) = (u16)(rcx);
    *(u16*)(&g_rip_142BD2798) = (u16)(rax);
    return rax;
}

u64 sub_141D0E9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD2808) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142BD2760));
    return rax;
}

u64 sub_141D0ECC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4a8af894c000004));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x4b0) = (u16)(r13);
    *(u16*)(rdi + 0x4b8) = (u16)(r13);
    *(u16*)(rdi + 0x4c0) = (u16)(r13);
    *(u16*)(rdi + 0x4c8) = (u16)(r13);
    *(u16*)(rdi + 0x4d0) = (u16)(r13);
    *(u16*)(rdi + 0x4d8) = (u16)(r13);
    *(u16*)(rdi + 0x4e0) = (u16)(r13);
    *(u16*)(rdi + 0x4e8) = (u16)(r13);
    *(u16*)(rdi + 0x4f0) = (u16)(r13);
    *(u16*)(rdi + 0x4f8) = (u16)(r13);
    *(u16*)(rdi + 0x500) = (u16)(r13);
    *(u16*)(rdi + 0x508) = (u16)(r13);
    *(u16*)(rdi + 0x510) = (u16)(r13);
    *(u16*)(rdi + 0x518) = (u16)(r13);
    *(u16*)(rdi + 0x520) = (u16)(r13);
    *(u16*)(rdi + 0x528) = (u16)(r13);
    *(u16*)(rdi + 0x530) = (u16)(r13);
    *(u16*)(rdi + 0x538) = (u16)(r13);
    *(u16*)(rdi + 0x540) = (u16)(r13);
    *(u16*)(rdi + 0x548) = (u16)(r13);
    *(u16*)(rdi + 0x550) = (u16)(r13);
    *(u16*)(rdi + 0x558) = (u16)(r13);
    *(u16*)(rdi + 0x560) = (u16)(r13);
    *(u16*)(rdi + 0x568) = (u16)(r13);
    *(u16*)(rdi + 0x570) = (u16)(r13);
    *(u16*)(rdi + 0x578) = (u16)(r13);
    *(u16*)(rdi + 0x580) = (u16)(r13);
    *(u16*)(rdi + 0x588) = (u16)(r13);
    *(u16*)(rdi + 0x590) = (u16)(r13);
    *(u16*)(rdi + 0x598) = (u16)(r13);
    *(u16*)(rdi + 0x5a0) = (u16)(r13);
    *(u16*)(rdi + 0x5a8) = (u16)(r13);
    *(u16*)(rdi + 0x5b0) = (u16)(r13);
    *(u16*)(rdi + 0x5b8) = (u16)(r13);
    *(u16*)(rdi + 0x5c0) = (u16)(r13);
    *(u16*)(rdi + 0x5c8) = (u16)(r13);
    *(u16*)(rdi + 0x5d0) = (u16)(r13);
    *(u16*)(rdi + 0x5d8) = (u16)(r13);
    *(u16*)(rdi + 0x5e0) = (u16)(r13);
    return rax;
}

u64 sub_141D113DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbp + 0x7f) = (u16)(rcx);
    r12 = (u64)(u32)(*(u8*)(r9 + 4));
    rbx = (u64)(u32)(*(u8*)(r9 + 3));
    r13 = (u64)(u32)((u8)(r12));
    *(u16*)(rdx + 0x2e4) = (u16)((u32)(r8));
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & (0xfULL)));
    zf = ((u8)((((u8)(r12)) & (0xfULL))) == 0); sf = ((u8)((((u8)(r12)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x77));
    r13 = (r13 & ~0xFFULL) | (u8)((((u8)(r13)) >> (4ULL)));
    zf = ((u8)((((u8)(r13)) >> (4ULL))) == 0); sf = ((u8)((((u8)(r13)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x67) = (u8)((u8)(rbx));
    *(u16*)(rax + 0x2e8) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rbp + 0x77));
    *(u8*)(rax + 0x2d4) = (u8)(0ULL);
    return rax;
}

u64 sub_141D13780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142BD2A40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xb8ULL);
    *(u16*)(&g_rip_142BD2A30) = (u16)(rax);
    *(u16*)(&g_rip_142BD2A00) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142BD2A10) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142BD2A20) = (u16)(xmm[0]);
    rax = F_1404FF610_sub_141D13780(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14285EDA0));
    *(u16*)(&g_rip_142BD29C8) = (u16)(0x10100ULL);
    return rax;
}

u64 sub_141D13A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_141D13B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D13B31;
    rcx = (u64)(u32)((u32)(rdx));
    goto L_141D13B35;
    rcx = (u64)(u32)((u32)(rbx));
    L_141D13B31:;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r9))));
    L_141D13B35:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285EDD0));
    rdx = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    r9 = (u64)(u32)(0xc9ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141D13B20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x218);
    rdx = (u64)(u32)(0x250ULL);
    if (zf) { rcx = (u64)(rdx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(u32)(0x2bULL);
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141D13D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD2B08) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BD2B38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14285EE68));
    *(u16*)(&g_rip_142BD2B00) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D13150));
    *(u16*)(&g_rip_142BD2B10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D13E40));
    *(u16*)(&g_rip_142BD2B18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D13120));
    *(u16*)(&g_rip_142BD2B20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D14160));
    *(u16*)(&g_rip_142BD2B28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D13CF0));
    *(u16*)(&g_rip_142BD2B30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D131B0));
    *(u16*)(&g_rip_142BD2B48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D14200));
    *(u16*)(&g_rip_142BD2B50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D144A0));
    *(u16*)(&g_rip_142BD2B58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D13E70));
    *(u16*)(&g_rip_142BD2B40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142BD2B00));
    return rax;
}

u64 sub_141D14020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14285EE80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x3b0);
    r8 = (u64)(u32)(0x100ULL);
    if (!zf) { rdx = (u64)(rax); }
    rax = F_141C9FDD0_sub_141D14020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D14160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r10 = (u64)(rax); }
    rcx = (u64)(r10);
    return rax;
}

u64 sub_141D14580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r10))));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp - 0x14) = (u16)((u32)(rax));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    if (!zf) goto L_141D145DB;
    *(u16*)(rbp - 0x26) = (u16)((u16)(r11));
    rax = (u64)(u32)(0x16ULL);
    *(u16*)(rbp - 0x28) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D145D0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14285EE48));
    goto L_141D145D7;
    L_141D145D0:;
    xmm[0] = (u64)(*(u16*)(&g_rip_14285EE58));
    L_141D145D7:;
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    L_141D145DB:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x4c8));
    rcx = (u64)(rbp + 0x18);
    r9 = (u64)(*(u16*)(rbx + 0x4d0));
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x38ULL)));
    zf = ((u32)((((u32)(rax)) + (0x38ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x38ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x28) = (u16)(0x61746164ULL);
    return rax;
}

u64 sub_141D148C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141D148D2;
    *(u16*)(r9) = (u16)(0x20ULL);
    goto L_141D148D2;
    *(u16*)(r9) = (u16)(0ULL);
    L_141D148D2:;
    r9 = (u64)((long long)(short)(*(u16*)(r10)));
    r11 = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x358) = (u16)((u32)(r11));
    *(u16*)(rbx + 0x350) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_141D14AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx - 0x38);
    return rax;
}

u64 sub_141D14AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1426A3890));
    rcx = (u64)(((rcx) + (0x248ULL)));
    zf = ((u64)(((rcx) + (0x248ULL))) == 0); sf = ((u64)(((rcx) + (0x248ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14053B108_sub_141D14AF0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x370) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D14B23;
    rax = (u64)(u32)(0x17ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D14B23:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D14D30_sub_141D14AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D14EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp = (u64)(u32)(0x138927d0ULL);
    rax = (u64)(u32)(((i32)(*(u16*)(rcx)) * (i32)(0x8e3e6971ULL)));
    rax = (u64)(u32)(*(u16*)(0x41c748d233545879));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14285EFD8));
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x18);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    rax = (u64)(rcx + 0x30);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_141D14F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x3ffULL);
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(((rcx) + (0x31ULL)));
    zf = ((u64)(((rcx) + (0x31ULL))) == 0); sf = ((u64)(((rcx) + (0x31ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_141D14F40(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x30) = (u8)(0xffULL);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_141D14F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x70) = (u8)(0xffULL);
    *(u8*)(rbx + 0x90) = (u8)(0xffULL);
    *(u8*)(rbx + 0xb0) = (u8)(0xffULL);
    *(u8*)(rbx + 0xd0) = (u8)(0xffULL);
    *(u8*)(rbx + 0xf0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x110) = (u8)(0xffULL);
    *(u8*)(rbx + 0x130) = (u8)(0xffULL);
    *(u8*)(rbx + 0x150) = (u8)(0xffULL);
    return rax;
}

u64 sub_141D15130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x80ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0x13)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rbp + 0x2b);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_141D1CF00_sub_141D15130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D1554D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141CA06C0_sub_141D1554D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    { u16 _a = (u16)(*(u16*)(rax + 0xa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D155D9;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x10000ULL);
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(rdx + 0x58);
    rax = F_141CA06C0_sub_141D1554D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rax + 0xa0));
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D155AB;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x30));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (3ULL)));
    zf = ((u32)((((u32)(r9)) << (3ULL))) == 0); sf = ((u32)((((u32)(r9)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x10000ULL);
    rcx = (u64)(rdi);
    rax = F_141CA06C0_sub_141D1554D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    L_141D155AB:;
    rcx = (u64)(*(u16*)(rax + 0xa0));
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D155D9;
    r9 = (u64)(u32)(((i32)(*(u16*)(rcx + 0x54)) * (i32)(0x3dULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x10000ULL);
    rcx = (u64)(rdi);
    r9 = (u64)(u32)((((u32)(r9)) + (0x11ULL)));
    zf = ((u32)((((u32)(r9)) + (0x11ULL))) == 0); sf = ((u32)((((u32)(r9)) + (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141CA06C0_sub_141D1554D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    L_141D155D9:;
    { u16 _a = (u16)(*(u16*)(rax + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141D15C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_141D15D69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xb0) = (u8)(0xffULL);
    *(u8*)(rbx + 0xd0) = (u8)(0xffULL);
    *(u8*)(rbx + 0xf0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x110) = (u8)(0xffULL);
    *(u8*)(rbx + 0x130) = (u8)(0xffULL);
    *(u8*)(rbx + 0x150) = (u8)(0xffULL);
    *(u8*)(rbx + 0x170) = (u8)(0xffULL);
    *(u8*)(rbx + 0x190) = (u8)(0xffULL);
    *(u8*)(rbx + 0x1b0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x1d0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x1f0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x210) = (u8)(0xffULL);
    *(u8*)(rbx + 0x230) = (u8)(0xffULL);
    *(u8*)(rbx + 0x250) = (u8)(0xffULL);
    *(u8*)(rbx + 0x270) = (u8)(0xffULL);
    *(u8*)(rbx + 0x290) = (u8)(0xffULL);
    *(u8*)(rbx + 0x2b0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x2d0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x2f0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x310) = (u8)(0xffULL);
    *(u8*)(rbx + 0x330) = (u8)(0xffULL);
    *(u8*)(rbx + 0x350) = (u8)(0xffULL);
    *(u8*)(rbx + 0x370) = (u8)(0xffULL);
    *(u8*)(rbx + 0x390) = (u8)(0xffULL);
    *(u8*)(rbx + 0x3b0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x3d0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x3f0) = (u8)(0xffULL);
    *(u8*)(rbx + 0x410) = (u8)(0xffULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = F_141CA00F0_sub_141D15D69(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rcx = (u64)(rbp + 0x18);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rcx = (u64)(r13);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(rbx);
    rax = F_141CA0170_sub_141D15D69(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x30));
    r14 = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_141D16F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)(r9 + 0x13);
    rax = F_141C97100_sub_141D16F40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141D15060_sub_141D16F40(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14285F210));
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_141D170E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(((rdx) + (0x9da0ULL)));
    zf = ((u64)(((rdx) + (0x9da0ULL))) == 0); sf = ((u64)(((rdx) + (0x9da0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141D17030_sub_141D170E3(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbp + 0x9db0));
    rdx = (u64)(rbp + 0x9ec8);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_141D17120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x48ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rsp + 0x20);
    rax = (u64)(u32)(*(u16*)(rbp + 0x9ed8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    *(u16*)(rsp + 0x20) = (u16)(0x2cULL);
    *(u16*)(rsp + 0x28) = (u16)(5ULL);
    *(u8*)(rsp + 0x2a) = (u8)(0ULL);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rax + 0x80));
    rax = F_141D15250_sub_141D17120(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_141D1749C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (0x41ULL)));
    zf = ((u32)((((u32)(rbx)) << (0x41ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (0x41ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx*4) = (u16)(xmm[0]);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    return rax;
}

u64 sub_141D17660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0x90) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141D17689;
    *(u16*)(rax - 0x70) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    L_141D17689:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x48)));
    return rax;
}

u64 sub_141D17754(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0x28) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0xa8) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    return rax;
}

u64 sub_141D177E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141D177F1;
    *(u16*)(rax - 0x50) = (u16)(rbx);
    *(u16*)(rax + 0x30) = (u16)(rbx);
    *(u16*)(rax + 0xb0) = (u16)(rbx);
    L_141D177F1:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r11 + 0x48)));
    rdx = (u64)(u32)(r8 + 5);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D1783C;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax - 0x48) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0xb8) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4a)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    return F_141D1784B_sub_141D177E0(rcx, rdx, r8, r9);
    L_141D1783C:;
    *(u16*)(rax - 0x48) = (u16)(rbx);
    *(u16*)(rax + 0x38) = (u16)(rbx);
    *(u16*)(rax + 0xb8) = (u16)(rbx);
    return rax;
}

u64 sub_141D17C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 4) = (u16)(((*(u16*)(rdi + 4)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0xc) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rdi + 0xc) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141D19CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E6990));
    return rax;
}

u64 sub_141D19F47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + rcx) = (u8)(((*(u8*)(rdx + rcx)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x1e4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 + rcx) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_141D1A1AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D1A1F1;
    rax = (u64)(*(u16*)(r9 + 0x58));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(r9 + 0x60));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x68));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x70));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x78));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx) = (u16)((u32)(rax));
    return F_141D1A304_sub_141D1A1AC(rcx, rdx, r8, r9);
    L_141D1A1F1:;
    rax = (u64)(*(u16*)(r9 + 0x50));
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(r9 + 0x58));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x58));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x60));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x60));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x68));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x68));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x70));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x70));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x78));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r9 + 0x78));
    rax = (u64)(u32)(*(u16*)(rdx + 0x2c));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    return F_141D1A304_sub_141D1A1AC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)((u16)(r15)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141D1A2FA;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(rcx + 0x50);
    L_141D1A291:;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(r15);
    { u16 _a = (u16)((u16)(r15)), _b = (u16)(*(u16*)(r9 + 0x4a)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141D1A2DA;
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)((long long)(i32)((u32)(rsi)));
    r10 = (u64)(rax*4);
    r10 = (u64)(((r10) - (rcx)));
    zf = ((u64)(r10) == (u64)(rcx)); cf = ((u64)(r10) < (u64)(rcx)); sf = ((u64)(((r10) - (rcx))) >> (63)) & 1; of = 0;
    r10 = (u64)(((r10) + (r11)));
    zf = ((u64)(((r10) + (r11))) == 0); sf = ((u64)(((r10) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    L_141D1A2B2:;
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141D1A2BF;
    xmm[0] = (u64)(*(u16*)(r10 + rcx));
    goto L_141D1A2C2;
    L_141D1A2BF:;
    xmm[0] = (u64)(xmm[1]);
    L_141D1A2C2:;
    *(u16*)(rcx) = (u16)(xmm[0]);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0x4a)));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D1A2B2;
    L_141D1A2DA:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0x48)));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D1A291;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_141D1A2FA:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141D1A2FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(r9);
    *(u16*)(r9 + 0x1e2) = (u16)((u16)(rax));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D19BD0_sub_141D1A2FD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D1A678(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 4) = (u16)(xmm[6]);
    return F_141D1A871_sub_141D1A678(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D1A6F8;
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427FC7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_142858F94)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 4) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427FC7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 4) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_142858F94)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xc) = (u16)(xmm[6]);
    return F_141D1A871_sub_141D1A678(rcx, rdx, r8, r9);
    L_141D1A6F8:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141D1A704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427FC7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rax + 4) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x50));
    return rax;
}

u64 sub_141D1A720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285F2A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14285F2A4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427FC7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x14) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 4) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285F29C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_14285F2A0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x14) = (u16)(xmm[6]);
    return F_141D1A871_sub_141D1A720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D1A7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285F2A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0xc) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427FC7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x14) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    rax = (u64)(*(u16*)(rdi + 0x50));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14285F2A0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x18) = (u16)(xmm[3]);
    return rax;
}

u64 sub_141D1A81B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)(((*(u16*)(rax + 0x18)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rax + 0x1c) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    return rax;
}

u64 sub_141D1AD56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rax));
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0xb0);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0xc0);
    return rax;
}

u64 sub_141D1ADB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x110);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x120);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x130);
    return rax;
}

u64 sub_141D1ADD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x140);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x150);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x160);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x170);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x180);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x190);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x1a0);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x1b0);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x1c0);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x1d0);
    return rax;
}

u64 sub_141D1AE71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x48000001ULL)));
    zf = ((u32)((((u32)(rax)) & (0x48000001ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x48000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rax));
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x1f0);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x200);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x210);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x220);
    *(u16*)(rax + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141D1B0DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141D1B0E7;
    rdx = (u64)(r12);
    rcx = (u64)(rbp);
    rax = F_141D1B310_sub_141D1B0DA(rcx, rdx, r8, r9);
    L_141D1B0E7:;
    rax = (u64)(rsi + 0x10);
    goto L_141D1B0EF;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D1B0EF:;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141D1B710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + rcx + 0x48) = (u8)(((*(u8*)(rsi + rcx + 0x48)) << (0x3bULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx + 0x48)) << (0x3bULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx + 0x48)) << (0x3bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 8) = (u8)(((*(u8*)(r10 + 8)) - ((u8)(r14)) - (cf ? 1 : 0)));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rax + 0x30) = (u16)(rcx);
    return rax;
}

u64 sub_141D1B71E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x30) = (u16)((u32)(rcx));
    rax = (u64)(rdx);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rdx + rbx) = (u16)(rdx);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D1B761;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 8) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    *(u16*)(r9 + 8) = (u16)(rcx);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rdx + rbx) = (u16)(rdx);
    L_141D1B761:;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141D1B7B9;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(u32)(r8 + r8);
    cf = ((u32)((u32)(rax)) >> (((u32)(r8)) & 31)) & 1;
    rcx = (u64)(rcx + 8);
    rdx = (u64)(rdi + rcx*8);
    rcx = (u64)(rdx);
    if (cf) goto L_141D1B78D;
    cf = ((u32)((u32)(rax)) >> (((u32)(r8)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(r8)) & 31))));
    *(u16*)(rdi) = (u16)((u32)(rax));
    goto L_141D1B799;
    L_141D1B78D:;
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rax); }
    L_141D1B799:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdx + 0x10) = (u16)(rbx);
    *(u16*)(rcx + 0x18) = (u16)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    *(u16*)(rbx + 0x18) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D1B7B9:;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (8ULL)));
    zf = ((u64)(((r8) >> (8ULL))) == 0); sf = ((u64)(((r8) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1B7C9;
    rcx = (u64)(u32)((u32)(rbp));
    return F_141D1B82B_sub_141D1B71E(rcx, rdx, r8, r9);
    L_141D1B7C9:;
    { u64 _a = (u64)(r8), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141D1B7D9;
    rcx = (u64)(u32)(0x1fULL);
    return F_141D1B82B_sub_141D1B71E(rcx, rdx, r8, r9);
    L_141D1B7D9:;
    rax = (u64)(u32)(r8 - 0x100);
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D1B7E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14AB23AF6_sub_141D1B7E1(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r8 - 0x1000);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (4ULL)));
    zf = ((u32)((((u32)(rcx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r8 - 0x4000);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (2ULL)));
    zf = ((u32)((((u32)(rcx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (0xfULL)));
    zf = ((u32)((((u32)(r8)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx);
    rcx = (u64)(u32)(r8 + 0x15);
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r8 + 0xe);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) + (0x4aULL)));
    zf = ((u64)(((r8) + (0x4aULL))) == 0); sf = ((u64)(((r8) + (0x4aULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    cf = ((u32)((u32)(rax)) >> (((u32)(rcx)) & 31)) & 1;
    r8 = (u64)(rdi + r8*8);
    if (cf) goto L_141D1B86E;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    cf = ((u32)((u32)(rax)) >> (((u32)(rcx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rcx)) & 31))));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(r8) = (u16)(rbx);
    *(u16*)(rbx + 0x30) = (u16)(r8);
    *(u16*)(rbx + 0x18) = (u16)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D1B86E:;
    r8 = (u64)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D1B87B;
    rcx = (u64)(rbp);
    return F_141D1B888_sub_141D1B7E1(rcx, rdx, r8, r9);
    L_141D1B87B:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 6);
    rcx = (u64)(u32)(0x3fULL);
    return rax;
}

u64 sub_141D1B8F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D1BBB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141D1BBB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rdx - 0x7affffff)); *(u8*)(rdx - 0x7affffff) = (u8)(_xt); }
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x1f2c0120) = (u8)(((*(u8*)(rbx - 0x1f2c0120)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x1f2c0120)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x1f2c0120)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (8ULL)));
    zf = ((u32)((((u32)(rcx)) & (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (4ULL)));
    zf = ((u32)((((u32)(rcx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (2ULL)));
    zf = ((u32)((((u32)(rcx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r8 + r8);
    rcx = (u64)(rcx + 8);
    r10 = (u64)(rbx + rcx*8);
    rcx = (u64)(*(u16*)(rbx + rcx*8 + 0x10));
    rax = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D1BC48;
    cf = ((u32)((u32)(r9)) >> (((u32)(r8)) & 31)) & 1;
    r9 = (u64)(u32)((((u32)(r9)) & ~(1ULL << (((u32)(r8)) & 31))));
    *(u16*)(rbx) = (u16)((u32)(r9));
    goto L_141D1BC56;
    L_141D1BC48:;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141D1BC56;
    *(u16*)(r10 + 0x10) = (u16)(rax);
    *(u16*)(rax + 0x18) = (u16)(r10);
    L_141D1BC56:;
    rax = (u64)(u32)(r8*8);
    r8 = (u64)(u32)((u32)(rax));
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(r8), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141D1BC6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) | (3ULL)));
    zf = ((u64)(((rax) | (3ULL))) == 0); sf = ((u64)(((rax) | (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rdx);
    *(u16*)(r9 + rcx + 8) = (u16)(((*(u16*)(r9 + rcx + 8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(r9 + rcx + 8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(r9 + rcx + 8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rdi);
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (3ULL)));
    zf = ((u64)(((rax) | (3ULL))) == 0); sf = ((u64)(((rax) | (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(r8);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + r8) = (u16)(r8);
    r9 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D1BCF5;
    rax = (u64)(u32)(*(u16*)(rbx));
    r10 = (u64)(*(u16*)(rbx + 0x20));
    r9 = (u64)(((r9) >> (3ULL)));
    zf = ((u64)(((r9) >> (3ULL))) == 0); sf = ((u64)(((r9) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> (((u32)(r9)) & 31)) & 1;
    rcx = (u64)(u32)(r9 + r9);
    rcx = (u64)(rcx + 8);
    r11 = (u64)(rbx + rcx*8);
    rcx = (u64)(r11);
    if (cf) goto L_141D1BCD9;
    cf = ((u32)((u32)(rax)) >> (((u32)(r9)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(r9)) & 31))));
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_141D1BCE5;
    L_141D1BCD9:;
    rax = (u64)(*(u16*)(r11 + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rax); }
    L_141D1BCE5:;
    *(u16*)(r11 + 0x10) = (u16)(r10);
    *(u16*)(rcx + 0x18) = (u16)(r10);
    *(u16*)(r10 + 0x10) = (u16)(rcx);
    *(u16*)(r10 + 0x18) = (u16)(r11);
    L_141D1BCF5:;
    *(u16*)(rbx + 8) = (u16)(r8);
    return rax;
}

u64 sub_141D1BCF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rdx);
    return rax;
}

u64 sub_141D1CFE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x24ULL)));
    zf = ((u8)((((u8)(rax)) & (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1404F5485_sub_141D1CFE4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D1D011;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    rax = F_1404F54BB_sub_141D1CFE4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D1D011;
    *(u16*)(rdi) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D1D016;
    L_141D1D011:;
    rax = (u64)(u32)(0x33ULL);
    L_141D1D016:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_141D1D340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D1D34B;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141D1D34B:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    r10 = (u64)(u32)((((u32)(r10)) & (*(u16*)(r14 - 0x1d))));
    zf = ((u32)((((u32)(r10)) & (*(u16*)(r14 - 0x1d)))) == 0); sf = ((u32)((((u32)(r10)) & (*(u16*)(r14 - 0x1d)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D1D518(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 + 0x1d1da80));
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(8ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r10 + 0x60))));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r10 + 0x60))));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(0x18ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r10 + 0x60))));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(0x20ULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r10 + 0x60))));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(*(u16*)(r8 + rcx*4 + 0x1d1dac0));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = (u64)(u32)(0x24924925ULL);
    return rax;
}

u64 sub_141D1D948(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - ((u8)(rax))));
    zf = ((u8)((u8)(rdi)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rdi)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rdi)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rdx + rax) = (u8)(((*(u8*)(rdx + rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + 0x28));
    *(u16*)(rax + 0x208) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(r8 + 0x28));
    *(u16*)(rax + 0x238) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141D1E5FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x83ULL)));
    zf = ((u8)((((u8)(rax)) | (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(r10) = (u16)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r9 + 4))));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r10 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r9 + 4))));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r10 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r9 + 4))));
    rax = (u64)(u32)((((u32)(rax)) + (3ULL)));
    zf = ((u32)((((u32)(rax)) + (3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D23930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14285F334)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14285F340)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285F338)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14277BCC0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92E4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsp + 0xf8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp) = (u16)(xmm[6]);
    rdx = (u64)(u32)(*(u16*)(r10 + 4));
    rax = (u64)(rdx - 2);
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rdi + rax*4 + 4));
    rax = (u64)(rdx - 1);
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    xmm[5] = (u64)(xmm[7]);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rdi + rax*4 + 4));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[2] = (u64)(xmm[9]);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[10] = (u64)(*(u16*)(rdi + rax*4));
    rax = (u64)(u32)(rdx + 1);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[6] = (u64)(xmm[10]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rdi + rax*4));
    rax = (u64)(u32)(rdx + 2);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14269F738)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rdi + rax*4));
    rax = (u64)(u32)(rdx + 3);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[1] = (u64)(xmm[4]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14277A7F0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rdi + rax*4));
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92D4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C4C48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92CC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92F0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C4C5C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14285F340)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14285F334)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285F338)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14277A324)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[8]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14277BCC0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92E4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsp + 0xf8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 4) = (u16)(xmm[6]);
    rdx = (u64)(u32)(*(u16*)(r10 + 4));
    rax = (u64)(rdx - 2);
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rdi + rax*4 + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    xmm[5] = (u64)(xmm[7]);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rdi + rax*4 + 8));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[2] = (u64)(xmm[9]);
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[10] = (u64)(*(u16*)(rdi + rax*4));
    rax = (u64)(u32)(rdx + 1);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[6] = (u64)(xmm[10]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rdi + rax*4));
    rax = (u64)(u32)(rdx + 2);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14269F738)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rdi + rax*4));
    rax = (u64)(u32)(rdx + 3);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14277A7F0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rdi + rax*4));
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92D4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C4C48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14277A324)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92F0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92CC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C4C5C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_141D26280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdi = (u64)(u32)((u32)(rcx));
    rsi = (u64)(*(u16*)(rax + 0x48));
    rcx = (u64)(rsi);
    rax = F_141CA00F0_sub_141D26280(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142BD2D80));
    rax = (u64)((u64)(&g_rip_142BD2D80));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141D262C4;
    L_141D262B7:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D262E3;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D262B7;
    L_141D262C4:;
    rdi = (u64)(u32)(0x21ULL);
    L_141D262C9:;
    rcx = (u64)(rsi);
    rax = F_141CA0170_sub_141D26280(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D262E3:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)(((*(u16*)(rbx + 0x34)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbx + 0x34)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbx + 0x34)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbx + 0x34)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_141D262C9;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14287DC50));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(u32)(0x1d3ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D26280(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)((u64)(&g_rip_14287DC50));
    return rax;
}

u64 sub_141D26590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x1870ULL);
    rax = F_1404FD1B0_sub_141D26590(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r12 = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x218));
    return rax;
}

u64 sub_141D27010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _d = (u32)((u32)(rsi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(*(u16*)(rbx + 0x4a8));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x4a8) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rbp))));
    r12 = (u64)(r12 + rcx*2);
    rcx = (u64)(u32)((u32)(r14));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rax))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r14)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141D275D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D275E0:;
    rax = (u64)(u32)(*(u16*)(r12));
    r12 = (u64)(r12 + 4);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D27663;
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(u32)(6ULL);
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D27638;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141D2762F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D27623;
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    goto L_141D2765C;
    L_141D27623:;
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    goto L_141D2765C;
    L_141D2762F:;
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_141D2764C;
    L_141D27638:;
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    L_141D2764C:;
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D275D4(rcx, rdx, r8, r9);
    L_141D2765C:;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141D27663:;
    r13 = (u64)(u32)((((u32)(r13)) - (1ULL)));
    zf = ((u32)((u32)(r13)) == (u32)(1ULL)); cf = ((u32)((u32)(r13)) < (u32)(1ULL)); sf = ((u32)((((u32)(r13)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141D275E0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x168));
    return rax;
}

u64 sub_141D27680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(&g_rip_1A12B46D8) = (u8)((u8)(rbx));
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(r8);
    rsp = (u64)(((rsp) - (0xe8ULL)));
    zf = ((u64)(rsp) == (u64)(0xe8ULL)); cf = ((u64)(rsp) < (u64)(0xe8ULL)); sf = ((u64)(((rsp) - (0xe8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x20) = (u16)(rbx);
    r11 = (u64)((u64)(&g_rip_143282270));
    *(u16*)(rax - 8) = (u16)(rbp);
    rbx = (u64)((u64)(&g_rip_143281490));
    return rax;
}

u64 sub_141D276AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x1559ddcULL) - (cf ? 1 : 0)));
    *(u16*)(rax - 0x10) = (u16)(rsi);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x18) = (u16)(rdi);
    *(u16*)(rax - 0x20) = (u16)(r12);
    *(u16*)(rax - 0x28) = (u16)(r13);
    r13 = (u64)(rcx);
    *(u16*)(rax - 0x30) = (u16)(r14);
    r14 = (u64)(rdx);
    *(u16*)(rax - 0x38) = (u16)(r15);
    r15 = (u64)(r9);
    *(u16*)(rax - 0x48) = (u16)(xmm[6]);
    r9 = (u64)(r8);
    rax = (u64)(*(u16*)(rcx + 0x1f0));
    rcx = (u64)(u32)(*(u16*)(rax + 0x4858));
    return rax;
}

u64 sub_141D276EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(short)(*(u16*)(rax + 0x4854)));
    r12 = (u64)(*(u16*)(rax + 0x4848));
    return rax;
}

u64 sub_141D2801D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14287DE00));
    rsi = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x23) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x2e) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_143281490));
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14287DDF0));
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14287DE40));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1432814F0));
    *(u16*)(rbp - 0x60) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14287DE60));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14287DD48));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_143281670));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141D28080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x30) = (u16)(((*(u16*)(rbp - 0x30)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_14287DD50));
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14287DD4C));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x2c) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    *(u8*)(rsp + 0x22) = (u8)(2ULL);
    *(u16*)(rsp + 0x27) = (u16)(0x12110000ULL);
    *(u16*)(rsp + 0x2b) = (u16)(0x1300ULL);
    return rax;
}

u64 sub_141D280BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x2d) = (u8)(0x14ULL);
    *(u16*)(rsp + 0x32) = (u16)(0x17160115ULL);
    *(u16*)(rsp + 0x36) = (u16)(0x2191800ULL);
    *(u8*)(rsp + 0x3a) = (u8)(0x1aULL);
    *(u16*)(rsp + 0x40) = (u16)(3ULL);
    *(u16*)(rsp + 0x44) = (u16)(5ULL);
    *(u16*)(rsp + 0x48) = (u16)(9ULL);
    L_141D28100:;
    r8 = (u64)((long long)(short)(*(u16*)(rsp + rsi*4 + 0x40)));
    rdi = (u64)(r13);
    rcx = (u64)(*(u16*)(rsp + rsi*8 + 0x50));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D2816A;
    L_141D28120:;
    rbx = (u64)(u32)(*(u8*)(r9 + rdi));
    r11 = (u64)(r13);
    L_141D28130:;
    r10 = (u64)(u32)(*(u8*)(r9 + r11));
    rdx = (u64)(r13);
    L_141D28140:;
    rax = (u64)(u32)(*(u8*)(r9 + rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u8*)(rcx + 1) = (u8)((u8)(r10));
    *(u8*)(rcx + 2) = (u8)((u8)(rbx));
    rcx = (u64)(((rcx) + (3ULL)));
    zf = ((u64)(((rcx) + (3ULL))) == 0); sf = ((u64)(((rcx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D28140;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    { u64 _a = (u64)(r11), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D28130;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D28120;
    L_141D2816A:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    r9 = (u64)(((r9) + (9ULL)));
    zf = ((u64)(((r9) + (9ULL))) == 0); sf = ((u64)(((r9) + (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D28100;
    xmm[10] = (u64)(*(u16*)(&g_rip_1426C4DA0));
    r14 = (u64)(rsp + 0x70);
    xmm[11] = (u64)(*(u16*)(&g_rip_14287DE50));
    r15 = (u64)((u64)(&g_rip_143282270));
    xmm[12] = (u64)(*(u16*)(&g_rip_14287DDD0));
    r12 = (u64)(u32)(0x1bULL);
    return rax;
}

u64 sub_141D281A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x28) = (u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x28)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xb55c85ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xb55c85ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xb55c85ULL)); sf = ((u32)((((u32)(rax)) - (0xb55c85ULL))) >> (31)) & 1; of = 0;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E79EC));
    return rax;
}

u64 sub_141D2A8A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(u32)(9ULL);
    r15 = (u64)(u32)((u32)(r9));
    rsi = (u64)(rcx);
    rax = F_141D2F4F0_sub_141D2A8A5(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)((u32)(rax));
    rdx = (u64)(u32)(5ULL);
    rax = (u64)(u32)(3ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsi);
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_141D2F580_sub_141D2A8A5(rcx, rdx, r8, r9);
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D2AB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141D2F580_sub_141D2AB30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_141D2F580_sub_141D2AB30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_141D2F580_sub_141D2AB30(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x70)));
    r9 = (u64)((u64)(&g_rip_142BD3EF0));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx + rcx*8);
    rcx = (u64)(u32)(rdi + 1);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rdx*4));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + rcx*4 + 8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xc) = (u16)(rdi);
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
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
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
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
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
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
    return rax;
}

u64 sub_141D2B0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D2F9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x34));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D2FA07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (1ULL)));
    zf = ((u32)((((u32)(rbx)) << (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(r10 + 0x38));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x3c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141D2FA38;
    rax = (u64)(u32)((u16)(rsi));
    goto L_141D2FA46;
    L_141D2FA38:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)(0xffff8000ULL);
    if (cf) goto L_141D2FA46;
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    L_141D2FA46:;
    *(u16*)(r9) = (u16)((u16)(rax));
    xmm[0] = (u64)(*(u16*)(r10 + 0x84));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x44)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x88));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x48)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r10 + 0x80));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x8c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x4c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x90));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x94));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0x98));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0x9c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0xa0));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r10 + 0xa4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r10 + 0xa8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D2FB01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x2fa3f00dLL));
    xmm[0] = (u64)(*(u16*)(r10 + 0xac));
    return rax;
}

u64 sub_141D2FCDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) goto L_141D2FCE5;
    rax = (u64)(u32)((u16)(rsi));
    return F_141D2FCF3_sub_141D2FCDE(rcx, rdx, r8, r9);
    L_141D2FCE5:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)(0xffff8000ULL);
    return rax;
}

u64 sub_141D30FB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D31033_sub_141D30FB2(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141D318D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xffff8000ULL);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D31D16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + 0x60);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rax = (u64)(u32)((u32)(r15));
    if ((zf || (sf != of))) { rcx = (u64)(u32)(*(u16*)(rdi + 0x1c)); }
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r13))));
    *(u16*)(rbp + 0x58) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D31D5B;
    rax = (u64)(r9);
    L_141D31D5B:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D31D16(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0xb0);
    *(u16*)(rbp + 0x38) = (u16)(rax);
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D31D7F;
    rax = (u64)(r9);
    L_141D31D7F:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D31D16(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(r8 + 0xf);
    rdx = (u64)(rsp + 0xb0);
    *(u16*)(rbp + 0x28) = (u16)(rdx);
    return rax;
}

u64 sub_141D31E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0x24)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(*(u16*)(rbp + 0x188));
    rcx = (u64)(rbp + 0xf8);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_141D5C1D0_sub_141D31E80(rcx, rdx, r8, r9);
    r14 = (u64)(rbp + 0xf8);
    return rax;
}

u64 sub_141D34070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(r9 + 0x8c));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0x80));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x14) = (u16)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(r9 + 0xa4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0x98));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x90)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0x9c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x94)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x18) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(r9 + 0xbc));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0xb8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0xb0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0xa8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0xb4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0xac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x1c) = (u16)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(r9 + 0xd4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0xd0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9 + 0xc8));
    return rax;
}

u64 sub_141D34FBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D34FBA(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x558) = (u16)(0ULL);
    return rax;
}

u64 sub_141D35390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (4ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(4ULL)); cf = ((u32)((u32)(rax)) < (u32)(4ULL)); sf = ((u32)((((u32)(rax)) - (4ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x4c8));
    rax = (u64)(u32)(rcx - 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x528) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x4ec));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D353BE;
    *(u8*)(rbx + 0x4fb) = (u8)(0ULL);
    goto L_141D353D8;
    L_141D353BE:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u8*)(rbx + 0x4fb) = (u8)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x54c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x4ec) = (u16)((u32)(r8));
    L_141D353D8:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x4cc));
    rax = (u64)(u32)(rcx - 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D35450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(r9))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (*(u16*)(r9 + 0x48))));
    zf = ((u32)((((u32)(rcx)) & (*(u16*)(r9 + 0x48)))) == 0); sf = ((u32)((((u32)(rcx)) & (*(u16*)(r9 + 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(r9 + 0x48))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(r9 + 0x48)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(r9 + 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x88) = (u16)((u32)(rax));
    *(u16*)(r9 + 0xc8) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(r9 - 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D35475;
    *(u8*)(r10) = (u8)(0ULL);
    goto L_141D35496;
    L_141D35475:;
    *(u8*)(r10) = (u8)(1ULL);
    rdx = (u64)(u32)(*(u16*)(r9 - 0x20));
    rax = (u64)(u32)(*(u16*)(r9 - 0x40));
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(r9 + 0x68))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(r9 + 0x68)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(r9 + 0x68)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (*(u16*)(r9 + 0x48))));
    zf = ((u32)((((u32)(rdx)) & (*(u16*)(r9 + 0x48)))) == 0); sf = ((u32)((((u32)(rdx)) & (*(u16*)(r9 + 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0xa8) = (u16)((u32)(rdx));
    *(u16*)(r9 - 0x20) = (u16)((u32)(rax));
    L_141D35496:;
    xmm[0] = (u64)(*(u16*)(r9 - 0x178));
    xmm[1] = (u64)(*(u16*)(r9 - 0x138));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(r9 - 0x158) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141D365B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7298));
    r8 = (u64)(rcx);
    xmm[4] = (u64)(*(u16*)(rsp + 0x48));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3d8));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x330) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x350) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x3f8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x418) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(r8 + 0x390) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x458) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x334) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x354) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3dc));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(*(u16*)(r8 + 0x3fc));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x41c) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(r8 + 0x394) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x45c) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x338) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x358) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x400));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3e0));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x420) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(r8 + 0x398) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x460) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x33c) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    *(u16*)(r8 + 0x35c) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x404));
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3e4));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x424) = (u16)((u32)(rax));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(r8 + 0x39c) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x464) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x340) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x360) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3e8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(*(u16*)(r8 + 0x408));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x428) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(r8 + 0x3a0) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x468) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x344) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x364) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3ec));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(*(u16*)(r8 + 0x40c));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x42c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D36DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x86c70000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x86c70000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x86c70000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x19000005ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rdi + 0x3c)) - (cf ? 1 : 0)));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14287F7B4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x584) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x5ac) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x56c) = (u16)(0x3ca4a563ULL);
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14287F7B8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x588) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x5b0) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x570) = (u16)(0x3d02e4c3ULL);
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14287F7BC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x58c) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x5b4) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x574) = (u16)(0x3d501eefULL);
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14287F7C4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x590) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x5b8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D36ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (0xfULL)));
    zf = ((u32)((((u32)(rbx)) << (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_14285B310) = (u8)(((*(u8*)(&g_rip_14285B310)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14287F7A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x5d8) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x5f8) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(*(u16*)(&g_rip_14285B320));
    *(u16*)(rsi + 0x5dc) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x5fc) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141D365B0_sub_141D36ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x350));
    *(u16*)(rsi + 0x370) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x3d0) = (u16)(r12);
    *(u16*)(rsi + 0x7c) = (u16)(r12);
    rax = (u64)(u32)(*(u16*)(rsi + 0x354));
    *(u16*)(rsi + 0x374) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x358));
    *(u16*)(rsi + 0x378) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x35c));
    *(u16*)(rsi + 0x37c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x360));
    *(u16*)(rsi + 0x380) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x364));
    *(u16*)(rsi + 0x384) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x368));
    *(u16*)(rsi + 0x388) = (u16)((u32)(rax));
    r15 = (u64)(rsi + 0x2f0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x36c));
    rdi = (u64)(u32)(rbp + 7);
    *(u16*)(rsi + 0x38c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D38B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_141D61C20_sub_141D38B30(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14287F960));
    rcx = (u64)(rdi + 0x90);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_141C9A7F0_sub_141D38B30(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142858B38));
    rcx = (u64)(rdi + 0x278);
    *(u16*)(rdi + 0x90) = (u16)(rax);
    rax = F_141C9A7F0_sub_141D38B30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_14285CFD8));
    *(u16*)(rdi + 0x278) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x270) = (u16)(rax);
    *(u16*)(rdi + 0x88) = (u16)(rax);
    *(u16*)(rdi + 0x498) = (u16)(rax);
    *(u16*)(rdi + 0x4b8) = (u16)(rax);
    *(u16*)(rdi + 0x4a0) = (u16)(rax);
    *(u16*)(rdi + 0x4a8) = (u16)(rax);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u16*)(rdi + 0x4c0) = (u16)(rax);
    return rax;
}

u64 sub_141D38D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0xa450ULL)));
    zf = ((u64)(((rcx) + (0xa450ULL))) == 0); sf = ((u64)(((rcx) + (0xa450ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(*(u16*)(rdx + 0x68));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CDF010_sub_141D38D70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    return rax;
}

u64 sub_141D38DA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) + ((u8)(r9)) + (cf ? 1 : 0)));
    { u16 _a = (u16)(*(u16*)(rax + 0x480000a6)), _b = (u16)(0x8d48c085ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(*(u64*)rsp); rsp += 8;
    cf = 0;
    if (zf) { rbx = (u64)(r14); }
    rax = (u64)(rcx + 0xa6b0);
    return rax;
}

u64 sub_141D38F18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rcx = (u64)(u32)(*(u16*)(rbx - 0x7f74b3ff)); }
    return rax;
}

u64 sub_141D38F1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0xb8));
    rax = (u64)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_141D38F24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)(*(u16*)(rax + 0x138));
    rax = (u64)(*(u16*)(rdx + 0x40));
    return rax;
}

u64 sub_141D39BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x80000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D39C1E;
    rax = (u64)(u32)(*(u16*)(rcx + 0x74));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D39C1E:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x100000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141D39CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rdx);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D39D09;
    rax = (u64)(u32)(0x25ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141D39D09:;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D39D14;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D39D33;
    L_141D39D14:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D39D1F;
    rdx = (u64)(u32)(1ULL);
    goto L_141D39D33;
    L_141D39D1F:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D39D2A;
    rdx = (u64)(u32)(2ULL);
    goto L_141D39D33;
    L_141D39D2A:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (3ULL)));
    zf = ((u32)((((u32)(rdx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141D39D33:;
    rax = (u64)(*(u16*)(r8 + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x9910ULL)));
    zf = ((u64)(((rcx) + (0x9910ULL))) == 0); sf = ((u64)(((rcx) + (0x9910ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)(*(u16*)(rax + 0x68));
    return rax;
}

u64 sub_141D3A049(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsp));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbx))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(r11 + rax*4));
    return rax;
}

u64 sub_141D3A2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    r11 = (u64)(rsp + 0x120);
    return rax;
}

u64 sub_141D3A410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    if ((!zf && (sf == of))) goto L_141D3A4C2;
    rax = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(rax + 0x258) = (u16)(xmm[2]);
    rax = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(rax + 0x254) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rcx + 0x28));
    xmm[1] = (u64)(*(u16*)(rax + 0x194));
    rax = F_141D3C410_sub_141D3A410(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A4C4;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0xa6b8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rax - 8);
    if (zf) { rbx = (u64)(rsi); }
    rax = (u64)(rcx + 0xa6b0);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141D3A4C2;
    L_141D3A480:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x240)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D3A4A4;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    xmm[2] = (u64)(*(u16*)(rax + 0x194));
    rax = F_141D3C760_sub_141D3A410(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D3A4C4;
    L_141D3A4A4:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rax - 8);
    rax = (u64)(*(u16*)(rdi + 0x10));
    if (zf) { rbx = (u64)(rsi); }
    rax = (u64)(((rax) + (0xa6b0ULL)));
    zf = ((u64)(((rax) + (0xa6b0ULL))) == 0); sf = ((u64)(((rax) + (0xa6b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D3A480;
    L_141D3A4C2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D3A4C4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141D3A4C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    cf = 1;
    rbp = (u64)(u32)(*(u16*)(&g_rip_18115AA45));
    return rax;
}

u64 sub_141D3B0D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)(4ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141D38C00_sub_141D3B0D6(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) + (0x9910ULL)));
    zf = ((u64)(((rdx) + (0x9910ULL))) == 0); sf = ((u64)(((rdx) + (0x9910ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D3BE61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x6c) = (u8)(((*(u8*)(rsi + 0x6c)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsi + 0x70) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x5c8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x5d8) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r14 + 0x5d4))));
    *(u16*)(r14 + 0x5d0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D3C44E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x58ULL);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rax + 0x288));
    return rax;
}

u64 sub_141D3D490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141D3D4B0;
    r11 = (u64)(u32)(0x24ULL);
    goto L_141D3D4B0;
    r11 = (u64)(u32)(0x10ULL);
    goto L_141D3D4B0;
    r8 = (u64)(u32)(4ULL);
    r11 = (u64)(u32)((u32)(r8));
    goto L_141D3D4B7;
    r11 = (u64)(u32)((u32)(rbx));
    L_141D3D4B0:;
    r11 = (u64)(u32)(((i32)((u32)(r11)) * (i32)((u32)(rbp))));
    r8 = (u64)(u32)((u32)(r11));
    L_141D3D4B7:;
    r10 = (u64)(u32)(*(u16*)(rdi + 0x44));
    r12 = (u64)(u32)((u32)(rbp));
    rax = (u64)((long long)(i32)((u32)(r9)));
    rsi = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)(*(u16*)(r14 + rax*4 + 0x1d3dce4));
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(r15);
    r14 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(((long long)(r14) * (long long)(rax)));
    r14 = (u64)(((r14) >> (3ULL)));
    zf = ((u64)(((r14) >> (3ULL))) == 0); sf = ((u64)(((r14) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    rax = (u64)(u32)(0x10ULL);
    r14 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(((long long)(r14) * (long long)(rax)));
    r14 = (u64)(((r14) >> (3ULL)));
    zf = ((u64)(((r14) >> (3ULL))) == 0); sf = ((u64)(((r14) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    rax = (u64)(u32)(0x18ULL);
    r14 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(((long long)(r14) * (long long)(rax)));
    r14 = (u64)(((r14) >> (3ULL)));
    zf = ((u64)(((r14) >> (3ULL))) == 0); sf = ((u64)(((r14) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    rax = (u64)(u32)(0x20ULL);
    r14 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(((long long)(r14) * (long long)(rax)));
    r14 = (u64)(((r14) >> (3ULL)));
    zf = ((u64)(((r14) >> (3ULL))) == 0); sf = ((u64)(((r14) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(u32)(*(u16*)(r14 + rax*4 + 0x1d3dd24));
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(rdx + rcx);
    r14 = (u64)(u32)((((u32)(r14)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(r14)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(r14)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    rax = (u64)(u32)(rdx + 0x3f);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(rax + rax*8);
    r14 = (u64)(u32)((((u32)(r14)) << (2ULL)));
    zf = ((u32)((((u32)(r14)) << (2ULL))) == 0); sf = ((u32)((((u32)(r14)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    rcx = (u64)(u32)(rdx + 0x1b);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(rdx + rcx);
    r14 = (u64)(u32)((((u32)(r14)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(r14)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(r14)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D3D575;
    r14 = (u64)(u32)((u32)(rdx));
    goto L_141D3D579;
    r14 = (u64)(u32)((u32)(rbx));
    L_141D3D575:;
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)((u32)(r12))));
    L_141D3D579:;
    r10 = (u64)(u32)((((u32)(r10)) + (*(u16*)(rdi + 0x48))));
    zf = ((u32)((((u32)(r10)) + (*(u16*)(rdi + 0x48)))) == 0); sf = ((u32)((((u32)(r10)) + (*(u16*)(rdi + 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(rsi + r9*4 + 0x1d3dd64));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0x10ULL);
    rsi = (u64)(u32)((u32)(r10));
    rsi = (u64)(((long long)(rsi) * (long long)(r15)));
    rsi = (u64)(((rsi) >> (3ULL)));
    zf = ((u64)(((rsi) >> (3ULL))) == 0); sf = ((u64)(((rsi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D3DF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD6578) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D3F1B0));
    *(u16*)(&g_rip_142BD6668) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141D3E070));
    *(u16*)(&g_rip_142BD6580) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D3ED30));
    rax = (u64)((u64)(&g_rip_141D3EA50));
    *(u16*)(&g_rip_142BD6670) = (u16)(rcx);
    *(u16*)(&g_rip_142BD6588) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141D3EF80));
    rax = (u64)((u64)(&g_rip_141D3DD20));
    *(u16*)(&g_rip_142BD6678) = (u16)(rcx);
    *(u16*)(&g_rip_142BD6590) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_14020A5C0));
    rax = (u64)((u64)(&g_rip_141D3F1D0));
    *(u16*)(&g_rip_142BD6680) = (u16)(rcx);
    *(u16*)(&g_rip_142BD6620) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D3F220));
    *(u16*)(&g_rip_142BD6628) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D3E280));
    *(u16*)(&g_rip_142BD65A0) = (u16)(rax);
    return rax;
}

u64 sub_141D3EFCA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rcx + 0x260));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rcx + 0x294) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D3F090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(u32)(0x260ULL);
    rax = (u64)(rbx + 0x228);
    if (zf) { rax = (u64)(rcx); }
    r10 = (u64)(u32)(0x294ULL);
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(rbx + 0x25c);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r10); }
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rbx + 0x258);
    *(u16*)(rdx + 0x44) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0x290ULL);
    if (zf) { rax = (u64)(rcx); }
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(0x284ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(5ULL);
    rax = (u64)(rbx + 0x24c);
    if (zf) { rax = (u64)(r9); }
    *(u16*)(rdx + 0x3c) = (u16)(5ULL);
    r9 = (u64)(u32)(0x4f5ULL);
    return rax;
}

u64 sub_141D3F160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xb) = (u8)(((*(u8*)(rbp + 0xb)) << (0xb8ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xb)) << (0xb8ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xb)) << (0xb8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rax))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rax))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rax)))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx + 0x248);
    rdx = (u64)(u32)(0x280ULL);
    if (zf) { rcx = (u64)(rdx); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D3F5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 2) = (u16)(((*(u16*)(rax + 2)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax + 2)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 2)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x74fffffe) = (u16)(((*(u16*)(rax - 0x74fffffe)) + ((u64)(long long)(-0x7dLL))));
    zf = ((u16)(((*(u16*)(rax - 0x74fffffe)) + ((u64)(long long)(-0x7dLL)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x74fffffe)) + ((u64)(long long)(-0x7dLL)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rdx)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rdx)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2948b) = (u8)(((*(u8*)(rbx + 0x2948b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x2948b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x2948b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
