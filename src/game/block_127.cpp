#include "wow/types.h"

namespace wow {

extern void T_sub_141FEAD50();
void sub_141FEAD50() { T_sub_141FEAD50(); }

extern u8* g_sub_141FEE710;

extern u8* g_sub_141FE60D0; extern void T_sub_141FE60D0(u8*);

extern u8* g_sub_141FF84E0; extern void T_sub_141FF84E0(u32);
void sub_141FF84E0() { (*reinterpret_cast<u8**>(g_sub_141FF84E0 + 0x1d18))[0xd1] = 1; T_sub_141FF84E0(0); }


extern void T_sub_141FEB020(void*, i32, u64);
void sub_141FEB020(u8* a, u8* b, signed char c) { T_sub_141FEB020(a, c, (u64)(b - a)); }

void sub_141FC53C0(u8* p, u64* q) { u8* r = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 8) + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, u64)>(r); vt[6](r, *q); }

u64 sub_141FC6CE0(u8* p, u64 d) { if (d < 5) return 0; u16 x = *reinterpret_cast<u16*>(p + 3); x = (u16)((x >> 8) | (x << 8)); u64 n = (u64)x + 5; return n <= d ? n : 0; }

extern u8* g_sub_141FCEA80; void sub_141FCEA80(u32 c) { *reinterpret_cast<u32*>(g_sub_141FCEA80 + 0x1f8c) = c; }

extern const char g_sub_141FE3CC0[]; u8 sub_141FE3CC0(u64, u64, const char* s) { for (u64 i = 0; ; ++i) { if (s[i] != g_sub_141FE3CC0[i]) return 0; if (i == 4) return s[5] == g_sub_141FE3CC0[5]; } }

extern u32* g_sub_141FEC3F0; u8 sub_141FEC3F0() { return g_sub_141FEC3F0[0x1d58 / 4] || g_sub_141FEC3F0[0x1d5c / 4]; }

extern u8* g_sub_141FEE710; void sub_141FEE710() { u8* p = g_sub_141FEE710; *reinterpret_cast<u16*>(p + 0x1d7c) = 0x101; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x1d18) + 0x168) |= 4; }


void sub_141FC61D0(u8* p) { u64 a = *reinterpret_cast<u64*>(p + 0xa8); u64 b = *reinterpret_cast<u64*>(p + 0xb0); u8* c = *reinterpret_cast<u8**>(p + 8); u64 d = *reinterpret_cast<u64*>(p + 0x98); u64 e = *reinterpret_cast<u64*>(p + 0x90); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u64, u64)>(c); vt[0xa](c, e + b, a - b, d - a); }

u8* sub_141FC7630(u8* p) { i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(p) + 4); u32 st = *reinterpret_cast<u32*>(p + off + 0x10); if (!st) { u8* b = *reinterpret_cast<u8**>(p + off + 8); u64 cur = *reinterpret_cast<u64*>(b + 0x28); if (cur == *reinterpret_cast<u64*>(b + 0x30)) { auto vt = *reinterpret_cast<u16 (*const**)(u8*, u32)>(b); if (vt[0xb](b, 0) != 0xffff) return p; *reinterpret_cast<u32*>(p + *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(p) + 4) + 0x10) |= 1; return p; } *reinterpret_cast<u16*>(cur) = 0; *reinterpret_cast<u64*>(b + 0x28) += 2; return p; } *reinterpret_cast<u32*>(p + off + 0x10) = st | 1; return p; }

extern u8* g_sub_141FF3370; extern u32 A_sub_141FF3370(u8*, u32, u32); extern void B_sub_141FF3370(u32, u32); void sub_141FF3370(u8*, u32 d) { u8* p = g_sub_141FF3370; u8* a = *reinterpret_cast<u8**>(p + 0x1d18); u32 r = A_sub_141FF3370(p, 0, (*reinterpret_cast<u32**>(a + 0x110))[*reinterpret_cast<i32*>(a + 0x108) - 1]); if (*reinterpret_cast<u32*>(p + 0x1d6c) == r) *reinterpret_cast<u32*>(p + 0x1d70) = r; if (*reinterpret_cast<u32*>(p + 0x1da8) == r) p[0x1dac] = 1; B_sub_141FF3370(r, d); }

extern u8* a_sub_141FF3C70; extern u8* b_sub_141FF3C70; extern void A_sub_141FF3C70(u64); extern void B_sub_141FF3C70(u64); void sub_141FF3C70() { u8* p = a_sub_141FF3C70; A_sub_141FF3C70(*reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x1d18) + 0x328)); long long idx = *reinterpret_cast<i32*>(p + 0x1e98); *reinterpret_cast<i32*>(p + 0x1e98) = (i32)(idx - 1); if ((i32)(idx - 1) == 0) { u8* q = b_sub_141FF3C70; u64 r = *reinterpret_cast<u64*>(q + 0xb8); if (!r) r = **reinterpret_cast<u64**>(*reinterpret_cast<u8**>(q + 0xa8) + 0x50); B_sub_141FF3C70(r); } else B_sub_141FF3C70((*reinterpret_cast<u64**>(p + 0x1ea0))[idx - 2]); }

u8* sub_141FC5EC0(u8* p, u8* q) { u64 a = *reinterpret_cast<u64*>(p + 0xb0); *reinterpret_cast<u64*>(q + 8) = *reinterpret_cast<u64*>(p + 0xa8) - a; *reinterpret_cast<u64*>(q) = *reinterpret_cast<u64*>(p + 0x90) + a; u64 b = *reinterpret_cast<u64*>(p + 0x80); *reinterpret_cast<u64*>(q + 0x18) = *reinterpret_cast<u64*>(p + 0x70) - b; *reinterpret_cast<u64*>(q + 0x10) = *reinterpret_cast<u64*>(p + 0x68) + b; *reinterpret_cast<u64*>(q + 0x20) = 0; *reinterpret_cast<u64*>(q + 0x28) = 0; return q; }

extern u8* g_sub_141FE60D0; extern void A_sub_141FE60D0(); void sub_141FE60D0() { u8* p = g_sub_141FE60D0; u8* a = *reinterpret_cast<u8**>(p + 0x1d18); if (*reinterpret_cast<u8**>(p + 0x1f58) == a) { *reinterpret_cast<u8**>(p + 0x2078) = a; *reinterpret_cast<u32*>(p + 0x2080) = 2; if (*reinterpret_cast<u32*>(a + 0xc) & 0x1000000) { p[0x1ca2] = 1; A_sub_141FE60D0(); p[0x1ca2] = 0; return; } } A_sub_141FE60D0(); }

void sub_141FC1AF0(u8* c) {
    u8* p = *(u8**)(c + 8);
    (*(void(**)(u8*))(*(u8**)p + 0x28))(p);
}

u64 F_14020AD90_sub_141FC0DCC(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_141FC18FC(u64, u64, u64, u64);
u64 F_14038CC20_sub_141FC18FC(u64, u64, u64, u64);
extern u8 g_rip_1426B5071;
u64 F_141F48700_sub_141FC1F00(u64, u64, u64, u64);
u64 F_141FC4D50_sub_141FC2EC6(u64, u64, u64, u64);
u64 F_141FC3565_sub_141FC3550(u64, u64, u64, u64);
extern u8 g_rip_1428C4A88;
u64 F_141FC362B_sub_141FC36C2(u64, u64, u64, u64);
u64 F_141FC363A_sub_141FC36C2(u64, u64, u64, u64);
u64 F_141FC7F60_sub_141FC36C2(u64, u64, u64, u64);
extern u8 g_rip_1425CFE20;
extern u8 g_rip_142C4E728;
u64 F_14020AD90_sub_141FC4E40(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC5630(u64, u64, u64, u64);
u64 F_141FC5880_sub_141FC5630(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC6650(u64, u64, u64, u64);
extern u8 g_rip_1425CFDE8;
extern u8 g_rip_1428C5110;
extern u8 g_rip_1425CFD78;
u64 F_141FC85C0_sub_141FC79C0(u64, u64, u64, u64);
extern u8 g_rip_1425CDBE0;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_14329CD90;
extern u8 g_rip_14329CDA0;
u64 F_1404FD934_sub_141FC7F60(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141FC7F60(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141FC7F60(u64, u64, u64, u64);
u64 F_141FCA68E_sub_141FCA880(u64, u64, u64, u64);
extern u8 g_rip_142BDD258;
extern u8 g_rip_14329CDB8;
extern u8 g_rip_14329CDA8;
u64 F_141FD4090_sub_141FD4070(u64, u64, u64, u64);
u64 F_141FDBAA0_sub_141FDBA20(u64, u64, u64, u64);
u64 F_141FDBEB0_sub_141FDBA20(u64, u64, u64, u64);
u64 F_141FDE060_sub_141FDBA20(u64, u64, u64, u64);
u64 F_141FE9BA0_sub_141FDBA20(u64, u64, u64, u64);
u64 F_141FDC43A_sub_141FDC3F0(u64, u64, u64, u64);
u64 F_141FDCFD0_sub_141FDCC20(u64, u64, u64, u64);
u64 F_141FDD280_sub_141FDCC20(u64, u64, u64, u64);
u64 F_141FCE2E0_sub_141FDE110(u64, u64, u64, u64);
u64 F_141FE3941_sub_141FE3946(u64, u64, u64, u64);
u64 F_141FE7570_sub_141FE7541(u64, u64, u64, u64);
u64 F_142029000_sub_141FE7890(u64, u64, u64, u64);
u64 F_14203A8E0_sub_141FE7970(u64, u64, u64, u64);
extern u8 g_rip_1428C6548;
u64 F_141FF4570_sub_141FEDD80(u64, u64, u64, u64);
extern u8 g_rip_1428C6540;
u64 F_14050EF1C_sub_141FEDF3B(u64, u64, u64, u64);
u64 F_141FEAC00_sub_141FEDF3B(u64, u64, u64, u64);
extern u8 g_rip_142BDD250;
u64 F_141FE4E00_sub_141FF4FA4(u64, u64, u64, u64);
u64 F_141FD63A0_sub_141FFA720(u64, u64, u64, u64);
u64 F_141FE7570_sub_141FFA760(u64, u64, u64, u64);

u64 sub_141FC0DCC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141FC0DCC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC1890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    *(u16*)(rbp - 0x79) = (u16)(r12);
    return rax;
}

u64 sub_141FC18FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC18FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x59);
    rax = F_14038CC20_sub_141FC18FC(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x100);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    return rax;
}

u64 sub_141FC1947(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdx = (u64)((u64)(&g_rip_1426B5071));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_141FC19D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FC1B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 4);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC1F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdi + 0x60) = (u16)(r15);
    rdx = (u64)(rbx + 0x58);
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rdi + 0x68) = (u16)(r15);
    rax = F_141F48700_sub_141FC1F00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x70);
    *(u16*)(rdi + 0x78) = (u16)(r15);
    rdx = (u64)(rbx + 0x70);
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rdi + 0x80) = (u16)(r15);
    rax = F_141F48700_sub_141FC1F00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rbx + 0x88) = (u16)(r15);
    return rax;
}

u64 sub_141FC1FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0x811c9dc5ULL);
    r8 = (u64)((u64)(&g_rip_1426B5071));
    rbx = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_141FC2EC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x48) = (u16)(r8);
    rcx = (u64)(rbp - 0x60);
    *(u16*)(rbp - 0x40) = (u16)(r8);
    *(u16*)(rbp - 0x38) = (u16)(r8);
    *(u16*)(rbp - 0x60) = (u16)(r8);
    *(u16*)(rbp - 0x58) = (u16)(r8);
    *(u16*)(rbp - 0x50) = (u16)(r8);
    rax = F_141FC4D50_sub_141FC2EC6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC3220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    return rax;
}

u64 sub_141FC3230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC3550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x88) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    return F_141FC3565_sub_141FC3550(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)(((*(u16*)(rsi + 0x20)) + (rdi)));
    zf = ((u16)(((*(u16*)(rsi + 0x20)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x20)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC36C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x54) = (u16)(6ULL);
    *(u16*)(rsp + 0x64) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x24) = (u16)(4ULL);
    rax = F_141FC7F60_sub_141FC36C2(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsi + 0x50);
    rdx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rdx + 0xc8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FC3727;
    r8 = (u64)((u64)(&g_rip_1428C4A88));
    return F_141FC362B_sub_141FC36C2(rcx, rdx, r8, r9);
    L_141FC3727:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x40))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x40)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x30))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x30)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x28) = (u16)(((*(u16*)(r14 + 0x28)) + (rax)));
    zf = ((u16)(((*(u16*)(r14 + 0x28)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x28)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r15) = (u16)(rbp);
    return F_141FC363A_sub_141FC36C2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC4E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC4E79;
    L_141FC4E62:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC4E70;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE20)))(rcx, rdx, r8, r9);
    L_141FC4E70:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC4E62;
    L_141FC4E79:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FC4E9D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C4E728));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC4E40(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_141FC4E9D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC50E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(r15));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(r15) = (u16)(r12);
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC5395(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx));
    r11 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(r11));
    r10 = (u64)(*(u16*)(rax + 0x38));
    rax = (u64)(*(u16*)(rcx + 0x18));
    r9 = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(r11);
    r8 = (u64)(*(u16*)(rax));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC5630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi + 0x18);
    rcx = (u64)(rdi);
    rax = F_141FC5880_sub_141FC5630(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC5645;
    rbx = (u64)(u32)(1ULL);
    L_141FC5645:;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC5657;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FC567F;
    goto L_141FC565C;
    L_141FC5657:;
    rcx = (u64)(rsp + 0x28);
    L_141FC565C:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC567F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC5630(rcx, rdx, r8, r9);
    L_141FC567F:;
    *(u16*)(rsp + 0x74) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC6650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (zf) goto L_141FC6662;
    r8 = (u64)(r15);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_141FC6650(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    L_141FC6662:;
    r15 = (u64)(*(u16*)(rsp + 0x80));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC6680;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    L_141FC6672:;
    rax = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdi + rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC6672;
    L_141FC6680:;
    rax = (u64)(*(u16*)(rbp + 0xa8));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC66B6;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FC66B4;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC66B6;
    L_141FC66B4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FC66B6:;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rsp + 0xb0) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0xb4) = (u16)((u32)(r14));
    return rax;
}

u64 sub_141FC69D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax*8 + 0x2b81075) = (u8)(((*(u8*)(rax + rax*8 + 0x2b81075)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 + 0x2b81075)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 + 0x2b81075)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC6C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000000) = (u16)(((*(u16*)(rax + 0x48000000)) ^ (0x29ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48000000)) ^ (0x29ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000000)) ^ (0x29ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000000) = (u16)(((*(u16*)(rax + 0x48000000)) - ((u64)(long long)(-0x39LL))));
    zf = ((u16)(*(u16*)(rax + 0x48000000)) == (u16)((u64)(long long)(-0x39LL))); cf = ((u16)(*(u16*)(rax + 0x48000000)) < (u16)((u64)(long long)(-0x39LL))); sf = ((u16)(((*(u16*)(rax + 0x48000000)) - ((u64)(long long)(-0x39LL)))) >> (15)) & 1; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) ^ (0ULL)));
    zf = ((u16)(((*(u16*)(rax)) ^ (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) ^ (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC78B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    rsi = (u64)(rdx);
    rax = (u64)(*(u16*)(r8 + 8));
    r14 = (u64)(rcx);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC7900;
    L_141FC78E0:;
    rdx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 + 3);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFDE8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC7918;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC78E0;
    L_141FC7900:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FC7902:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FC7918:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC7940;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)((u64)(&g_rip_1428C5110));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FC7940:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC7902;
    return rax;
}

u64 sub_141FC79C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0x10));
    rdi = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141FC79F8;
    L_141FC79D2:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(*(u16*)(rax + rbx*8));
    rsi = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD78)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC7A0F;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FC79D2;
    L_141FC79F8:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FC79FA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FC7A0F:;
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_141FC85C0_sub_141FC79C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC79FA;
    return rax;
}

u64 sub_141FC7F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_14329CDA0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141FC7F93;
    L_141FC7F87:;
    rax = (u64)((u64)(&g_rip_14329CD90));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FC7F93:;
    rcx = (u64)((u64)(&g_rip_14329CDA0));
    rax = F_1404FDC3C_sub_141FC7F60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_14329CDA0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FC7F87;
    rcx = (u64)((u64)(&g_rip_1425CDBE0));
    rax = F_1404FD934_sub_141FC7F60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14329CDA0));
    rax = F_1404FDBDC_sub_141FC7F60(rcx, rdx, r8, r9);
    goto L_141FC7F87;
    return rax;
}

u64 sub_141FC8DB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FC8DCD;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rdi = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)(0ULL);
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    L_141FC8DCD:;
    r14 = (u64)(*(u16*)(rbp - 0x50));
    return rax;
}

u64 sub_141FC900A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FCA0FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FCA880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x51) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x39) = (u16)(r13);
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rbp + 3) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x29) = (u16)((u32)(rdx));
    return F_141FCA68E_sub_141FCA880(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x41);
    return rax;
}

u64 sub_141FCBF17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12d0e8cULL)));
    zf = ((u32)((((u32)(rax)) + (0x12d0e8cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x12d0e8cULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCBF27;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCBF27:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCBFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCE250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE281;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE274;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE274:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE281:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE2A9;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE29C;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE29C:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE2A9:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE2D7;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE2C4;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE2C4:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE2D7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCE2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE36B;
    rcx = (u64)(*(u16*)(rdi + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE321;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE314;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE314:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE321:;
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE349;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE33C;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE33C:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE349:;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE35B;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE35B:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE36B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE3A1;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE394;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE394:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE3A1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCE3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE3E1;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE3D4;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE3D4:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE3E1:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE409;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE3FC;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE3FC:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE409:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE437;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE424;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE424:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE437:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCF8A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(r11 - 3);
    rsi = (u64)(u32)(rbx - 1);
    rsi = (u64)(u32)((((u32)(rsi)) >> (2ULL)));
    zf = ((u32)((((u32)(rsi)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r8 + 3);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    return rax;
}

u64 sub_141FD4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FD4090_sub_141FD4070(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD42DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1d6c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD42F4;
    *(u16*)(rbx + 0x1d70) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    L_141FD42F4:;
    { u16 _a = (u16)(*(u16*)(rax + 0x1da8)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FDBA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdi = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi + 0x3268);
    rax = F_141FE9BA0_sub_141FDBA20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDBA87;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141FDBEB0_sub_141FDBA20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141FDBAA0_sub_141FDBA20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDBA79;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDBA79;
    *(u16*)(rax + 8) = (u16)(((*(u16*)(rax + 8)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(rax + 8)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 8)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FDBA79:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141FDE060_sub_141FDBA20(rcx, rdx, r8, r9);
    L_141FDBA87:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141FDC3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xa4) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rax + 0xa0) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0xac) = (u16)(r15);
    *(u16*)(rax + 0xb4) = (u16)((u32)(r15));
    rax = (u64)(u32)(*(u16*)(rax + 0xb8));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffe09ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffe09ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffe09ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xbc) = (u8)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) | (9ULL)));
    zf = ((u32)((((u32)(rax)) | (9ULL))) == 0); sf = ((u32)((((u32)(rax)) | (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xbd) = (u8)(((*(u8*)(rbx + 0xbd)) & (0xfcULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbd)) & (0xfcULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbd)) & (0xfcULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    return F_141FDC43A_sub_141FDC3F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FDCC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FDCC6F;
    r14 = (u64)(rbx);
    L_141FDCC30:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rcx + r14)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FDCC64;
    rdx = (u64)(*(u16*)(rcx + r14 + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDCC52;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_141FDD280_sub_141FDCC20(rcx, rdx, r8, r9);
    goto L_141FDCC64;
    L_141FDCC52:;
    rdx = (u64)(*(u16*)(rcx + r14 + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDCC64;
    rcx = (u64)(rsi);
    rax = F_141FDCFD0_sub_141FDCC20(rcx, rdx, r8, r9);
    L_141FDCC64:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r14 = (u64)(((r14) + (0x40ULL)));
    zf = ((u64)(((r14) + (0x40ULL))) == 0); sf = ((u64)(((r14) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FDCC30;
    L_141FDCC6F:;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FDCC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 0x18));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rdx + 8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rdx + 0x10));
    r14 = (u64)(rdx);
    r13 = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDCCEA;
    rsi = (u64)(*(u16*)(rbx + 0x480));
    *(u16*)(rbx + 0x480) = (u16)(r15);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDCCE6;
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FDCCEA;
    rax = (u64)(*(u16*)(rsi + 0x38));
    r15 = (u64)(u32)(*(u16*)(rax + 0x1c));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDCCEA;
    r15 = (u64)(u32)(*(u16*)(rax + 0x18));
    goto L_141FDCCEA;
    L_141FDCCE6:;
    r15 = (u64)(u32)(*(u16*)(rbx + 8));
    L_141FDCCEA:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FDE110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x3268)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FDE193;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbx));
    L_141FDE140:;
    rax = (u64)(*(u16*)(rbp + 0x3270));
    rsi = (u64)(*(u16*)(rax + rdi + 8));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE17B;
    rcx = (u64)(rsi);
    rax = F_141FCE2E0_sub_141FDE110(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE16B;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDE16B:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FDE17B:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rbp + 0x3268)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FDE140;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141FDE193:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE0270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE0282;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE0282:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE02A1;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE02A1:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x38) = (u16)(r14);
    *(u16*)(rdi + 0x20) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(r14);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE02E5;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE02D8;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE02D8:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FE02E5:;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE02F7;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE02F7:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE0320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rdi = (u64)(rdx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_141FE3946(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141FE394C;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FE3951;
    L_141FE394C:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return F_141FE3941_sub_141FE3946(rcx, rdx, r8, r9);
    L_141FE3951:;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp - 0x40);
    return rax;
}

u64 sub_141FE3CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x10));
    *(u16*)(rdx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE7541(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FE7570_sub_141FE7541(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FE7570_sub_141FE7541(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FE7890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141FE7898;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE7898:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1ec0) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rbx + 0x1ed0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE78E5;
    *(u16*)(rbx + 0x1ec8) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE78D1;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE78D1:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1ed0) = (u16)(rdi);
    L_141FE78E5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142029000_sub_141FE7890(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FE7970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14203A8E0_sub_141FE7970(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1d8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE79B0;
    *(u16*)(rbx + 0x1d0) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE799C;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE799C:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d8) = (u16)(rdi);
    L_141FE79B0:;
    rcx = (u64)(*(u16*)(rbx + 0x248));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE79E9;
    *(u16*)(rbx + 0x240) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE79D5;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE79D5:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x248) = (u16)(rdi);
    L_141FE79E9:;
    rcx = (u64)(*(u16*)(rbx + 0x258));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE7A22;
    *(u16*)(rbx + 0x250) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE7A0E;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE7A0E:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x258) = (u16)(rdi);
    L_141FE7A22:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FEB000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FEB019;
    L_141FEB005:;
    { u16 _a = (u16)(*(u16*)(rcx - 2)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rcx - 2);
    if (zf) goto L_141FEB019;
    rcx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FEB005;
    return rax;
    L_141FEB019:;
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_141FEB720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u8)(rsi));
    r15 = (u64)(u32)((((u32)(r15)) << (6ULL)));
    zf = ((u32)((((u32)(r15)) << (6ULL))) == 0); sf = ((u32)((((u32)(r15)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xc0ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xc0ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0xc0ULL)));
    zf = ((u32)((((u32)(r8)) & (0xc0ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    r15 = (u64)(u32)((((u32)(r15)) << (6ULL)));
    zf = ((u32)((((u32)(r15)) << (6ULL))) == 0); sf = ((u32)((((u32)(r15)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) >> (2ULL)));
    zf = ((u32)((((u32)(r10)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FEBB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r11 = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx);
    r11 = (u64)(((r11) + (rcx)));
    zf = ((u64)(((r11) + (rcx))) == 0); sf = ((u64)(((r11) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rcx);
    rdx = (u64)(r11 - 1);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FEBBDE;
    L_141FEBB40:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEBB4E;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FEBBDE;
    L_141FEBB4E:;
    rax = (u64)(u32)(*(u16*)(r8));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEBBDE;
    r8 = (u64)(((r8) + (2ULL)));
    zf = ((u64)(((r8) + (2ULL))) == 0); sf = ((u64)(((r8) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141FEBB70;
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(u32)(1ULL);
    goto L_141FEBBD2;
    L_141FEBB70:;
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141FEBBA2;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FEBB88;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FEBBD2;
    L_141FEBB88:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3fULL)));
    zf = ((u8)((((u8)(rax)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x40ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x40ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x40ULL)); sf = ((u8)((((u8)(rcx)) - (0x40ULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x80ULL)));
    zf = ((u8)((((u8)(rax)) + (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10) = (u8)((u8)(rcx));
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(2ULL);
    goto L_141FEBBD2;
    L_141FEBBA2:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FEBBAB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FEBBD2;
    L_141FEBBAB:;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x20ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x20ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x20ULL)); sf = ((u8)((((u8)(rcx)) - (0x20ULL))) >> (7)) & 1; of = 0;
    *(u8*)(r10) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3fULL)));
    zf = ((u8)((((u8)(rax)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x3fULL)));
    zf = ((u8)((((u8)(rcx)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x80ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x80ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x80ULL)));
    zf = ((u8)((((u8)(rax)) + (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 1) = (u8)((u8)(rcx));
    *(u8*)(r10 + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(3ULL);
    L_141FEBBD2:;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141FEBB40;
    L_141FEBBDE:;
    *(u8*)(r10) = (u8)(0ULL);
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r10)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)((u32)(r10));
    return rax;
    return rax;
}

u64 sub_141FEDD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8 + 0x3328) = (u16)(rax);
    *(u16*)(r8 + 0x3320) = (u16)(rax);
    rax = (u64)(*(u16*)(r8 + 0x1d18));
    *(u8*)(r8 + 0x32fc) = (u8)(1ULL);
    *(u16*)(r8 + 0x3300) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c8));
    *(u16*)(r8 + 0x3338) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FEDDC5;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x3340));
    L_141FEDDC5:;
    *(u16*)(r8 + 0x333c) = (u16)((u32)(rdx));
    *(u16*)(r8 + 0x3330) = (u16)(0x7f7fffffULL);
    *(u8*)(r8 + 0x3334) = (u8)(1ULL);
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)((u64)(&g_rip_1428C6548));
    rax = F_141FF4570_sub_141FEDD80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FEDF3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0x33ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0x33ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0x33ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3328) = (u16)(r14);
    *(u16*)(rbx + 0x3320) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rax + 0x1c8));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3340));
    *(u16*)(rbx + 0x333c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x3338) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x3330) = (u16)(0x7f7fffffULL);
    *(u8*)(rbx + 0x3334) = (u8)(1ULL);
    rax = F_14050EF1C_sub_141FEDF3B(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3308) = (u16)(rax);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE027;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u8 _a = (u8)(*(u8*)(rbx + 0x32fc)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE027;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE027;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FEE027;
    rdx = (u64)((u64)(&g_rip_1428C6540));
    rax = F_141FEAC00_sub_141FEDF3B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE027;
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(*(u16*)(r8 + 0x1d18));
    *(u8*)(r8 + 0x32fc) = (u8)(1ULL);
    *(u16*)(r8 + 0x3300) = (u16)(2ULL);
    *(u16*)(r8 + 0x3328) = (u16)(r14);
    *(u16*)(r8 + 0x3320) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x1c8));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x3340));
    *(u16*)(r8 + 0x333c) = (u16)((u32)(rcx));
    *(u16*)(r8 + 0x3338) = (u16)((u32)(rdx));
    *(u16*)(r8 + 0x3330) = (u16)(0x7f7fffffULL);
    *(u8*)(r8 + 0x3334) = (u8)(1ULL);
    *(u16*)(rbx + 0x3308) = (u16)(rax);
    L_141FEE027:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE08B;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u8 _a = (u8)(*(u8*)(rdx + 0x32fc)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE08B;
    rax = (u64)(*(u16*)(rdx + 0x1d18));
    *(u8*)(rdx + 0x32fc) = (u8)(1ULL);
    *(u16*)(rdx + 0x3300) = (u16)(4ULL);
    *(u16*)(rdx + 0x3328) = (u16)(r14);
    *(u16*)(rdx + 0x3320) = (u16)(r14);
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c8));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3340));
    *(u16*)(rdx + 0x333c) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x3338) = (u16)((u32)(rcx));
    *(u16*)(rdx + 0x3330) = (u16)(0x7f7fffffULL);
    *(u8*)(rdx + 0x3334) = (u8)(1ULL);
    L_141FEE08B:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FEE730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE742;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FEE742:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE767;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE767;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FEE767:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FF13B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x2090)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FF1920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FF37C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_141FF3F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rdx + 0x1e88) = (u16)((u32)(rax));
    rax = (u64)(rcx - 2);
    r8 = (u64)(*(u16*)(rdx + 0x1e90));
    rcx = (u64)(rax + rax*2);
    rax = (u64)((long long)(short)(*(u16*)(r8 + rcx*4)));
    r11 = (u64)(rax + rax*2);
    { u16 _a = (u16)(*(u16*)(rdi + r11*4)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(u32)(*(u16*)(rdi + r11*4 + 8));
    if (!zf) goto L_141FF3F76;
    rax = (u64)(u32)(*(u16*)(rdi + r11*4 + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF3F57;
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 + 4));
    *(u16*)(r9 + rdx + 0x1638) = (u16)((u32)(rax));
    goto L_141FF3F76;
    L_141FF3F57:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF3F76;
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 + 4));
    *(u16*)(r9 + rdx + 0x1638) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 + 8));
    *(u16*)(r9 + rdx + 0x163c) = (u16)((u32)(rax));
    L_141FF3F76:;
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 0x1e88)));
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rdx + 0x1e88) = (u16)((u32)(rax));
    rax = (u64)(rcx - 2);
    return rax;
}

u64 sub_141FF4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    r8 = (u64)(*(u16*)(rcx + 0x1d18));
    rdx = (u64)((long long)(short)(*(u16*)(r8 + 0x250)));
    rax = (u64)(*(u16*)(r8 + 0x258));
    rcx = (u64)(u32)(*(u16*)(rax + rdx*4 - 4));
    rax = (u64)(u32)(rdx - 1);
    *(u16*)(r8 + 0x250) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x23c) = (u16)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_141FF4210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_14329CDA8));
    rsi = (u64)(u32)((u32)(rcx));
    rdi = (u64)(*(u16*)(rax + 0x1d18));
    rbx = (u64)(rax + 0x1ea8);
    rax = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141FF4FA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141FF4FB1;
    rax = F_141FE4E00_sub_141FF4FA4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1c90));
    L_141FF4FB1:;
    r14 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0xe8) = (u16)(rsi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(r15);
    return rax;
}

u64 sub_141FF99B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x63) = (u8)(((*(u8*)(rbp + 0x63)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x63)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x63)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FF9CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_141FFA580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141FFA720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    if (zf) goto L_141FFA751;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFA751;
    { u16 _a = (u16)(*(u16*)(rax + 0x400)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FFA751;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1d7a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FFA751;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD63A0_sub_141FFA720(rcx, rdx, r8, r9);
    L_141FFA751:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141FFA760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(*(u16*)(rcx + 0x1d18));
    return F_141FE7570_sub_141FFA760(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_142C4E5B0;
extern u8 g_rip_142C4E5B1;
u64 F_14020ACA0_sub_141FC06B0(u64, u64, u64, u64);
u64 F_14027CD60_sub_141FC06B0(u64, u64, u64, u64);
u64 F_141F48700_sub_141FC06B0(u64, u64, u64, u64);
u64 F_141FA5C10_sub_141FC06B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC07F0(u64, u64, u64, u64);
u64 F_141FA7760_sub_141FC07F0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141FC3E4B(u64, u64, u64, u64);
u64 F_141F48700_sub_141FC3E4B(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC4E89(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
u64 F_14020AD90_sub_141FC65D0(u64, u64, u64, u64);
u64 F_140215D70_sub_141FC65D0(u64, u64, u64, u64);
u64 F_14039B870_sub_141FC65D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC65D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC66D0(u64, u64, u64, u64);
u64 F_140215D70_sub_141FC66D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC6F10(u64, u64, u64, u64);
u64 F_14038CC20_sub_141FC6F10(u64, u64, u64, u64);
extern u8 g_rip_1426B5070;
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D00E0;
extern u8 g_rip_1425F1A48;
extern u8 g_rip_1426A3FB8;
extern u8 g_rip_1428C4FF0;
extern u8 g_rip_1428C5008;
extern u8 g_rip_1428C5020;
extern u8 g_rip_1428C5040;
extern u8 g_rip_142BE7E20;
u64 F_14020AD90_sub_141FC8450(u64, u64, u64, u64);
u64 F_1403A0F10_sub_141FC8450(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC8450(u64, u64, u64, u64);
u64 F_141FCB740_sub_141FC8450(u64, u64, u64, u64);
u64 F_141FCE440_sub_141FCE110(u64, u64, u64, u64);
u64 F_141FD4880_sub_141FD4233(u64, u64, u64, u64);
u64 F_141FEADF0_sub_141FD4233(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FDAFF1(u64, u64, u64, u64);
u64 F_1420016F0_sub_141FDE3EE(u64, u64, u64, u64);
u64 F_141FDBAA0_sub_141FE3650(u64, u64, u64, u64);
u64 F_141FDD280_sub_141FE3650(u64, u64, u64, u64);
extern u8 g_rip_1428C5830;
u64 F_141FE9BA0_sub_141FE7290(u64, u64, u64, u64);
u64 F_142002E80_sub_141FE7415(u64, u64, u64, u64);
u64 F_142002CA0_sub_141FEDA90(u64, u64, u64, u64);
u64 F_141FF33E0_sub_141FF3770(u64, u64, u64, u64);
u64 F_142002DE0_sub_141FF4791(u64, u64, u64, u64);

u64 sub_141FC0620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    rsi = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FC067C;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rsi)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(r14);
    *(u16*)(rdx + 8) = (u16)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FC067C:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = (u64)(0xc30c30c30c30c30dULL);
    *(u16*)(rcx + 8) = (u16)(r14);
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0x2a0ULL)));
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x68) = (u16)(r12);
    rbx = (u64)(rcx + rdi);
    return rax;
}

u64 sub_141FC06B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(rcx + rdx);
    rcx = (u64)(*(u16*)(r15 + 0x10));
    r12 = (u64)(((long long)(r12) >> (9ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (9ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (9ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FC06D6;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141FC0738;
    L_141FC06D6:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4E5B0));
    rcx = (u64)((u64)(&g_rip_142C4E5B1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC0706;
    L_141FC06F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC06F0;
    L_141FC0706:;
    rcx = (u64)(((long long)(r12) * (long long)(0x2a0ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_142C4E5B0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141FC06B0(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    L_141FC0738:;
    rbp = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC07CD;
    rdi = (u64)(((rdi) + (0x250ULL)));
    zf = ((u64)(((rdi) + (0x250ULL))) == 0); sf = ((u64)(((rdi) + (0x250ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbp + 0x298);
    L_141FC0752:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC07AC;
    rdx = (u64)(rdi - 0x250);
    rcx = (u64)(rbp);
    rax = F_141FA5C10_sub_141FC06B0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x128);
    rcx = (u64)(rsi - 0x170);
    rax = F_141FA5C10_sub_141FC06B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi - 0x48);
    rdx = (u64)(rdi);
    rax = F_14027CD60_sub_141FC06B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rsi - 0x10);
    *(u16*)(rsi - 0x20) = (u16)(rax);
    rdx = (u64)(rdi + 0x38);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsi - 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rsi - 8) = (u16)(r14);
    *(u16*)(rsi) = (u16)(r14);
    rax = F_141F48700_sub_141FC06B0(rcx, rdx, r8, r9);
    L_141FC07AC:;
    rdi = (u64)(((rdi) + (0x2a0ULL)));
    zf = ((u64)(((rdi) + (0x2a0ULL))) == 0); sf = ((u64)(((rdi) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0x2a0ULL)));
    zf = ((u64)(((rbp) + (0x2a0ULL))) == 0); sf = ((u64)(((rbp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x2a0ULL)));
    zf = ((u64)(((rsi) + (0x2a0ULL))) == 0); sf = ((u64)(((rsi) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x250);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC0752;
    L_141FC07CD:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC07F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x2a0ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC0829;
    L_141FC0815:;
    rcx = (u64)(rbx);
    rax = F_141FA7760_sub_141FC07F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x2a0ULL)));
    zf = ((u64)(((rbx) + (0x2a0ULL))) == 0); sf = ((u64)(((rbx) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC0815;
    L_141FC0829:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FC084D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C4E5B0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC07F0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_141FC084D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC3E4B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x3345fe23ULL);
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0x7cULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0x7cULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(*(u16*)(rsi + rdi + 0x18));
    if ((sf != of)) goto L_141FC3E99;
    *(u16*)(rdi + 0x28) = (u16)(((*(u16*)(rdi + 0x28)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 0x28)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x28)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rsi + rdi + 0x20));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + rdi + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)(rdi + 0x30);
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rdi + 0x20) = (u16)(r8);
    *(u16*)(rsi + rdi + 0x18) = (u16)(rax);
    *(u16*)(rsi + rdi + 0x28) = (u16)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141FC3EA6;
    L_141FC3E99:;
    r8 = (u64)(*(u16*)(rsi + rdi + 0x20));
    rax = F_1401FFE10_sub_141FC3E4B(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FC3EA6:;
    rcx = (u64)(rdi + 0x40);
    *(u16*)(rdi + 0x48) = (u16)(r8);
    rdx = (u64)(rdi + 0x40);
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x50) = (u16)(r8);
    rax = F_141F48700_sub_141FC3E4B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x58);
    rdx = (u64)(rdi + 0x58);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x60) = (u16)(rax);
    *(u16*)(rdi + 0x68) = (u16)(rax);
    rax = F_141F48700_sub_141FC3E4B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x70);
    rdx = (u64)(rdi + 0x70);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x78) = (u16)(rax);
    *(u16*)(rdi + 0x80) = (u16)(rax);
    return rax;
}

u64 sub_141FC4E89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC4E89(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC65D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 8) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbp = (u64)(rcx);
    *(u16*)(r11 - 0x20) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(r11 - 0x80) = (u16)(rax);
    *(u16*)(r11 - 0x78) = (u16)(rax);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FC66AA;
    r8 = (u64)(*(u16*)(rcx + 0x90));
    rdx = (u64)(r11 - 0x70);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx + 0xb0));
    *(u16*)(r11 - 0x10) = (u16)(rsi);
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0xa8));
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(((rsi) + (r8)));
    zf = ((u64)(((rsi) + (r8))) == 0); sf = ((u64)(((rsi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x18) = (u16)(rdi);
    r9 = (u64)(rsi);
    *(u16*)(r11 - 0x28) = (u16)(r15);
    r9 = (u64)(((r9) - (rbx)));
    zf = ((u64)(r9) == (u64)(rbx)); cf = ((u64)(r9) < (u64)(rbx)); sf = ((u64)(((r9) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14039B870_sub_141FC65D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(rdi);
    r15 = (u64)(((r15) - (rcx)));
    zf = ((u64)(r15) == (u64)(rcx)); cf = ((u64)(r15) < (u64)(rcx)); sf = ((u64)(((r15) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_141FC6662;
    r8 = (u64)(r15);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_141FC65D0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    L_141FC6662:;
    r15 = (u64)(*(u16*)(rsp + 0x80));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC6680;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    L_141FC6672:;
    rax = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdi + rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC6672;
    L_141FC6680:;
    rax = (u64)(*(u16*)(rbp + 0xa8));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC66B6;
    L_141FC66AA:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FC66B4;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC66B6;
    L_141FC66B4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FC66B6:;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rsp + 0xb0) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0xb4) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x50) = (u16)(1ULL);
    rax = F_140215D70_sub_141FC65D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6704;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    if (zf) goto L_141FC672E;
    goto L_141FC6707;
    L_141FC6704:;
    rax = (u64)(u32)((u8)(rcx));
    L_141FC6707:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6711;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FC6716;
    L_141FC6711:;
    rcx = (u64)(rsp + 0x50);
    L_141FC6716:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0xb0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    L_141FC672E:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC673B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FC676C;
    goto L_141FC6740;
    L_141FC673B:;
    rcx = (u64)(rsp + 0x50);
    L_141FC6740:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6763;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC65D0(rcx, rdx, r8, r9);
    L_141FC6763:;
    *(u16*)(rsp + 0x50) = (u16)(1ULL);
    L_141FC676C:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC6795;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC65D0(rcx, rdx, r8, r9);
    L_141FC6795:;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FC66D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140215D70_sub_141FC66D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6704;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    if (zf) goto L_141FC672E;
    goto L_141FC6707;
    L_141FC6704:;
    rax = (u64)(u32)((u8)(rcx));
    L_141FC6707:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6711;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FC6716;
    L_141FC6711:;
    rcx = (u64)(rsp + 0x50);
    L_141FC6716:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0xb0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    L_141FC672E:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC673B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FC676C;
    goto L_141FC6740;
    L_141FC673B:;
    rcx = (u64)(rsp + 0x50);
    L_141FC6740:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6763;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC66D0(rcx, rdx, r8, r9);
    L_141FC6763:;
    *(u16*)(rsp + 0x50) = (u16)(1ULL);
    L_141FC676C:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC6795;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC66D0(rcx, rdx, r8, r9);
    L_141FC6795:;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FC6F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC6F3B;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FC6F3B:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC6F64;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC6F10(rcx, rdx, r8, r9);
    L_141FC6F64:;
    rcx = (u64)(rbp - 0x69);
    rax = F_14038CC20_sub_141FC6F10(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x100);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC76C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141FC76C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC76C0;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    return rax;
}

u64 sub_141FC8450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xfeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC8469;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rbx + rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141FC8450(rcx, rdx, r8, r9);
    L_141FC8469:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax + rbx*2) = (u16)((u16)(rdi));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    *(u16*)(r13) = (u16)(rax);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC84AF;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC8450(rcx, rdx, r8, r9);
    L_141FC84AF:;
    rcx = (u64)(rbp - 0x28);
    rax = F_1403A0F10_sub_141FC8450(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rbp + rcx - 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1A48));
    *(u16*)(rbp + 0x50) = (u16)(rax);
    { u16 _r = (u16)(*(u16*)(rbp - 0x60)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC84F4;
    rcx = (u64)(*(u16*)(rbp - 0x70));
    rdx = (u64)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC8450(rcx, rdx, r8, r9);
    L_141FC84F4:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC8513;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC8450(rcx, rdx, r8, r9);
    L_141FC8513:;
    rcx = (u64)(*(u16*)(r13));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC8525;
    rdx = (u64)((u64)(&g_rip_1428C4FF0));
    goto L_141FC8552;
    L_141FC8525:;
    rdx = (u64)((u64)(&g_rip_1428C5008));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC8540;
    rdx = (u64)((u64)(&g_rip_1428C5020));
    goto L_141FC8552;
    L_141FC8540:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    *(u16*)(r13 + 8) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC859C;
    rdx = (u64)((u64)(&g_rip_1428C5040));
    L_141FC8552:;
    rcx = (u64)(rsp + 0x30);
    rax = F_141FCB740_sub_141FC8450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC8579;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FC8579:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC8598;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC8450(rcx, rdx, r8, r9);
    L_141FC8598:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC859E;
    L_141FC859C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FC859E:;
    r11 = (u64)(rsp + 0x210);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCA320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    r9 = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u8*)(rsp + 0x10) = (u8)((u8)(rdx));
    if ((!cf && !zf)) { r8 = (u64)(rax); }
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FCA340;
    L_141FCA338:;
    rax = (u64)(0xffffffffffffffffULL);
    return rax;
    L_141FCA340:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rax); }
    L_141FCA350:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FCA352:;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FCA378;
    rdx = (u64)(*(u16*)(r9));
    rcx = (u64)(u32)(*(u8*)(rsp + rax + 0x10));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FCA36E;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141FCA352;
    L_141FCA36E:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCA338;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    goto L_141FCA350;
    L_141FCA378:;
    rax = (u64)(r8);
    return rax;
    return rax;
}

u64 sub_141FCD8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x4f) = (u8)(((*(u8*)(rcx - 0x4f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x4f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x4f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (*(u16*)(rbx + 0x4890846))));
    zf = ((u32)((((u32)(rcx)) & (*(u16*)(rbx + 0x4890846)))) == 0); sf = ((u32)((((u32)(rcx)) & (*(u16*)(rbx + 0x4890846)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rsi + 0x108) = (u16)((*(u16*)(rsi + 0x108)) + 1); zf = ((u16)(*(u16*)(rsi + 0x108)) == 0);
    *(u16*)(rsi + 0x4c) = (u16)((u32)(r12));
    *(u16*)(rsi + 0x44) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0x48) = (u16)(0x7f7fffffULL);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0x108)));
    rax = (u64)(*(u16*)(rsi + 0x110));
    r10 = (u64)(u32)(*(u16*)(rax + rcx*4 - 4));
    r10 = (u64)(u32)((~((u32)(r10))));
    rdx = (u64)(u32)((u32)(r10));
    L_141FCD910:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FCD923;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FCD923;
    { u8 _a = (u8)(*(u8*)(r8 + 1)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rdx = (u64)(u32)((u32)(r10)); }
    L_141FCD923:;
    rcx = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((u8)(r9));
    r9 = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r14 + rcx*4))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r14 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r14 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FCD910;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(u32)((~((u32)(rdx))));
    { u16 _a = (u16)(*(u16*)(rax + 0x1d6c)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FCD957;
    *(u16*)(rax + 0x1d70) = (u16)((u32)(rdx));
    L_141FCD957:;
    { u16 _a = (u16)(*(u16*)(rax + 0x1da8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FCD966;
    *(u8*)(rax + 0x1dac) = (u8)(1ULL);
    L_141FCD966:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(r15 + 0x1a88);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + 0x328) = (u16)(rbp);
    *(u16*)(rsi + 0x94) = (u16)((u32)(rdx));
    *(u16*)(rsi + 0xac) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0xb0) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0xb4) = (u16)(0x3f000000ULL);
    *(u16*)(rsi + 0xb8) = (u16)(0x3f000000ULL);
    *(u16*)(rsi + 0xe8) = (u16)(0xffffULL);
    *(u16*)(rsi + 0xec) = (u16)((u32)(r12));
    *(u16*)(rsi + 0xf4) = (u16)(0xf0f0f0fULL);
    *(u16*)(rsi + 0x100) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0x104) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0xf8) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0xfc) = (u16)(0x7f7fffffULL);
    *(u16*)(rsi + 0x2e8) = (u16)(r12);
    *(u16*)(rsi + 0x2f0) = (u16)(0xbf800000ULL);
    *(u16*)(rsi + 0x31c) = (u16)(0x3f800000ULL);
    *(u16*)(rsi + 0x318) = (u16)(0x3f800000ULL);
    *(u16*)(rsi + 0x320) = (u16)((u32)(r12));
    *(u16*)(rsi + 0x45a) = (u16)((u16)(r12));
    *(u16*)(rbp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rsi + 0x328));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCE110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141FCE132;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE125;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE125:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE132:;
    rcx = (u64)(*(u16*)(rbx + 0x1d00));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE15D;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE150;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE150:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE15D:;
    rcx = (u64)(*(u16*)(rbx + 0x1cf0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE188;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE17B;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE17B:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE188:;
    rcx = (u64)(*(u16*)(rbx + 0x1ce0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE1B3;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE1A6;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE1A6:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE1B3:;
    rcx = (u64)(*(u16*)(rbx + 0x1cd0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE1DE;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE1D1;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE1D1:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE1DE:;
    rcx = (u64)(*(u16*)(rbx + 0x1cc0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE209;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE1FC;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE1FC:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE209:;
    rcx = (u64)(rbx + 0x1558);
    rax = F_141FCE440_sub_141FCE110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1550));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE246;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE233;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE233:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE246:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCE7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc0eaa3ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rbx + 0xc0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE7E6;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCE7D3;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCE7D3:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCE7E6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FCF2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141FD4233(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (1ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rcx*4 - 4));
    rcx = (u64)(r9);
    rax = F_141FEADF0_sub_141FD4233(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x1d6c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD4253;
    *(u16*)(rbx + 0x1d70) = (u16)((u32)(rax));
    L_141FD4253:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1da8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD4262;
    *(u8*)(rbx + 0x1dac) = (u8)(1ULL);
    L_141FD4262:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FD4880_sub_141FD4233(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD54FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(r11) = (u16)((u32)(rax));
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r10)); }
    *(u16*)(r9) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FD91F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x30) = (u8)(((*(u8*)(rdi + 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141FD987B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x31) = (u8)(((*(u8*)(rbx + rcx*4 - 0x31)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x31)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x31)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rax = (u64)(r12); }
    return rax;
}

u64 sub_141FDAFF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDB025;
    L_141FDAFF5:;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FDB008;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FDB008;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rbx = (u64)(u32)((u32)(r9)); }
    L_141FDB008:;
    rcx = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)((u8)(r8));
    r8 = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (8ULL)));
    zf = ((u32)((((u32)(rbx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(r10 + rcx*4))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r10 + rcx*4)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r10 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDAFF5;
    L_141FDB025:;
    rbx = (u64)(u32)((~((u32)(rbx))));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FDB0C9;
    rdi = (u64)(u32)(rbp + 1);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDB045;
    rax = (u64)(u32)((u32)(r12));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FDB04A;
    L_141FDB045:;
    rax = (u64)(u32)(8ULL);
    L_141FDB04A:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FDB0C4;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDB066;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDB066:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDB0B6;
    r8 = (u64)((long long)(i32)((u32)(rbp)));
    rdx = (u64)(r13);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141FDAFF1(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDB0A6;
    *(u16*)(rdx + 0x3b0) = (u16)((*(u16*)(rdx + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rdx + 0x3b0)) == 0);
    L_141FDB0A6:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FDB0B6:;
    r13 = (u64)(rsi);
    r12 = (u64)(u32)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    L_141FDB0C4:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141FDB0C9:;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    return rax;
}

u64 sub_141FDE3EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax + rax + 0x74010000)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE40E;
    { u8 _r = (u8)(*(u8*)(rax + 0xbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE40E;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141FDE410;
    L_141FDE40E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FDE410:;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbx + 0x80));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE446;
    rdx = (u64)(u32)(*(u16*)(rbp + 0xc));
    rcx = (u64)(rbp);
    cf = ((u32)((u32)(rdx)) >> ((0x18ULL) & 31)) & 1;
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL << ((0x18ULL) & 31))));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420016F0_sub_141FDE3EE(rcx, rdx, r8, r9);
    L_141FDE446:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE1AD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x39) = (u8)(((*(u8*)(rbp + 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141FE3650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE3664;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE3664:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x3290) = (u16)(rbx);
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(*(u16*)(rdi + 0x32d0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE36BF;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FE36BF;
    L_141FE3691:;
    r8 = (u64)((long long)(short)(*(u16*)(rcx - 4)));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x14) = (u16)((u32)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x32c8)));
    rdx = (u64)(*(u16*)(rdi + 0x32d0));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) { rcx = (u64)(r8); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE3691;
    L_141FE36BF:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1cb8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FE36F9;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(rbx);
    L_141FE36D0:;
    rdx = (u64)(*(u16*)(rdi + 0x1cc0));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rdx + rsi));
    rax = F_141FDD280_sub_141FE3650(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x1cb8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FE36D0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141FE36F9:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FDBAA0_sub_141FE3650(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FE7290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(rcx));
    r8 = (u64)(rcx + 1);
    r10 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(u32)((u32)(r10));
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE72E0;
    r11 = (u64)((u64)(&g_rip_1428C5830));
    L_141FE72B0:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FE72C3;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FE72C3;
    { u8 _a = (u8)(*(u8*)(r8 + 1)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rdx = (u64)(u32)((u32)(r10)); }
    L_141FE72C3:;
    rcx = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((u8)(r9));
    r9 = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(r11 + rcx*4))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r11 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(r11 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE72B0;
    L_141FE72E0:;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(u32)((~((u32)(rdx))));
    rcx = (u64)(((rcx) + (0x1cf8ULL)));
    zf = ((u64)(((rcx) + (0x1cf8ULL))) == 0); sf = ((u64)(((rcx) + (0x1cf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FE9BA0_sub_141FE7290(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FE7415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141FE741C;
    rax = (u64)(u32)(8ULL);
    L_141FE741C:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002E80_sub_141FE7415(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141FEDA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(r15 + 0x32a8);
    rdx = (u64)(u32)((u32)(rbx));
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002CA0_sub_141FEDA90(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x32a8) = (u16)((u32)(rbx));
    r8 = (u64)(rsi);
    r14 = (u64)(*(u16*)(r15 + 0x32b0));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x88) = (u16)(r14);
    return rax;
}

u64 sub_141FEDE17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(rbp - 0xeee1800)); *(u16*)(rbp - 0xeee1800) = (u16)(_xt); }
    return rax;
}

u64 sub_141FF3770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141FF3778;
    *(u16*)(rbx + 0x1d70) = (u16)((u32)(rax));
    L_141FF3778:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1da8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FF3790;
    *(u8*)(rbx + 0x1dac) = (u8)(1ULL);
    goto L_141FF3790;
    rax = (u64)(u32)(*(u16*)(r9 + 0x164));
    L_141FF3790:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141FF33E0_sub_141FF3770(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)(0x1fbdda17ULL);
    if ((!zf && (sf == of))) goto L_141FF37BB;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rcx - 0x19)) - (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FF37BC;
    rax = (u64)(u32)(1ULL);
    L_141FF37BB:;
    return rax;
    L_141FF37BC:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    return rax;
    return rax;
}

u64 sub_141FF43F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rax + 0x1d18));
    rbx = (u64)(((rbx) + (0x108ULL)));
    zf = ((u64)(((rbx) + (0x108ULL))) == 0); sf = ((u64)(((rbx) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    r8 = (u64)((u64)(&g_rip_1428C5830));
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    r9 = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(u32)(*(u16*)(r9 + rdx*4 - 4));
    rdi = (u64)(u32)((~((u32)(rdi))));
    rcx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x31));
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x32));
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x33));
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdi));
    rdi = (u64)(u32)((((u32)(rdi)) >> (8ULL)));
    zf = ((u32)((((u32)(rdi)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_141FF4791(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rdi);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142002DE0_sub_141FF4791(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rbx));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FF5BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x12a71f0ULL) - (cf ? 1 : 0)));
    rbp = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    r12 = (u64)(rdx);
    r13 = (u64)(rcx);
    r15 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1628));
    r14 = (u64)(u32)(rbp + 7);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FF5C33;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r14));
    L_141FF5BE1:;
    rax = (u64)(*(u16*)(rbx + 0x1630));
    rdi = (u64)(*(u16*)(rsi + rax));
    { u16 _r = (u16)(*(u16*)(rdi + 4)) & (u16)(0x400ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FF5C1D;
    rax = (u64)(*(u16*)(rbx + 0x15c0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF5C09;
    rdx = (u64)(r13);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141FF5C09:;
    rax = (u64)(*(u16*)(rbx + 0x1608));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF5C1D;
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141FF5C1D:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1628));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FF5BE1;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    L_141FF5C33:;
    r15 = (u64)(*(u16*)(rsp + 0x58));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FF5C8A;
    L_141FF5C40:;
    rax = (u64)(*(u16*)(rbx + 0x1630));
    rdi = (u64)(*(u16*)(r14 + rax));
    { u16 _r = (u16)(*(u16*)(rdi + 4)) & (u16)(0x400ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FF5C7C;
    rax = (u64)(*(u16*)(rbx + 0x15c8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF5C68;
    rdx = (u64)(r13);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141FF5C68:;
    rax = (u64)(*(u16*)(rbx + 0x1610));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF5C7C;
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141FF5C7C:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x1628)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FF5C40;
    L_141FF5C8A:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FFF950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (0xfULL)));
    zf = ((u32)((((u32)(rbx)) << (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

extern u8 g_rip_1428C3A40;
u64 F_1404E0940_sub_141FC0390(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FC0390(u64, u64, u64, u64);
u64 F_14226E050_sub_141FC0390(u64, u64, u64, u64);
extern u8 g_rip_1425FDD54;
extern u8 g_rip_14277814C;
u64 F_1404E0910_sub_141FC04C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FC04C0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FC04C0(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FC04C0(u64, u64, u64, u64);
u64 F_14226E050_sub_141FC04C0(u64, u64, u64, u64);
extern u8 g_rip_1426A7168;
extern u8 g_rip_1428C4EB0;
u64 F_141FD4090_sub_141FCF0E7(u64, u64, u64, u64);
u64 F_141FF4E10_sub_141FD2990(u64, u64, u64, u64);
u64 F_142002900_sub_141FD2990(u64, u64, u64, u64);
extern u8 g_rip_1428C5D60;
extern u8 g_rip_1428C5D78;
u64 F_141FD68A0_sub_141FD329F(u64, u64, u64, u64);
u64 F_141FDC1C0_sub_141FD329F(u64, u64, u64, u64);
u64 F_141FDD280_sub_141FD329F(u64, u64, u64, u64);
u64 F_141FDE200_sub_141FD329F(u64, u64, u64, u64);
u64 F_141FE0860_sub_141FD329F(u64, u64, u64, u64);
u64 F_141FE9BA0_sub_141FD329F(u64, u64, u64, u64);
extern u8 g_rip_C2C33C34;
u64 F_141FD3D60_sub_141FD3C2E(u64, u64, u64, u64);
u64 F_141FE8520_sub_141FD3C2E(u64, u64, u64, u64);
u64 F_141FD3D60_sub_141FD3C70(u64, u64, u64, u64);
u64 F_141FEADF0_sub_141FD3C70(u64, u64, u64, u64);
u64 F_141FD3D60_sub_141FD3D00(u64, u64, u64, u64);
u64 F_141FE8520_sub_141FD3D00(u64, u64, u64, u64);
u64 F_141FFA360_sub_141FD3E40(u64, u64, u64, u64);
u64 F_141FD3D60_sub_141FD4C80(u64, u64, u64, u64);
u64 F_141FE8520_sub_141FD4C80(u64, u64, u64, u64);
u64 F_141FD3D60_sub_141FD4D20(u64, u64, u64, u64);
u64 F_141FEADF0_sub_141FD4D20(u64, u64, u64, u64);
u64 F_141FD3D60_sub_141FD4D80(u64, u64, u64, u64);
u64 F_141FE8520_sub_141FD4D80(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FD7060(u64, u64, u64, u64);
u64 F_141FEADF0_sub_141FD7060(u64, u64, u64, u64);
u64 F_141FDCF83_sub_141FDCEF4(u64, u64, u64, u64);
u64 F_141FDE060_sub_141FDCEF4(u64, u64, u64, u64);
u64 F_141FDEA70_sub_141FDCEF4(u64, u64, u64, u64);
u64 F_141FE4020_sub_141FDCEF4(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FDFB00(u64, u64, u64, u64);
u64 F_141FDE060_sub_141FDFB00(u64, u64, u64, u64);
u64 F_141FFE070_sub_141FDFB00(u64, u64, u64, u64);
u64 F_14201EE60_sub_141FDFB00(u64, u64, u64, u64);
extern u8 g_rip_1425E72D4;
extern u8 g_rip_1428C6708;
extern u8 g_rip_1428C6718;
u64 F_141FE47F0_sub_141FE3410(u64, u64, u64, u64);
u64 F_141FF8500_sub_141FE3410(u64, u64, u64, u64);
u64 F_1420192D0_sub_141FE3410(u64, u64, u64, u64);
u64 F_14201B950_sub_141FE3410(u64, u64, u64, u64);
u64 F_142020A70_sub_141FE3410(u64, u64, u64, u64);
extern u8 g_rip_1425E1D0C;
extern u8 g_rip_14329CDB0;
u64 F_14050F58C_sub_141FE4820(u64, u64, u64, u64);
u64 F_14053952C_sub_141FE4820(u64, u64, u64, u64);
u64 F_141FEE3A0_sub_141FE4820(u64, u64, u64, u64);
u64 F_1420265E0_sub_141FE4820(u64, u64, u64, u64);
u64 F_142035CB0_sub_141FE4820(u64, u64, u64, u64);
extern u8 g_rip_1425E92C8;
u64 F_141FD6400_sub_141FE4DB0(u64, u64, u64, u64);
u64 F_141FE47F0_sub_141FE4DB0(u64, u64, u64, u64);
u64 F_141FCF4C0_sub_141FE5236(u64, u64, u64, u64);
u64 F_142002D40_sub_141FE5236(u64, u64, u64, u64);
u64 F_142002E80_sub_141FE5236(u64, u64, u64, u64);
extern u8 g_rip_1425E3CA8;
u64 F_141FEA5D0_sub_141FEA510(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_1405365F4_sub_141FEB1F0(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_1428C6538;
u64 F_1404FF9C0_sub_141FEE1E0(u64, u64, u64, u64);
u64 F_141FEE190_sub_141FEE1E0(u64, u64, u64, u64);
u64 F_141FEE1C2_sub_141FEE1E0(u64, u64, u64, u64);
u64 F_141FEE3A0_sub_141FEE1E0(u64, u64, u64, u64);
u64 F_141FEF779_sub_141FEF7F0(u64, u64, u64, u64);
u64 F_141FEF79B_sub_141FEF7F0(u64, u64, u64, u64);
u64 F_141FD5830_sub_141FF0602(u64, u64, u64, u64);
u64 F_142002DE0_sub_141FF4B40(u64, u64, u64, u64);
u64 F_141FF9F90_sub_141FF9F70(u64, u64, u64, u64);

u64 sub_141FC0390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C3A40));
    rdi = (u64)(*(u16*)(rbp + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x216ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FC0454;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC0426;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FC0454;
    L_141FC0426:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FC0390(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FC0454:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r14);
    rax = F_14226E050_sub_141FC0390(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x7e8);
    rax = F_1404E0940_sub_141FC0390(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC04C0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x7e8);
    rbx = (u64)(rcx);
    rcx = (u64)(r14);
    r15 = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1404E0910_sub_141FC04C0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)((u64)(&g_rip_14277814C));
    xmm[0] = (u64)(0);
    rbp = (u64)(rbx + 0x7b0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(0x26ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FC05AD;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC0578;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FC0583;
    L_141FC0578:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FC05AD;
    L_141FC0583:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FC04C0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FC05AD:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r15);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1425FDD54));
    rax = F_14226DE60_sub_141FC04C0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_14226E050_sub_141FC04C0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1404E0940_sub_141FC04C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FC3060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FC6D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    r15 = (u64)(u32)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_1426A7168));
    *(u16*)(rbp - 0x11) = (u16)(r12);
    *(u16*)(rbp + 0x17) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C4EB0));
    return rax;
}

u64 sub_141FCF0E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdx*4 + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FCF0FF;
    rax = (u64)(u32)(*(u16*)(r8 + rdx*4 - 8));
    *(u16*)(r9 + rcx + 0x1638) = (u16)((u32)(rax));
    goto L_141FCF11E;
    L_141FCF0FF:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FCF11E;
    rax = (u64)(u32)(*(u16*)(r8 + rdx*4 - 8));
    *(u16*)(r9 + rcx + 0x1638) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + rdx*4 - 4));
    *(u16*)(r9 + rcx + 0x163c) = (u16)((u32)(rax));
    L_141FCF11E:;
    *(u16*)(rcx + 0x1e88) = (u16)((*(u16*)(rcx + 0x1e88)) - 1); zf = ((u16)(*(u16*)(rcx + 0x1e88)) == 0);
    *(u16*)(rdi + 0x40) = (u16)((*(u16*)(rdi + 0x40)) + 1); zf = ((u16)(*(u16*)(rdi + 0x40)) == 0);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    xmm[8] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FD4090_sub_141FCF0E7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD2990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rsi = (u64)(rdx);
    rbp = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(3ULL);
    rdx = (u64)(rsp + 0x30);
    rdi = (u64)(u32)((u32)(r8));
    xmm[0] = (u64)(*(u16*)(rbx + 0x1730));
    rcx = (u64)(rbx + 0x1e78);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    rax = F_142002900_sub_141FD2990(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x1770));
    rcx = (u64)(u32)(6ULL);
    *(u16*)(rbx + 0x1730) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1678));
    rax = F_141FF4E10_sub_141FD2990(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x167c));
    rcx = (u64)(u32)(7ULL);
    rax = F_141FF4E10_sub_141FD2990(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x1670);
    rcx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141FD2B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + rdx + 0x163c) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x1e88) = (u16)((*(u16*)(rdx + 0x1e88)) - 1); zf = ((u16)(*(u16*)(rdx + 0x1e88)) == 0);
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x1e78)));
    rcx = (u64)(*(u16*)(r8 + 0x1e80));
    rdx = (u64)(rax + rax*4);
    rax = (u64)((long long)(short)(*(u16*)(rcx + rdx*4 - 0x14)));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4 - 0x10));
    rax = (u64)(((rax) + (0x170ULL)));
    zf = ((u64)(((rax) + (0x170ULL))) == 0); sf = ((u64)(((rax) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*8) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x1e78) = (u16)((*(u16*)(r8 + 0x1e78)) - 1); zf = ((u16)(*(u16*)(r8 + 0x1e78)) == 0);
    rax = (u64)(u32)((u8)(r11));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FD329F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x48000000ULL);
    rcx = (u64)(u32)(rsi + 0x3268);
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141FE9BA0_sub_141FD329F(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD32E1;
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FD330E;
    L_141FD32C0:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141FDD280_sub_141FD329F(rcx, rdx, r8, r9);
    L_141FD32CE:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FD32E1:;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_141FDC1C0_sub_141FD329F(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rax + 0xb8) = (u16)(((*(u16*)(rax + 0xb8)) & (0xfffffe92ULL)));
    zf = ((u16)(((*(u16*)(rax + 0xb8)) & (0xfffffe92ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0xb8)) & (0xfffffe92ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xb8) = (u16)(((*(u16*)(rax + 0xb8)) | (0x92ULL)));
    zf = ((u16)(((*(u16*)(rax + 0xb8)) | (0x92ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0xb8)) | (0x92ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c90));
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    L_141FD330E:;
    { u8 _r = (u8)(*(u8*)(rdi + 0xbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD3352;
    rcx = (u64)(rdi);
    L_141FD3320:;
    *(u8*)(rcx + 0xbc) = (u8)(((*(u8*)(rcx + 0xbc)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0xbc)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xbc)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xbd) = (u8)(((*(u8*)(rcx + 0xbd)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0xbd)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xbd)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(rax); }
    { u8 _r = (u8)(*(u8*)(rcx + 0xbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD3320;
    r8 = (u64)(*(u16*)(rcx + 0x48));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(*(u16*)(rcx + 0x40));
    rax = F_141FE0860_sub_141FD329F(rcx, rdx, r8, r9);
    L_141FD3352:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141FDE200_sub_141FD329F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1c90));
    { u16 _a = (u16)(*(u16*)(rdi + 0xa0)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141FD33A4;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD338C;
    L_141FD3380:;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD3380;
    L_141FD338C:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xa0)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FD32C0;
    *(u8*)(rbx + 0x459) = (u8)(((*(u8*)(rbx + 0x459)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x459)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x459)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141FD32CE;
    L_141FD33A4:;
    *(u16*)(rsp + 0x40) = (u16)(r12);
    rbp = (u64)((u64)(&g_rip_1428C5D60));
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r12 = (u64)((u64)(&g_rip_1428C5D78));
    r14 = (u64)(rbx);
    r14 = (u64)(((r14) - (rbp)));
    zf = ((u64)(r14) == (u64)(rbp)); cf = ((u64)(r14) < (u64)(rbp)); sf = ((u64)(((r14) - (rbp))) >> (63)) & 1; of = 0;
    L_141FD33D0:;
    rcx = (u64)((long long)(short)(*(u16*)(rbp)));
    rcx = (u64)(((rcx) + (0x170ULL)));
    zf = ((u64)(((rcx) + (0x170ULL))) == 0); sf = ((u64)(((rcx) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141FD68A0_sub_141FD329F(rcx, rdx, r8, r9);
    *(u16*)(r14 + rbp + 0x45c) = (u16)((u32)(rax));
    rbp = (u64)(((rbp) + (4ULL)));
    zf = ((u64)(((rbp) + (4ULL))) == 0); sf = ((u64)(((rbp) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141FD33D0;
    rax = (u64)(*(u16*)(rdi + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD3443;
    { u16 _a = (u16)(*(u16*)(rdi + 0xc)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD341B;
    *(u8*)(rbx + 0x459) = (u8)(((*(u8*)(rbx + 0x459)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x459)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x459)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141FD341B:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FD32CE;
    { u8 _a = (u8)(*(u8*)(rbx + 0xcf)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbx + 0xd6) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rbx + 0xf0) = (u8)((u8)(rax));
    goto L_141FD32CE;
    L_141FD3443:;
    *(u16*)(rdi + 0xc) = (u16)(3ULL);
    rax = (u64)(u32)(*(u16*)(rax + 0xde));
    { u16 _a = (u16)(*(u16*)(rbx + 0xde)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FD32C0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x1dc0) = (u16)(((*(u16*)(rax + 0x1dc0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rax + 0x1dd4) = (u16)(xmm[0]);
    *(u16*)(rax + 0x1ddc) = (u16)(rcx);
    *(u16*)(rax + 0x1dc4) = (u16)(1ULL);
    *(u8*)(rax + 0x1dfc) = (u8)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rax + 0x1dc0) = (u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rax + 0x1de4) = (u16)(xmm[0]);
    *(u16*)(rax + 0x1dc8) = (u16)(1ULL);
    *(u8*)(rsi + 0x1dfc) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x459));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (3ULL)));
    zf = ((u8)((((u8)(rax)) | (3ULL))) == 0); sf = ((u8)((((u8)(rax)) | (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfbULL)));
    zf = ((u8)((((u8)(rax)) & (0xfbULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x459) = (u8)((u8)(rax));
    { u8 _r = (u8)(*(u8*)(rdi + 4)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD32CE;
    { u16 _a = (u16)(*(u16*)(rdi + 0x88)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD34EA;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x459) = (u8)((u8)(rax));
    L_141FD34EA:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(u32)((((u32)(rdx)) | (0x1010002ULL)));
    zf = ((u32)((((u32)(rdx)) | (0x1010002ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0x1010002ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_141FD3C2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_C2C33C34) = (u8)(((*(u8*)(&g_rip_C2C33C34)) - ((u8)(rbx)) - (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rax)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rdx));
    rdx = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x1d18));
    rax = F_141FE8520_sub_141FD3C2E(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[7]);
    r8 = (u64)(xmm[6]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD3D60_sub_141FD3C2E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD3C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rax = (u64)(*(u16*)(r8 + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r8 + 0x1d18));
    xmm[7] = (u64)(*(u16*)(rdx));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x108)));
    rax = (u64)(*(u16*)(rax + 0x110));
    r8 = (u64)(u32)(*(u16*)(rax + rdx*4 - 4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FEADF0_sub_141FD3C70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d6c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD3CD0;
    *(u16*)(rcx + 0x1d70) = (u16)((u32)(rax));
    L_141FD3CD0:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1da8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD3CDF;
    *(u8*)(rcx + 0x1dac) = (u8)(1ULL);
    L_141FD3CDF:;
    xmm[3] = (u64)(xmm[6]);
    r8 = (u64)(xmm[7]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD3D60_sub_141FD3C70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD3D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(rdx));
    rdx = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x1d18));
    rax = F_141FE8520_sub_141FD3D00(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[7]);
    r8 = (u64)(xmm[6]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD3D60_sub_141FD3D00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD3E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12c8f5bULL)));
    zf = ((u32)((((u32)(rax)) + (0x12c8f5bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x12c8f5bULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rcx + 0x1d18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD3E5F;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FD3E5F:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(u32)(0x78ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD3EBF;
    *(u16*)(rax + 0x30) = (u16)(rsi);
    *(u16*)(rax + 0x38) = (u16)(rsi);
    *(u16*)(rax + 0x24) = (u16)(rsi);
    *(u16*)(rax + 0x1c) = (u16)(rsi);
    *(u16*)(rax + 0x14) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x40) = (u16)(rsi);
    *(u16*)(rax + 0x58) = (u16)(rsi);
    *(u16*)(rax + 0x50) = (u16)(rsi);
    *(u16*)(rax + 0x48) = (u16)(rsi);
    *(u16*)(rax + 0x60) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0x64) = (u16)(rsi);
    *(u16*)(rax + 0x6c) = (u16)(rsi);
    *(u16*)(rax + 0x74) = (u16)((u32)(rsi));
    *(u16*)(rax) = (u16)((u32)(rbp));
    *(u16*)(rax + 4) = (u16)((u32)(rbx));
    *(u8*)(rax + 8) = (u8)((u8)(rsi));
    goto L_141FD3EC2;
    L_141FD3EBF:;
    rdi = (u64)(rsi);
    L_141FD3EC2:;
    rcx = (u64)(r15 + 0x220);
    *(u16*)(rdi + 0xc) = (u16)(xmm[7]);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141FFA360_sub_141FD3E40(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141FD4C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(rdx));
    rdx = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x1d18));
    rax = F_141FE8520_sub_141FD4C80(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[7]);
    r8 = (u64)(xmm[6]);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD3D60_sub_141FD4C80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD4D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdx*4 - 4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FEADF0_sub_141FD4D20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d6c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD4D40;
    *(u16*)(rcx + 0x1d70) = (u16)((u32)(rax));
    L_141FD4D40:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1da8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD4D4F;
    *(u8*)(rcx + 0x1dac) = (u8)(1ULL);
    L_141FD4D4F:;
    xmm[3] = (u64)(xmm[6]);
    r8 = (u64)(xmm[7]);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD3D60_sub_141FD4D20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD4D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(rdx));
    rdx = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x1d18));
    rax = F_141FE8520_sub_141FD4D80(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[7]);
    r8 = (u64)(xmm[6]);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FD3D60_sub_141FD4D80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD5310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0x28ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0x28ULL) & 15)) & 15))));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FD58DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdx + 0x3f8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x31c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD58F8;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x318)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_141FD58F8:;
    xmm[1] = (u64)(*(u16*)(rdi + 0x1674));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    cf = ((u32)((u32)(rax)) >> ((0xaULL) & 31)) & 1;
    return rax;
}

u64 sub_141FD7060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) + (r15)));
    zf = ((u64)(((rsi) + (r15))) == 0); sf = ((u64)(((rsi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FD7074;
    xmm[0] = (u64)(0);
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x1c) = (u16)((u16)(r12));
    L_141FD7074:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141FEADF0_sub_141FD7060(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 1);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rcx = (u64)(rsi + 0x20);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FD7060(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + rbp*2 + 0x466b2156) = (u8)(((*(u8*)(rbx + rbp*2 + 0x466b2156)) ^ (0x6eULL)));
    zf = ((u8)(((*(u8*)(rbx + rbp*2 + 0x466b2156)) ^ (0x6eULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp*2 + 0x466b2156)) ^ (0x6eULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_141FD919F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rdx = (u64)(rdi + 0x2c);
    return rax;
}

u64 sub_141FDCEF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rsi + 0x50));
    rcx = (u64)(r13);
    *(u16*)(rdi + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x20) = (u16)(0ULL);
    *(u16*)(rsi + 0x18) = (u16)(0ULL);
    rax = F_141FDE060_sub_141FDCEF4(rcx, rdx, r8, r9);
    return F_141FDCF83_sub_141FDCEF4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_141FDEA70_sub_141FDCEF4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141FE4020_sub_141FDCEF4(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsi);
    rcx = (u64)(r13);
    return rax;
}

u64 sub_141FDFB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdi = (u64)(rdx);
    *(u8*)(rdx + 0x459) = (u8)(((*(u8*)(rdx + 0x459)) & (0xf6ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x459)) & (0xf6ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x459)) & (0xf6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 0x478) = (u16)(r14);
    *(u16*)(rdx + 0x3f8) = (u16)(r14);
    *(u16*)(rdx + 0x488) = (u16)((u32)(r8));
    *(u16*)(rdx + 0x418) = (u16)(rdx);
    *(u16*)(rdx + 0x410) = (u16)(rdx);
    *(u16*)(rdx + 0x408) = (u16)(rdx);
    *(u16*)(rdx + 0x400) = (u16)(rdx);
    { u16 _r = (u16)(*(u16*)(rdx + 0xc)) & (u16)(0x800000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFB8A;
    rcx = (u64)(rdx);
    L_141FDFB70:;
    rax = (u64)(*(u16*)(rcx + 0x3f8));
    *(u16*)(rdx + 0x418) = (u16)(rax);
    rcx = (u64)(rax);
    { u16 _r = (u16)(*(u16*)(rax + 0xc)) & (u16)(0x800000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDFB70;
    L_141FDFB8A:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x28)));
    rax = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FDFBD2;
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(r8);
    L_141FDFBA0:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FDFBB1;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FDFBA0;
    goto L_141FDFBD2;
    L_141FDFBB1:;
    rcx = (u64)(r8 + rax*8);
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx + 8);
    r8 = (u64)(r8*8 - 8);
    rax = F_1404FEE30_sub_141FDFB00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) - 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    L_141FDFBD2:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FDFBE2;
    *(u16*)(rbx + 0x88) = (u16)(r14);
    L_141FDFBE2:;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) | (0x80ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) | (0x80ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFCA5;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = F_14201EE60_sub_141FDFB00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FDFCA5;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFCA0;
    rcx = (u64)(*(u16*)(rsi + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFC4F;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFC42;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDFC42:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FDFC4F:;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFC77;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFC6A;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDFC6A:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FDFC77:;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFC89;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDFC89:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0x38) = (u16)(r14);
    L_141FDFCA0:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141FDFCA5:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDFCE6;
    { u16 _r = (u16)(*(u16*)(rbx + 8)) & (u16)(0xc00ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDFD4A;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rdi + 0x488)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FDFD4A;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FDE060_sub_141FDFB00(rcx, rdx, r8, r9);
    L_141FDFCE6:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FDFD4A;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDFD4A;
    rcx = (u64)(*(u16*)(rbx + 0x80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFD4A;
    { u8 _a = (u8)(*(u8*)(rcx + 0xce)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(*(u16*)(rax));
    rax = (u64)(rcx);
    if (zf) goto L_141FDFD3D;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FDFD3D;
    rax = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(rax + 0x88) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x80));
    L_141FDFD3D:;
    rax = (u64)(u32)(*(u8*)(rax + 0xd2));
    *(u8*)(rdx + 0xd2) = (u8)((u8)(rax));
    L_141FDFD4A:;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xaULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)((u8)(rcx));
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFD79;
    { u8 _r = (u8)(*(u8*)(rax + 0xbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFD79;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141FDFD7B;
    L_141FDFD79:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FDFD7B:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u8)(rax));
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFD9E;
    { u8 _r = (u8)(*(u8*)(rcx + 0xbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDFD9E;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FDFD9E:;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rsi = (u64)(rcx);
    rcx = (u64)(rdx);
    rdi = (u64)(rdx);
    rax = F_141FFE070_sub_141FDFB00(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x3c8));
    xmm[0] = (u64)(*(u16*)(rbx + 0x3cc));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x44)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x1d38) = (u16)(rdi);
    *(u16*)(rbx + 0x1d90) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x1d94) = (u16)(xmm[0]);
    *(u8*)(rsi + 0xbc) = (u8)(((*(u8*)(rsi + 0xbc)) & (0xbfULL)));
    zf = ((u8)(((*(u8*)(rsi + 0xbc)) & (0xbfULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0xbc)) & (0xbfULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FDFF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FDFF07;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FDFF07:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(((i32)(*(u16*)(rsi + 0x73)) * (i32)(0xfb13e123ULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x83ULL) - (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rdx*4 - 0x3b74b7a3))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rdx*4 - 0x3b74b7a3)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rdx*4 - 0x3b74b7a3)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FE0720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FE3410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3446;
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_1428C6708));
    r8 = (u64)(u32)((((u32)(r8)) >> (0xdULL)));
    zf = ((u32)((((u32)(r8)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rax));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1420192D0_sub_141FE3410(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE34F2;
    *(u8*)(rbx + 0xbd) = (u8)(((*(u8*)(rbx + 0xbd)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbd)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbd)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141FE34F2;
    L_141FE3446:;
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FE34ED;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rbx = (u64)(rsi);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E72D4));
    L_141FE3470:;
    rdi = (u64)(*(u16*)(r14 + 8));
    { u16 _r = (u16)(*(u16*)(rbx + rdi + 4)) & (u16)(0x200000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE34DD;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + rdi)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(*(u16*)(rbx + rdi + 8));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0x80) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE34A3;
    rcx = (u64)(*(u16*)(rcx));
    goto L_141FE34AF;
    L_141FE34A3:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + rdi + 0x24)));
    rcx = (u64)(((rcx) + (*(u16*)(r14 + 0x90))));
    zf = ((u64)(((rcx) + (*(u16*)(r14 + 0x90)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14 + 0x90)))) >> (63)) & 1; cf = 0; of = 0;
    L_141FE34AF:;
    r9 = (u64)(rsp + 0x80);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14201B950_sub_141FE3410(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE34C6;
    rsi = (u64)(u32)(*(u16*)(rbx + rdi));
    L_141FE34C6:;
    xmm[1] = (u64)(xmm[6]);
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_141FE3410(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428C6718));
    rax = F_142020A70_sub_141FE3410(rcx, rdx, r8, r9);
    L_141FE34DD:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FE3470;
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    L_141FE34ED:;
    rbp = (u64)(*(u16*)(rsp + 0x70));
    L_141FE34F2:;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(*(u16*)(rbx + 0x1d18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1f58)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE351A;
    *(u16*)(rbx + 0x2078) = (u16)(rax);
    *(u16*)(rbx + 0x2080) = (u16)(2ULL);
    L_141FE351A:;
    { u16 _r = (u16)(*(u16*)(rax + 0xc)) & (u16)(0x1000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE352A;
    *(u8*)(rbx + 0x1ca2) = (u8)(1ULL);
    L_141FE352A:;
    rax = F_141FE47F0_sub_141FE3410(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)((u32)(rsi));
    *(u8*)(rbx + 0x1ca2) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rdx + 0x1dc0) = (u16)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE4820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141FE4B4C;
    { u16 _a = (u16)(*(u16*)(rsi + 0x1e8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    if (zf) goto L_141FE4841;
    rax = F_1420265E0_sub_141FE4820(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    L_141FE4841:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    cf = ((u32)((u32)(rax)) >> ((0x1dULL) & 31)) & 1;
    if (cf) goto L_141FE48BB;
    rax = (u64)(*(u16*)(rbx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rbx + 0x1d18));
    rcx = (u64)(*(u16*)(rbx + 0x328));
    rax = F_142035CB0_sub_141FE4820(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x328));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x58)));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdx*8 - 0x10));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*8 - 0xc));
    xmm[1] = (u64)(*(u16*)(rcx + rdx*8 - 8));
    xmm[2] = (u64)(*(u16*)(rcx + rdx*8 - 4));
    *(u16*)(rbx + 0x2c0) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x2c4) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x2c8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x2cc) = (u16)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    L_141FE48BB:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> ((0x18ULL) & 31)) & 1;
    if (cf) goto L_141FE4998;
    { u8 _a = (u8)(*(u8*)(rbx + 0x32fc)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FE4998;
    rcx = (u64)((u64)(&g_rip_1425E1D0C));
    rax = F_141FEE3A0_sub_141FE4820(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3300));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141FE493F;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141FE4931;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE494B;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3310)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FE494B;
    rax = (u64)(*(u16*)(rbx + 0x3318));
    rdx = (u64)((u64)(&g_rip_14329CDB0));
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(rax); }
    rax = (u64)(*(u16*)(rcx + 0x110));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE494B;
    rcx = (u64)(*(u16*)(rcx + 0x118));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    goto L_141FE494B;
    L_141FE4931:;
    rcx = (u64)(*(u16*)(rbx + 0x3308));
    rax = F_14053952C_sub_141FE4820(rcx, rdx, r8, r9);
    goto L_141FE494B;
    L_141FE493F:;
    rcx = (u64)(*(u16*)(rbx + 0x3308));
    rax = F_14050F58C_sub_141FE4820(rcx, rdx, r8, r9);
    L_141FE494B:;
    *(u8*)(rbx + 0x32fc) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0x3300) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x3308) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rbx + 0x3318));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4998;
    *(u16*)(rbx + 0x3310) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4984;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FE4984:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3318) = (u16)(rbp);
    L_141FE4998:;
    rax = (u64)(*(u16*)(rsi + 0x478));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE49F9;
    { u8 _r = (u8)(*(u8*)(rsi + 0x459)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE49F9;
    rax = (u64)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE49F9;
    xmm[1] = (u64)(*(u16*)(rsi + 0x130));
    xmm[0] = (u64)(*(u16*)(rsi + 0x134));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x130) = (u16)(xmm[1]);
    *(u16*)(rax + 0x134) = (u16)(xmm[0]);
    L_141FE49F9:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1ce8));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rdi + 0x1ce8) = (u16)((u32)(rax));
    { u16 _r = (u16)(*(u16*)(rsi + 0xc)) & (u16)(0x4000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4A16;
    *(u16*)(rdi + 0x1ee8) = (u16)((*(u16*)(rdi + 0x1ee8)) - 1); zf = ((u16)(*(u16*)(rdi + 0x1ee8)) == 0);
    L_141FE4A16:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE4AEC;
    rcx = (u64)(rbp);
    *(u16*)(rdx + 0x1d18) = (u16)(rbp);
    L_141FE4A2F:;
    *(u16*)(rdx + 0x21e8) = (u16)(rbp);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4A7E;
    L_141FE4A3B:;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(*(u16*)(rax + 0x1a84));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x318)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rcx + 0x3f8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x31c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4A6E;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x318)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_141FE4A6E:;
    *(u16*)(rdx + 0x1a98) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x1a80) = (u16)(xmm[0]);
    L_141FE4A7E:;
    rcx = (u64)(*(u16*)(rdi + 0x1d18));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4B4C;
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4AAC;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c90));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rax));
    L_141FE4AAC:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x1f10)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE4B4C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4B3B;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    *(u16*)(rdx + 0x1f08) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x15d8));
    *(u16*)(rdx + 0x1f10) = (u16)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4B4C;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141FE4AEC:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi + 0x1cf0));
    r8 = (u64)(*(u16*)(rax + rcx*8 - 8));
    *(u16*)(rdx + 0x1d18) = (u16)(r8);
    rcx = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4A2F;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x1f0)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141FE4A2F;
    rcx = (u64)(((long long)(rax) * (long long)(0x208ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x2200))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x2200)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x2200)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x21e8) = (u16)(rcx);
    rcx = (u64)(r8);
    goto L_141FE4A3B;
    L_141FE4B3B:;
    *(u16*)(rdx + 0x1f08) = (u16)(0x3f800000ULL);
    *(u16*)(rdx + 0x1f10) = (u16)(rcx);
    L_141FE4B4C:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE4BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0xea));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E92C8));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rbp + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4C29;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FE4C29;
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    L_141FE4C29:;
    xmm[6] = (u64)(*(u16*)(rbp + 0x14));
    return rax;
}

u64 sub_141FE4DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u8 _r = (u8)(*(u8*)(rbx + 0x2148)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE4DCB;
    rax = F_141FE47F0_sub_141FE4DB0(rcx, rdx, r8, r9);
    L_141FE4DCB:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x216c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE4DD9;
    rax = F_141FD6400_sub_141FE4DB0(rcx, rdx, r8, r9);
    L_141FE4DD9:;
    *(u8*)(rbx + 0x2145) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rdi + 0x3c268fe9)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    { u8 _d = (u8)(*(u8*)(rdx - 0x74b78101)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)((((u32)(rax)) + (0x12b7fb1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x12b7fb1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x12b7fb1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x2146) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_141FE5236(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rbx + 0x1cd8);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x58) = (u16)((u16)(rdi));
    *(u8*)(rcx + 0x5a) = (u8)((u8)(rdi));
    rcx = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FE5271;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002E80_sub_141FE5236(rcx, rdx, r8, r9);
    L_141FE5271:;
    *(u16*)(r14) = (u16)((u32)(rdi));
    rcx = (u64)(r14);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1cb8));
    rax = F_142002E80_sub_141FE5236(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1cb8));
    rbp = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE52C6;
    rsi = (u64)(rdi);
    L_141FE5291:;
    rax = (u64)(*(u16*)(rbx + 0x1cc0));
    rdx = (u64)(*(u16*)(rsi + rax));
    { u8 _a = (u8)(*(u8*)(rdx + 0xcf)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FE52AE;
    { u16 _r = (u16)(*(u16*)(rdx + 0xc)) & (u16)(0x1000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE52B6;
    L_141FE52AE:;
    rcx = (u64)(r14);
    rax = F_141FCF4C0_sub_141FE5236(rcx, rdx, r8, r9);
    L_141FE52B6:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1cb8));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE5291;
    L_141FE52C6:;
    rax = (u64)(u32)(*(u16*)(r14));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x1cb8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1cbc));
    *(u16*)(r14) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x1cc0));
    *(u16*)(rbx + 0x1cbc) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1d08));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x3ac) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0xa8));
    *(u16*)(rbx + 0x1cc0) = (u16)(rcx);
    *(u8*)(rax + 0x18) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x130) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x154c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FE534A;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x1548);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002D40_sub_141FE5236(rcx, rdx, r8, r9);
    L_141FE534A:;
    *(u16*)(rbx + 0x1548) = (u16)((u32)(rdi));
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x340) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x350) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x360) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x370) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x380) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x390) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x32e8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FE53BD;
    rsi = (u64)(rdi);
    L_141FE5390:;
    rax = (u64)(*(u16*)(rbx + 0x32f0));
    { u16 _a = (u16)(*(u16*)(rsi + rax + 4)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE53AF;
    rdx = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + rax + 0x10)))(rcx, rdx, r8, r9);
    L_141FE53AF:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x32e8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FE5390;
    L_141FE53BD:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FE562E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    r8 = (u64)(rbp + 0x67);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    *(u16*)(rbp + 0x67) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FE64A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdx + 0x4c)));
    r10 = (u64)(rdx);
    r9 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[7]);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FE7E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    r8 = (u64)(*(u16*)(rdx + 0x1d18));
    { u16 _a = (u16)(*(u16*)(r8 + 0x1e8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(*(u16*)(r8 + 0x2d8));
    xmm[1] = (u64)(*(u16*)(r8 + 0x2dc));
    if (!zf) goto L_141FE7E64;
    { u16 _a = (u16)(*(u16*)(rdx + 0x21e8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE7E6D;
    L_141FE7E64:;
    xmm[0] = (u64)(*(u16*)(r8 + 0x2a8));
    L_141FE7E6D:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + 0x118)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + 0x11c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_141FE8520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x110));
    r11 = (u64)(rsp);
    r8 = (u64)((long long)(short)(*(u16*)(rcx + 0x108)));
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    r9 = (u64)(u32)(*(u16*)(rax + r8*4 - 4));
    r9 = (u64)(u32)((~((u32)(r9))));
    rax = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((u8)(r9));
    rdx = (u64)((u64)(&g_rip_1428C5830));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x11));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x12));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x13));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x14));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x15));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x16));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x17));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(rdx + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((~((u32)(r9))));
    { u16 _a = (u16)(*(u16*)(rax + 0x1d6c)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE85FC;
    *(u16*)(rax + 0x1d70) = (u16)((u32)(r9));
    L_141FE85FC:;
    { u16 _a = (u16)(*(u16*)(rax + 0x1da8)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE860C;
    *(u8*)(rax + 0x1dac) = (u8)(1ULL);
    L_141FE860C:;
    rax = (u64)(u32)((u32)(r9));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdi = (u64)((u64)(&g_rip_1428C5830));
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FE8B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(*(u16*)(rax + 0x1d18));
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx + 0x174));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141FE8B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(*(u16*)(rax + 0x1d18));
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx + 0x16c));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141FE8D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[4] = (u64)(*(u16*)(r8 + 4));
    if (cf) goto L_141FE8D96;
    { u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FE8D96;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + rdx*8 + 0x3c8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + rdx*8 + 0x3cc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[3]);
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    return rax;
    L_141FE8D96:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_141FE8DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x1ee8)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FE8DEE;
    rdx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(r8 + 0x1ee0));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + rdx*8 - 8));
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    L_141FE8DEE:;
    xmm[0] = (u64)(*(u16*)(r8 + 0x120));
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141FEA510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0xb0));
    r10 = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    *(u16*)(r11 + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(r11 + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 4));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r9));
    r9 = (u64)(r11 + 8);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 4));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8));
    r8 = (u64)(r11 + 0x10);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx));
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = F_141FEA5D0_sub_141FEA510(rcx, rdx, r8, r9);
    rax = (u64)(r10);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FEA910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FEA933;
    xmm[8] = (u64)(xmm[7]);
    xmm[9] = (u64)(xmm[10]);
    goto L_141FEA97C;
    L_141FEA933:;
    xmm[4] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[5]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FEA97C;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[8] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[6]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141FEA97C:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FEA9A8;
    *(u16*)(rsi) = (u16)(xmm[8]);
    *(u16*)(rsi + 4) = (u16)(xmm[9]);
    *(u16*)(rbp) = (u16)(xmm[1]);
    L_141FEA9A8:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx) = (u16)(xmm[0]);
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_141FEB1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _d = (u16)(*(u16*)(rbp + 0x23)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rbp = (u64)(((rbp) - (rbx)));
    zf = ((u64)(rbp) == (u64)(rbx)); cf = ((u64)(rbp) < (u64)(rbx)); sf = ((u64)(((rbp) - (rbx))) >> (63)) & 1; of = 0;
    L_141FEB1F6:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FEB216;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + rbp + 1)));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = F_1405365F4_sub_141FEB1F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx)));
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405365F4_sub_141FEB1F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    if (zf) goto L_141FEB1F6;
    L_141FEB216:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FEBF0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FEBFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rax + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(r9 + 4));
    *(u16*)(rsp) = (u16)(xmm[11]);
    xmm[11] = (u64)(0);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[2] = (u64)(xmm[5]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rdx = (rdx & ~0xFFULL) | (u8)((cf ? 1 : 0));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEC092;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEC092;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141FEC094;
    L_141FEC092:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FEC094:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    xmm[8] = (u64)(*(u16*)(rsp + 0x10));
    xmm[11] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141FEE1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x3328) = (u16)(rax);
    *(u16*)(rbp + 0x3320) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FEE219;
    rbx = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FEE219;
    L_141FEE200:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE219;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE210;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FEE219;
    L_141FEE210:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141FEE200;
    L_141FEE219:;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE23D;
    xmm[0] = (u64)(*(u16*)(rbp + 0x3330));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + 0x1674)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r13 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FEE23D;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_141FEE244;
    L_141FEE23D:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE265;
    L_141FEE244:;
    rax = (u64)(u32)(*(u16*)(r13 + 4));
    *(u16*)(rbp + 0x3330) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE265;
    rcx = (u64)((u64)(&g_rip_1425E1D0C));
    rax = F_141FEE3A0_sub_141FEE1E0(rcx, rdx, r8, r9);
    *(u8*)(rbp + 0x3334) = (u8)(1ULL);
    L_141FEE265:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE289;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141FEE271:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE271;
    r8 = (u64)(((r8) + (rdi)));
    zf = ((u64)(((r8) + (rdi))) == 0); sf = ((u64)(((r8) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(r13);
    rax = F_141FEE190_sub_141FEE1E0(rcx, rdx, r8, r9);
    L_141FEE289:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x3338));
    r14 = (u64)(u32)(*(u16*)(r15 + 0x1c8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FEE2AC;
    *(u16*)(rbp + 0x3338) = (u16)((u32)(r14));
    rax = (u64)(u32)((u32)(r14));
    r14 = (u64)(u32)(*(u16*)(r15 + 0x1c8));
    L_141FEE2AC:;
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rax))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r14)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    L_141FEE2B0:;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0xaULL);
    r8 = (u64)(((r8) - (rsi)));
    zf = ((u64)(r8) == (u64)(rsi)); cf = ((u64)(r8) < (u64)(rsi)); sf = ((u64)(((r8) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FF9C0_sub_141FEE1E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rbx);
    if (!zf) { rdi = (u64)(rax); }
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FEE2D7;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FEE338;
    L_141FEE2D7:;
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(r14*4);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r9)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x3334)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE2F3;
    rdx = (u64)(u32)(1ULL);
    L_141FEE2F3:;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_1428C6538));
    rax = F_141FEE3A0_sub_141FEE1E0(rcx, rdx, r8, r9);
    *(u8*)(rbp + 0x3334) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE32A;
    rcx = (u64)((u64)(&g_rip_1425E1D0C));
    rax = F_141FEE3A0_sub_141FEE1E0(rcx, rdx, r8, r9);
    *(u8*)(rbp + 0x3334) = (u8)(1ULL);
    L_141FEE32A:;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FEE338;
    rsi = (u64)(rdi + 1);
    goto L_141FEE2B0;
    L_141FEE338:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FEE359;
    rbx = (u64)(0xffffffffffffffffULL);
    L_141FEE344:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r12 + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FEE344;
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r12);
    return F_141FEE1C2_sub_141FEE1E0(rcx, rdx, r8, r9);
    L_141FEE359:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FEF7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 0x6f) = (u8)(((*(u8*)(r13 + 0x6f)) & ((u8)(r14))));
    zf = ((u8)(((*(u8*)(r13 + 0x6f)) & ((u8)(r14)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x6f)) & ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rbp + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FEF867;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1fa8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FEF867;
    rax = (u64)(*(u16*)(rdi + 0x1f58));
    { u16 _r = (u16)(*(u16*)(rax + 0xc)) & (u16)(0x10000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FEF867;
    rax = (u64)(u32)(*(u16*)(rdi + 0x1fdc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FEF82F;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FEF85F;
    rax = (u64)(u32)((u8)(rdx));
    return F_141FEF779_sub_141FEF7F0(rcx, rdx, r8, r9);
    L_141FEF82F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FEF841;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FEF85F;
    rax = (u64)(u32)((u8)(rdx));
    return F_141FEF779_sub_141FEF7F0(rcx, rdx, r8, r9);
    L_141FEF841:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FEF854;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FEF85F;
    rax = (u64)(u32)((u8)(rdx));
    return F_141FEF779_sub_141FEF7F0(rcx, rdx, r8, r9);
    L_141FEF854:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FEF867;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141FEF867;
    L_141FEF85F:;
    *(u16*)(rbp + 0x28) = (u16)(xmm[9]);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    L_141FEF867:;
    rax = (u64)(u32)((u8)(rdx));
    return F_141FEF779_sub_141FEF7F0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141FEF79B_sub_141FEF7F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FF0602(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x94) = (u8)(((*(u8*)(rdi + 0x94)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_141FD5830_sub_141FF0602(rcx, rdx, r8, r9);
    xmm[0] = (u64)((u32)(rax));
    return rax;
}

u64 sub_141FF4B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141FF4B40:;
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF4B73;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF4B5A;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FF4B5F;
    L_141FF4B5A:;
    rax = (u64)(u32)(8ULL);
    L_141FF4B5F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rdi);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142002DE0_sub_141FF4B40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    L_141FF4B73:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rbx));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141FF4B40;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_141FF4BA7;
    xmm[6] = (u64)(xmm[7]);
    L_141FF4BA7:;
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r15 + 0x238) = (u16)(xmm[6]);
    *(u16*)(rbp + 0x1e58) = (u16)(((*(u16*)(rbp + 0x1e58)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x1e58)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x1e58)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FF4DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + rdi + 0x1638) = (u16)(xmm[0]);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FF6345(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x77));
    xmm[3] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_141FF9E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(u32)(1ULL);
    *(u16*)(r8 + 0x1dc0) = (u16)(((*(u16*)(r8 + 0x1dc0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x1dc0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x1dc0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(r8 + 0x1de4) = (u16)(xmm[0]);
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(r8 + 0x1dc8) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_141FF9F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)(*(u16*)(rcx + 0x1d18));
    return F_141FF9F90_sub_141FF9F70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FF9F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0xc));
    xmm[4] = (u64)(xmm[1]);
    return rax;
}

u64 sub_141FFF7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8c8ea7ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8c8ea7ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8c8ea7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x1d50) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(*(u16*)(rax + 0x120));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[2] = (u64)(*(u16*)(rax + 0x124));
    return rax;
}

u64 sub_141FFF82C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x38));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FFF955(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    xmm[4] = (u64)(*(u16*)(rbx + 0x5c));
    return rax;
}

} // namespace wow
