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

extern u8 g_rip_142C4E6F8;
extern u8 g_rip_1425D0AA0;
extern u8 g_rip_1425D0B80;
extern u8 g_rip_142BE7E21;
u64 F_141FC1178_sub_141FC11E4(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC18B4(u64, u64, u64, u64);
u64 F_152012B91_sub_141FC1D80(u64, u64, u64, u64);
u64 F_141FC6C80_sub_141FC2170(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141FC24E0(u64, u64, u64, u64);
u64 F_141F48700_sub_141FC24E0(u64, u64, u64, u64);
extern u8 g_rip_1428C4A30;
u64 F_141FC1490_sub_141FC2A70(u64, u64, u64, u64);
u64 F_141FC4D50_sub_141FC2E79(u64, u64, u64, u64);
extern u8 g_rip_1428C4D10;
u64 F_141FC71D0_sub_141FC30C1(u64, u64, u64, u64);
u64 F_141FC3575_sub_141FC33C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC3670(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC3750(u64, u64, u64, u64);
u64 F_1401FE710_sub_141FC39C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC39C0(u64, u64, u64, u64);
extern u8 g_rip_1428C4AE8;
u64 F_14020AD90_sub_141FC3A5C(u64, u64, u64, u64);
u64 F_14038CC20_sub_141FC3A5C(u64, u64, u64, u64);
u64 F_141FC6D00_sub_141FC3A5C(u64, u64, u64, u64);
extern u8 g_rip_1428C4D40;
u64 F_141FC65D0_sub_141FC54B1(u64, u64, u64, u64);
extern u8 g_rip_142615D0C;
extern u8 g_rip_1428C4DD8;
u64 F_1401FE710_sub_141FC5977(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC5977(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141FC5977(u64, u64, u64, u64);
u64 F_1402B62D0_sub_141FC5977(u64, u64, u64, u64);
u64 F_14038CC20_sub_141FC5977(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC5977(u64, u64, u64, u64);
u64 F_141F47A30_sub_141FC5977(u64, u64, u64, u64);
u64 F_141FC6D00_sub_141FC5977(u64, u64, u64, u64);
extern u8 g_rip_1428C4DE8;
extern u8 g_rip_1428C4DF8;
u64 F_1402AFD60_sub_141FC5B40(u64, u64, u64, u64);
u64 F_1402B62D0_sub_141FC5B40(u64, u64, u64, u64);
u64 F_14038CC20_sub_141FC5C5D(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC5E6E(u64, u64, u64, u64);
u64 F_14038CC20_sub_141FC5E6E(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC5F10(u64, u64, u64, u64);
u64 F_141FC54D0_sub_141FC5F10(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC6580(u64, u64, u64, u64);
u64 F_140215D70_sub_141FC6580(u64, u64, u64, u64);
u64 F_141FC5740_sub_141FC6580(u64, u64, u64, u64);
u64 F_14039B870_sub_141FC6610(u64, u64, u64, u64);
extern u8 g_rip_1428C4E80;
extern u8 g_rip_1426A7170;
extern u8 g_rip_1426A7178;
extern u8 g_rip_1425F1AC8;
u64 F_1402AFD60_sub_141FC6D82(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141FC6E20(u64, u64, u64, u64);
extern u8 g_rip_1425E3CFC;
extern u8 g_rip_1425F4B20;
u64 F_14020C130_sub_141FC73C0(u64, u64, u64, u64);
u64 F_1401FE710_sub_141FC7552(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC7552(u64, u64, u64, u64);
u64 F_140209E60_sub_141FC7772(u64, u64, u64, u64);
u64 F_1403A0F10_sub_141FC7772(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC7CB0(u64, u64, u64, u64);
u64 F_140A85D00_sub_141FC7CB0(u64, u64, u64, u64);
u64 F_141FC94E0_sub_141FC7CB0(u64, u64, u64, u64);
extern u8 g_rip_142BE8029;
extern u8 g_rip_1425D0288;
u64 F_14020ACA0_sub_141FC8151(u64, u64, u64, u64);
u64 F_1404FF610_sub_141FC8151(u64, u64, u64, u64);
extern u8 g_rip_1428C4FA8;
u64 F_141FC81CB_sub_141FC81AF(u64, u64, u64, u64);
extern u8 g_rip_1428C4F68;
u64 F_14020ACA0_sub_141FC8269(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC8269(u64, u64, u64, u64);
u64 F_14038C5D0_sub_141FC83D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC90E0(u64, u64, u64, u64);
u64 F_1401FE710_sub_141FC9377(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FC9377(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FC9377(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141FC9814(u64, u64, u64, u64);
u64 F_1401FE710_sub_141FCB9AF(u64, u64, u64, u64);
u64 F_141FCBA1D_sub_141FCB9AF(u64, u64, u64, u64);
extern u8 g_rip_1425FE048;
extern u8 g_rip_1428C5808;
extern u8 g_rip_1428C5818;
u64 F_14020AD90_sub_141FCBA00(u64, u64, u64, u64);
u64 F_14020C130_sub_141FCBA00(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141FCBA00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FCBA00(u64, u64, u64, u64);
u64 F_1227246A3_sub_141FCBB52(u64, u64, u64, u64);
u64 F_1404FF610_sub_141FCC11B(u64, u64, u64, u64);
u64 F_189FCC301_sub_141FCC2E0(u64, u64, u64, u64);
extern u8 g_rip_141FE7C10;
extern u8 g_rip_141FF9160;
extern u8 g_rip_1428C5D88;
extern u8 g_rip_1428C5D98;
u64 F_1404FF610_sub_141FCCD90(u64, u64, u64, u64);
u64 F_1404FF610_sub_141FCD5D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FCD760(u64, u64, u64, u64);
u64 F_141FCDA50_sub_141FCDEC0(u64, u64, u64, u64);
u64 F_141FE5F60_sub_141FCEEE3(u64, u64, u64, u64);
u64 F_141FE7A30_sub_141FCEEE3(u64, u64, u64, u64);
extern u8 g_rip_1428C6268;
u64 F_140539D30_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FD2267_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FD2D50_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FD35F0_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FD6400_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FD68A0_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FE47F0_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FE7570_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FEEE20_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FF7F80_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_142002DE0_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_142002E80_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_1420031F0_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_1420222B0_sub_141FD1DB5(u64, u64, u64, u64);
u64 F_141FD314F_sub_141FD3140(u64, u64, u64, u64);
u64 F_141FCE2E0_sub_141FD3198(u64, u64, u64, u64);
u64 F_14201DC70_sub_141FD34FB(u64, u64, u64, u64);
u64 F_141FEADF0_sub_141FD3597(u64, u64, u64, u64);
u64 F_141FD418E_sub_141FD4160(u64, u64, u64, u64);
extern u8 g_rip_1428C6488;
extern u8 g_rip_1428C6498;
u64 F_14203E250_sub_141FD48B8(u64, u64, u64, u64);
extern u8 g_rip_1425E4454;
extern u8 g_rip_1425EA240;
extern u8 g_rip_1427B68E8;
extern u8 g_rip_1428C6478;
u64 F_141FCFB90_sub_141FD4AC0(u64, u64, u64, u64);
u64 F_141FE9BA0_sub_141FD4AC0(u64, u64, u64, u64);
u64 F_14203E250_sub_141FD4AC0(u64, u64, u64, u64);
extern u8 g_rip_1427B85A0;
u64 F_142032260_sub_141FD57A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FD6F10(u64, u64, u64, u64);
u64 F_142002E80_sub_141FD6F10(u64, u64, u64, u64);
extern u8 g_rip_1428C7860;
extern u8 g_rip_1428C7870;
extern u8 g_rip_1428C7880;
u64 F_141FD97E0_sub_141FD75BD(u64, u64, u64, u64);
u64 F_14200CB30_sub_141FD75BD(u64, u64, u64, u64);
extern u8 g_rip_1428C7A68;
u64 F_142021310_sub_141FD7C00(u64, u64, u64, u64);
u64 F_142031460_sub_141FD91AA(u64, u64, u64, u64);
u64 F_1420301C0_sub_141FD9200(u64, u64, u64, u64);
extern u8 g_rip_1428C8040;
u64 F_142020A70_sub_141FD9350(u64, u64, u64, u64);
extern u8 g_rip_1428C8190;
extern u8 g_rip_1428C7FF8;
extern u8 g_rip_1428C8250;
u64 F_141FF4C50_sub_141FD97E0(u64, u64, u64, u64);
u64 F_14200CB30_sub_141FD97E0(u64, u64, u64, u64);
extern u8 g_rip_1428C8338;
u64 F_141FE0320_sub_141FDCDB2(u64, u64, u64, u64);
u64 F_14201DB20_sub_141FDCE2E(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FDD680(u64, u64, u64, u64);
u64 F_141FE8A40_sub_141FDD680(u64, u64, u64, u64);
u64 F_141FCE2E0_sub_141FDE060(u64, u64, u64, u64);
u64 F_141FDFF20_sub_141FDE060(u64, u64, u64, u64);
u64 F_141FFA360_sub_141FDE060(u64, u64, u64, u64);
u64 F_141FE9A00_sub_141FDEC70(u64, u64, u64, u64);
u64 F_142002F20_sub_141FE3806(u64, u64, u64, u64);
u64 F_141FE38E0_sub_141FE38ED(u64, u64, u64, u64);
extern u8 g_rip_1428C67E0;
extern u8 g_rip_1428C6818;
u64 F_14024ABA0_sub_141FE3AC7(u64, u64, u64, u64);
extern u8 g_rip_1428C6828;
u64 F_14024ABA0_sub_141FE3AF9(u64, u64, u64, u64);
extern u8 g_rip_1428C6840;
extern u8 g_rip_1428C6850;
extern u8 g_rip_1428C6868;
extern u8 g_rip_1428C6888;
extern u8 g_rip_1428C68A0;
u64 F_14024ABA0_sub_141FE3B10(u64, u64, u64, u64);
u64 F_142002F20_sub_141FE3B10(u64, u64, u64, u64);
u64 F_141FE4400_sub_141FE40F0(u64, u64, u64, u64);
u64 F_141FDC1C0_sub_141FE410E(u64, u64, u64, u64);
u64 F_141FE43EE_sub_141FE410E(u64, u64, u64, u64);
u64 F_141FE9BA0_sub_141FE410E(u64, u64, u64, u64);
u64 F_141FED6D0_sub_141FE43E6(u64, u64, u64, u64);
extern u8 g_rip_1428C6758;
u64 F_141FF4E10_sub_141FE44C0(u64, u64, u64, u64);
u64 F_14203E250_sub_141FE44C0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_141FCFB90_sub_141FE4508(u64, u64, u64, u64);
u64 F_142002BA0_sub_141FE4508(u64, u64, u64, u64);
extern u8 g_rip_1425E92C0;
u64 F_141FE47F0_sub_141FE4C2E(u64, u64, u64, u64);
u64 F_141FED1A0_sub_141FE4C2E(u64, u64, u64, u64);
u64 F_141FED6D0_sub_141FE4C2E(u64, u64, u64, u64);
u64 F_141FF5910_sub_141FE4C2E(u64, u64, u64, u64);
u64 F_142002E80_sub_141FE5200(u64, u64, u64, u64);
extern u8 g_rip_1425D09C0;
u64 F_142003100_sub_141FE81A0(u64, u64, u64, u64);
u64 F_F80DC9CD_sub_141FE88C0(u64, u64, u64, u64);
u64 F_141FEF000_sub_141FED1D0(u64, u64, u64, u64);
extern u8 g_rip_1428C6558;
u64 F_141FF8500_sub_141FEDE20(u64, u64, u64, u64);
u64 F_140539424_sub_141FEE3E0(u64, u64, u64, u64);
u64 F_142002750_sub_141FEE3E0(u64, u64, u64, u64);
u64 F_142002CA0_sub_141FEE3E0(u64, u64, u64, u64);
u64 F_141FEF3F0_sub_141FEF1FF(u64, u64, u64, u64);
extern u8 g_rip_1428C61D8;
extern u8 g_rip_1428C61E8;
extern u8 g_rip_1428C6200;
extern u8 g_rip_1428C6220;
u64 F_1404FEE30_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_141FD4AC0_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_141FDCC80_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_141FDFE70_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_141FE12A0_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_141FE47F0_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_142002FC0_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_142003060_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_142020A70_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_142020AA0_sub_141FF2EB4(u64, u64, u64, u64);
u64 F_142003060_sub_141FF347F(u64, u64, u64, u64);
u64 F_1405365F4_sub_141FF397F(u64, u64, u64, u64);
u64 F_141FF3950_sub_141FF397F(u64, u64, u64, u64);
u64 F_141FEADF0_sub_141FF44D0(u64, u64, u64, u64);
u64 F_142002DE0_sub_141FF44D0(u64, u64, u64, u64);
u64 F_142002BA0_sub_141FF4DB0(u64, u64, u64, u64);
extern u8 g_rip_1428C5C30;
u64 F_142002DE0_sub_141FF4E90(u64, u64, u64, u64);
u64 F_141FF5A7D_sub_141FF5A36(u64, u64, u64, u64);
u64 F_142036120_sub_141FF5A36(u64, u64, u64, u64);
u64 F_141FEE190_sub_141FF60A0(u64, u64, u64, u64);
u64 F_141FEE3A0_sub_141FF60A0(u64, u64, u64, u64);
u64 F_141FD68A0_sub_141FF6411(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FF99B4(u64, u64, u64, u64);
extern u8 g_rip_1428C86A0;
extern u8 g_rip_1428C6B48;
extern u8 g_rip_1428C6B58;
extern u8 g_rip_1428C6B68;
extern u8 g_rip_1428C6C00;
u64 F_141FEE780_sub_141FFAE70(u64, u64, u64, u64);
u64 F_141FF8500_sub_141FFAE70(u64, u64, u64, u64);
extern u8 g_rip_1428C6D48;
extern u8 g_rip_1428C6D78;
u64 F_14200D740_sub_141FFAFE0(u64, u64, u64, u64);
u64 F_141FFE5BC_sub_141FFE470(u64, u64, u64, u64);

u64 sub_141FC0C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(r14);
    return rax;
}

u64 sub_141FC0CD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C4E6F8));
    return rax;
}

u64 sub_141FC0DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0AA0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC0E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141FC0E0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(0x25ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B80)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x24ULL);
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B80)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC0E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x970ULL)));
    zf = ((u64)(rsp) == (u64)(0x970ULL)); cf = ((u64)(rsp) < (u64)(0x970ULL)); sf = ((u64)(((rsp) - (0x970ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 8));
    r8 = (u64)((u64)(&g_rip_142BE7E21));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE7E20));
    return rax;
}

u64 sub_141FC11E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) | ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rbx)) | ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rbx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL)));
    zf = ((u8)((((u8)(rax)) + (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_141FC1178_sub_141FC11E4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC1640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)(r8);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(r8);
    return rax;
}

u64 sub_141FC18B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1404FEE30_sub_141FC18B4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rbx + rax) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC18E7;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FC18E7:;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141FC1930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141FC1936(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) | (*(u16*)(rcx + rbx))));
    zf = ((u32)((((u32)(rsi)) | (*(u16*)(rcx + rbx)))) == 0); sf = ((u32)((((u32)(rsi)) | (*(u16*)(rcx + rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdx - 0x4f)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141FC1994(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x902f14ULL)));
    zf = ((u32)((((u32)(rax)) | (0x902f14ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x902f14ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC19F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FC1A22;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FC1A22:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426B5071));
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_141FC1D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC1DA3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FC1D88:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC1D96;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r9);
    L_141FC1D96:;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC1D88;
    L_141FC1DA3:;
    rax = (u64)(r8);
    return rax;
    rax = F_152012B91_sub_141FC1D80(rcx, rdx, r8, r9);
    rsp = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0x554034e1ULL)));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141FC2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 8) = (u16)(rdi);
    *(u16*)(r14 + 0x10) = (u16)(rdi);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = F_141FC6C80_sub_141FC2170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC24E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    rbp = (u64)(0x7fffffffffffffffULL);
    r14 = (u64)(0x800000000000000fULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FC254D;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141FC2556;
    L_141FC254D:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = F_1401FFE10_sub_141FC24E0(rcx, rdx, r8, r9);
    L_141FC2556:;
    rcx = (u64)(rdi + 0x28);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FC2593;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rbx + 0x40);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rsi);
    *(u16*)(rbx + 0x38) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141FC259C;
    L_141FC2593:;
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1401FFE10_sub_141FC24E0(rcx, rdx, r8, r9);
    L_141FC259C:;
    rcx = (u64)(rdi + 0x50);
    rdx = (u64)(*(u16*)(rbx + 0x50));
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FC25D9;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rbx + 0x68);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)(rsi);
    *(u16*)(rbx + 0x60) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_141FC25E2;
    L_141FC25D9:;
    r8 = (u64)(*(u16*)(rbx + 0x58));
    rax = F_1401FFE10_sub_141FC24E0(rcx, rdx, r8, r9);
    L_141FC25E2:;
    rcx = (u64)(rdi + 0x78);
    rdx = (u64)(rbx + 0x78);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rax = F_141F48700_sub_141FC24E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x90);
    rdx = (u64)(rbx + 0x90);
    return rax;
}

u64 sub_141FC2A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC2AB2;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FC2AAD;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC2AAD;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_141FC2AAD:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141FC2AB2:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x40e795282e308b24));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_1428C4A30));
    *(u16*)(rcx) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbx = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 0xf0));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC2B24;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FC2B1F;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC2B1F;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_141FC2B1F:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141FC2B24:;
    rcx = (u64)(rbx);
    rax = F_141FC1490_sub_141FC2A70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC2E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rdx)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x60);
    rdx = (u64)(rax);
    *(u16*)(rbp - 0x60) = (u16)(r8);
    *(u16*)(rbp - 0x58) = (u16)(r8);
    *(u16*)(rbp - 0x50) = (u16)(r8);
    return rax;
}

u64 sub_141FC2E79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x50) = (u16)((u32)(rax));
    rax = F_141FC4D50_sub_141FC2E79(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(*(u16*)(rbp - 0x28));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC2EAD;
    L_141FC2E92:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC2EA0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE20)))(rcx, rdx, r8, r9);
    L_141FC2EA0:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC2E92;
    rbx = (u64)(*(u16*)(rbp - 0x30));
    L_141FC2EAD:;
    r14 = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141FC2EB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rax*4 + 0x75) = (u8)(((*(u8*)(rbp + rax*4 + 0x75)) | (0xe0ULL)));
    zf = ((u8)(((*(u8*)(rbp + rax*4 + 0x75)) | (0xe0ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rax*4 + 0x75)) | (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC2EEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rbp - 0x48));
    rax = (u64)(*(u16*)(rbp - 0x40));
    rbx = (u64)(rsi);
    rdi = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC2F17;
    L_141FC2F00:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC2F0E;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE20)))(rcx, rdx, r8, r9);
    L_141FC2F0E:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC2F00;
    L_141FC2F17:;
    r14 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x38)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FC3066(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x88) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 + 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_141FC3088(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rbp));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(r11 + 8) = (u16)(r8);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x40) = (u16)(rdi);
    *(u16*)(rcx) = (u16)(rbp);
    rax = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)(rbp);
    rdx = (u64)(r11 - 0x38);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rcx = (u64)(r11 + 8);
    *(u16*)(r11 - 0x48) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1428C4D10));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141FC30C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141FC71D0_sub_141FC30C1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC33C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_141FC33DA;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141FC3575_sub_141FC33C0(rcx, rdx, r8, r9);
    L_141FC33DA:;
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    *(u16*)(rsp + 0xb8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdx));
    r14 = (u64)(((r14) + (*(u16*)(rdx + 0x20))));
    zf = ((u64)(((r14) + (*(u16*)(rdx + 0x20)))) == 0); sf = ((u64)(((r14) + (*(u16*)(rdx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC3670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x98) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(rsi + 0x60));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FC3670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rdi + rbp);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x64));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x34) = (u16)(7ULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x44) = (u16)(1ULL);
    return rax;
}

u64 sub_141FC3750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x60));
    rbp = (u64)(rcx);
    r14 = (u64)(*(u16*)(rsp + 0xa0));
    rsi = (u64)(r8);
    rbx = (u64)(*(u16*)(r14));
    rbx = (u64)(((rbx) + (r9)));
    zf = ((u64)(((rbx) + (r9))) == 0); sf = ((u64)(((rbx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FC3750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC378B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x44896045) = (u8)((*(u8*)(rbx + 0x44896045)) - 1); zf = ((u8)(*(u8*)(rbx + 0x44896045)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi + rsi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x64));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141FC37B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x34) = (u16)(7ULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x44) = (u16)(1ULL);
    *(u16*)(rsp + 0x54) = (u16)(6ULL);
    return rax;
}

u64 sub_141FC39C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(r10)) - (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC39ED;
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    rdx = (u64)(rsp + 0x60);
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC39F4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FC39F4;
    L_141FC39ED:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbx + 0x10) = (u16)((u32)(rcx));
    L_141FC39F4:;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x18))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x18))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x18))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x18)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FC3A14;
    rax = (u64)(*(u16*)(rbp));
    rbx = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)((u8)(r14));
    *(u16*)(rbp + 8) = (u16)(rcx);
    L_141FC3A14:;
    rsi = (u64)(*(u16*)(rbp));
    rax = (u64)(rsp + 0x78);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    *(u8*)(rsp + 0x78) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_141FC39C0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x190));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC3A5B;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141FC39C0(rcx, rdx, r8, r9);
    L_141FC3A5B:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141FC3A5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    *(u8*)(rbx + rax) = (u8)((u8)(r14));
    r8 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rax = F_141FC6D00_sub_141FC3A5C(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x70)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC3AA4;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC3A5C(rcx, rdx, r8, r9);
    L_141FC3AA4:;
    rcx = (u64)(rbp - 0x50);
    rax = F_14038CC20_sub_141FC3A5C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbp - 0x78));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC3AE6;
    r8 = (u64)((u64)(&g_rip_1428C4AE8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(rax + 1);
    rax = F_141FC6D00_sub_141FC3A5C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FC3AE6:;
    *(u16*)(rbx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0x56) = (u16)(((*(u16*)(rcx + 0x56)) + (0xf43469d0ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x56)) + (0xf43469d0ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x56)) + (0xf43469d0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x64));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rcx + 0x60))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rcx + 0x60)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rcx + 0x60)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FC3B10;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141FC3B10:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x68));
    rdx = (u64)(((rdx) - (r8)));
    zf = ((u64)(rdx) == (u64)(r8)); cf = ((u64)(rdx) < (u64)(r8)); sf = ((u64)(((rdx) - (r8))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rax); }
    return rax;
}

u64 sub_141FC5100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428C4D40));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rcx + 0x30);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x20) = (u16)(r9);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rbx + 0x48) = (u16)(r9);
    return rax;
}

u64 sub_141FC54B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x64ULL)));
    zf = ((u8)((((u8)(rax)) & (0x64ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x64ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141FC65D0_sub_141FC54B1(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) << (0x45ULL)));
    zf = ((u16)(((*(u16*)(rbx)) << (0x45ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) << (0x45ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC5977(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141FC5977(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_142615D0C));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141FC5977(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xaULL);
    rdx = (u64)((u64)(&g_rip_1428C4DD8));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141FC5977(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x78);
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141FC5977(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x20));
    r14 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x28))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x28))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x28))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x28)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp - 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FC59E0;
    rax = (u64)(*(u16*)(rbp - 0x10));
    rbx = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)((u8)(rdi));
    *(u16*)(rbp - 8) = (u16)(rcx);
    L_141FC59E0:;
    rsi = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FC5977(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC5A2D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141FC5977(rcx, rdx, r8, r9);
    L_141FC5A2D:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(r14);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_141FC6D00_sub_141FC5977(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x158));
    rax = (u64)(0x8000000000000000ULL);
    rsi = (u64)(*(u16*)(rsp + 0x150));
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC5A86;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC5977(rcx, rdx, r8, r9);
    L_141FC5A86:;
    rcx = (u64)(rbp - 0x60);
    rax = F_14038CC20_sub_141FC5977(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x78);
    rax = F_141F47A30_sub_141FC5977(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x140);
    return rax;
}

u64 sub_141FC5B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1428C4DF8));
    rcx = (u64)(rbp - 0x80);
    rax = F_1402AFD60_sub_141FC5B40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xcULL);
    rdx = (u64)((u64)(&g_rip_1428C4DE8));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141FC5B40(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141FC5B40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_142615D0C));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141FC5B40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xaULL);
    rdx = (u64)((u64)(&g_rip_1428C4DD8));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141FC5B40(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141FC5B40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x58))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x58))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x58))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x58)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp - 0x38));
    return rax;
}

u64 sub_141FC5C5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14038CC20_sub_141FC5C5D(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rdi));
    r11 = (u64)(rsp + 0x110);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_141FC5E6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC5E6E(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_14038CC20_sub_141FC5E6E(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FC5E91:;
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141FC5E91;
    return rax;
}

u64 sub_141FC5F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(r8));
    rbx = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    *(u16*)(r8) = (u16)(r14);
    rbp = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FC5F4A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FC607B;
    L_141FC5F4A:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141FC6079;
    rdx = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rax = (u64)(*(u16*)(rbx + 0xa8));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FC601D;
    L_141FC5FC0:;
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rdx + rbp);
    rax = (u64)(rdi);
    r9 = (u64)(rsp + 0x70);
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rdx = (u64)(((rdx) + (*(u16*)(rsp + 0x70))));
    zf = ((u64)(((rdx) + (*(u16*)(rsp + 0x70)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsp + 0x70)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC5FF9;
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141FC5FC0;
    goto L_141FC601D;
    L_141FC5FF9:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FC601D;
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x80);
    rax = F_141FC54D0_sub_141FC5F10(rcx, rdx, r8, r9);
    L_141FC601D:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0xb0) = (u16)(((*(u16*)(rbx + 0xb0)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0xb0)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb0)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x80) = (u16)(((*(u16*)(rbx + 0x80)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x80)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x80)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC6079;
    rax = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(*(u16*)(rbx + 0x90));
    r8 = (u64)(*(u16*)(rbx + 0xa8));
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx + rax);
    rax = F_1404FEE30_sub_141FC5F10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) - (rax)));
    zf = ((u16)(*(u16*)(rbx + 0xa8)) == (u16)(rax)); cf = ((u16)(*(u16*)(rbx + 0xa8)) < (u16)(rax)); sf = ((u16)(((*(u16*)(rbx + 0xa8)) - (rax))) >> (15)) & 1; of = 0;
    *(u16*)(rbx + 0xb0) = (u16)(r14);
    L_141FC6079:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141FC607B:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FC6580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC6580(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x40) = (u16)(1ULL);
    rdx = (u64)(rdi + 0x38);
    rcx = (u64)(rbp + 0x40);
    rax = F_140215D70_sub_141FC6580(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rbp + 0x68);
    rax = F_141FC5740_sub_141FC6580(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbp + 0x90);
    return rax;
}

u64 sub_141FC6610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0xb0));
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
    rax = F_14039B870_sub_141FC6610(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141FC6A0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx - 0x45b90bb5) = (u8)((((u8)(*(u8*)(rcx - 0x45b90bb5)) << ((0x98ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x45b90bb5)) >> ((8 - ((0x98ULL) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428C4E80));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_141FC6D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_141FC6D11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(0x18ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x61) = (u16)(r12);
    rax = (u64)((u64)(&g_rip_1426A7170));
    *(u16*)(rbp + 0x27) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rbx = (u64)(r8);
    rax = (u64)((u64)(&g_rip_1426A7178));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    return rax;
}

u64 sub_141FC6D82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u8*)(rbp - 1) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x51) = (u16)(rax);
    r14 = (u64)(rcx);
    rax = (u64)(rbp - 1);
    xmm[1] = (u64)(0);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    rcx = (u64)(rbp - 0x59);
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(r13);
    rax = F_1402AFD60_sub_141FC6D82(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_141FC6E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x62e5a8ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rdi);
    rax = F_1402AFD60_sub_141FC6E20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC73C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rbp - 0x71) = (u16)(0ULL);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x17) = (u16)(0ULL);
    rcx = (u64)(rbp - 0x61);
    *(u16*)(rbp - 0x21) = (u16)(rdi);
    *(u16*)(rbp + 0xf) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426A7170));
    rcx = (u64)((u64)(&g_rip_1426A7168));
    *(u16*)(rbp - 0x79) = (u16)(rax);
    *(u16*)(rbp + 7) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426A7178));
    rcx = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rbp - 0x69) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x61) = (u16)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x49) = (u16)(xmm[1]);
    rsi = (u64)(rbp - 0x11);
    *(u16*)(rbp - 0x29) = (u16)(rsi);
    r15 = (u64)(r8);
    *(u8*)(rbp - 0x11) = (u8)((u8)(rdi));
    r12 = (u64)(rdx);
    *(u16*)(rbp - 1) = (u16)(0x18ULL);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC7531;
    L_141FC7478:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC74BA;
    rax = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rax - 0x59)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FC74B5;
    rcx = (u64)(*(u16*)(rbp + rax - 0x61));
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC74BA;
    rax = (u64)(*(u16*)(rbp - 0x69));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x59) = (u16)(((*(u16*)(rbp + rcx - 0x59)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x59)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x59)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FC74BA;
    L_141FC74B5:;
    *(u16*)(rbp + rax - 0x59) = (u16)(((*(u16*)(rbp + rax - 0x59)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rax - 0x59)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rax - 0x59)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FC74BA:;
    r9 = (u64)(u32)(*(u8*)(rbx + r12));
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rbp + 0x27);
    rax = F_14020C130_sub_141FC73C0(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FC750E;
    rax = (u64)(*(u16*)(rbp - 0x69));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rcx - 0x59)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FC7509;
    rcx = (u64)(*(u16*)(rbp + rcx - 0x61));
    rdx = (u64)(rbp + 0x27);
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FC750E;
    rax = (u64)(*(u16*)(rbp - 0x69));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    L_141FC7509:;
    *(u16*)(rbp + rcx - 0x59) = (u16)(((*(u16*)(rbp + rcx - 0x59)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x59)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x59)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FC750E:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FC751F;
    rax = (u64)(*(u16*)(rbp - 0x69));
    goto L_141FC7478;
    L_141FC751F:;
    rdi = (u64)(*(u16*)(rbp - 0x21));
    rcx = (u64)(0x800000000000000fULL);
    rsi = (u64)(*(u16*)(rbp - 0x29));
    L_141FC7531:;
    rax = (u64)(*(u16*)(rbp - 0x39));
    rax = (u64)(((rax) - (*(u16*)(rbp - 0x41))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp - 0x41))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp - 0x41))); sf = ((u64)(((rax) - (*(u16*)(rbp - 0x41)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FC754D;
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rdi = (u64)(rax);
    rsi = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    L_141FC754D:;
    rax = (u64)(r14 + 0x18);
    *(u16*)(r14 + 0x10) = (u16)(rcx);
    return rax;
}

u64 sub_141FC7552(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    *(u16*)(r14) = (u16)(rax);
    rdx = (u64)(rdi);
    *(u16*)(r14 + 8) = (u16)(0ULL);
    rcx = (u64)(r14);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FC7552(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC7581;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141FC7552(rcx, rdx, r8, r9);
    L_141FC7581:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(rbp - 0x79);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    return rax;
}

u64 sub_141FC76A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1426B5071));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_141FC7772(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x78LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x78LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x78LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403A0F10_sub_141FC7772(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx - 0x80));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    r9 = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    *(u16*)(r9 + rbx - 0x80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1A48));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC77AF;
    rdx = (u64)(u32)(0x98ULL);
    rcx = (u64)(rbx - 0x80);
    rax = F_140209E60_sub_141FC7772(rcx, rdx, r8, r9);
    L_141FC77AF:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141FC7CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rbp + 0x17)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC7CE4;
    rcx = (u64)(*(u16*)(rbp + 7));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC7CB0(rcx, rdx, r8, r9);
    goto L_141FC7CE4;
    *(u16*)(rbp - 0x11) = (u16)(rdi);
    rbx = (u64)(0x8000000000000000ULL);
    *(u16*)(rbp - 9) = (u16)(rdi);
    *(u16*)(rbp - 1) = (u16)(rdi);
    L_141FC7CE4:;
    rcx = (u64)(r14 + 0xa8);
    rdx = (u64)(rbp - 0x11);
    rax = F_140A85D00_sub_141FC7CB0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    { u16 _r = (u16)(*(u16*)(rbp - 1)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC7D21;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC7CB0(rcx, rdx, r8, r9);
    L_141FC7D21:;
    r8 = (u64)(r15);
    rdx = (u64)(rbp + 0x7f);
    rcx = (u64)(r13);
    rax = F_141FC94E0_sub_141FC7CB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rdi);
    rbx = (u64)(*(u16*)(r14 + 0xc0));
    rdi = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_141FC7E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8028));
    rcx = (u64)((u64)(&g_rip_142BE8029));
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)(u32)(*(u16*)(rsp + 0x68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC7E96;
    L_141FC7E80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC7E80;
    L_141FC7E96:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_142BE8028));
    return rax;
}

u64 sub_141FC8151(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33ea75c0) = (u16)((*(u16*)(rbp + 0x33ea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x33ea75c0)) == 0);
    *(u16*)(rbp + rcx*4 + 5) = (u16)((*(u16*)(rbp + rcx*4 + 5)) - 1); zf = ((u16)(*(u16*)(rbp + rcx*4 + 5)) == 0);
    rsp = (u64)(u32)(((i32)((u32)(rsp)) >> (0xc1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsp)) >> (0xc1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsp)) >> (0xc1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x46d7db84) = (u8)(((*(u8*)(rcx - 0x46d7db84)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x46d7db84)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x46d7db84)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rdi + 0xb);
    rax = F_14020ACA0_sub_141FC8151(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x208ULL);
    rcx = (u64)(rax);
    r15 = (u64)(rax);
    rax = F_1404FF610_sub_141FC8151(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x104ULL);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x38) = (u16)(0x104ULL);
    *(u16*)(rsp + 0x40) = (u16)(0x104ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0288)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC81AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x480975c0) = (u8)(((*(u8*)(rbp + 0x480975c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x480975c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x480975c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1428C4FA8));
    return F_141FC81CB_sub_141FC81AF(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x104ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141FC8269(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141FC8284;
    L_141FC8270:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 1);
    rsi = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rbx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FC8270;
    L_141FC8284:;
    rbx = (u64)(r15 + r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(rbx + 2);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142BE7E20));
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_141FC8269(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FC82C6;
    rax = (u64)(rbp - 0x58);
    rbx = (u64)(r15 + r15);
    L_141FC82C6:;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    *(u16*)(rbp - 0x60) = (u16)(rcx);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = F_1404FEE30_sub_141FC8269(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)(rbp - 0x30);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    *(u16*)(rbx + rax) = (u16)((u16)(rdi));
    rax = (u64)((u64)(&g_rip_1428C4F68));
    return rax;
}

u64 sub_141FC83D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141FC83F5;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rdx + 0x58));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FC8406;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FC8406;
    L_141FC83F5:;
    *(u16*)(rax) = (u16)((u16)(rdi));
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x28)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x28)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FC8406;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbx + 0x10) = (u16)((u32)(rcx));
    L_141FC8406:;
    rcx = (u64)(*(u16*)(rbp));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 8))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 8))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 8))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 8)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp + 0x18));
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FC8429;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rbx = (u64)(rcx);
    *(u16*)(rax + rcx*2) = (u16)((u16)(rdi));
    *(u16*)(rbp + 0x18) = (u16)(rcx);
    L_141FC8429:;
    rsi = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(rsp + 0x70);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x68) = (u16)(r15);
    *(u16*)(rsp + 0x70) = (u16)((u16)(rdi));
    rax = F_14038C5D0_sub_141FC83D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FC9010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    *(u16*)(rbp + 0x7f) = (u16)(0ULL);
    return rax;
}

u64 sub_141FC90E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141FC90E0:;
    rcx = (u64)(u32)(*(u8*)(r10));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FC90E0;
    r10 = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141FC9118;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8028));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC90E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_141FC9118:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_141FC9127;
    rdi = (u64)(*(u16*)(rbx));
    L_141FC9127:;
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141FC9377(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FC9377(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x68))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x68))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x68))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x68)))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rbp - 0x48));
    rsi = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FC93AD;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rdi = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)(0ULL);
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    L_141FC93AD:;
    r14 = (u64)(*(u16*)(rbp - 0x50));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141FC9377(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FC93F7;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FC9377(rcx, rdx, r8, r9);
    L_141FC93F7:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141FC93FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x510));
    *(u8*)(rdi + rax) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_141FC9814(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141FC9820:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FC9820;
    goto L_141FC982F;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FC982F:;
    rdx = (u64)(rdi);
    rax = F_1401FFE10_sub_141FC9814(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_141FC9EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | (0x44ULL)));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FCA4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rbp + 0x7f));
    xmm[0] = (u64)(0);
    rsi = (u64)(r9);
    *(u16*)(rbp + 0xf) = (u16)(r14);
    r9 = (u64)(rcx + rdx);
    *(u16*)(rbp + 7) = (u16)(rsi);
    return rax;
}

u64 sub_141FCA4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141FCA4D9;
    rax = (u64)(rdx);
    *(u16*)(rbp + 0x67) = (u16)(r9);
    L_141FCA4D9:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 1) = (u16)(rdx);
    *(u16*)(rbp - 0x41) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x31) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x21) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FCB230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    goto L_141FCB238;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    L_141FCB238:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rsp + 0xa0);
    return rax;
}

u64 sub_141FCB864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rsi + 0x10) = (u16)(((*(u16*)(rcx + rsi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rsi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rsi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FCB878;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rsi + 0x10) = (u16)((u32)(rax));
    L_141FCB878:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FCB910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_141FCB9AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u8*)(rsp + 0x58) = (u8)((u8)(r15));
    return F_141FCBA1D_sub_141FCB9AF(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbp - 0x80);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(r12);
    *(u8*)(rbp - 0x80) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_141FCB9AF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FCBA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_141FCBA00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rax + rbx) = (u8)((u8)(r15));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    { u64 _r = (u64)(r13) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FCBA35;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FCBA00(rcx, rdx, r8, r9);
    L_141FCBA35:;
    r8 = (u64)(u32)(0xbULL);
    rdx = (u64)((u64)(&g_rip_1428C5818));
    rcx = (u64)(rbp - 0x60);
    rax = F_1402AFD60_sub_141FCBA00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_1425FE048));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    rax = F_14020C130_sub_141FCBA00(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FCBAAA;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FCBAA3;
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FCBAAA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FCBAAA;
    L_141FCBAA3:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbx + 0x10) = (u16)((u32)(rcx));
    L_141FCBAAA:;
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1428C5808));
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141FCBA00(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FCBB08;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(rax + rbx + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FCBB01;
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FCBB08;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FCBB08;
    L_141FCBB01:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbx + 0x10) = (u16)((u32)(rcx));
    L_141FCBB08:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x78)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x170));
    if (!zf) goto L_141FCBB2F;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FCBA00(rcx, rdx, r8, r9);
    L_141FCBB2F:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x38))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x38))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x38))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x38)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141FCBB52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1227246A3_sub_141FCBB52(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FCBF8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCBF97;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCBF97:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCBFB6;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCBFB6:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141FCC11B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FF610_sub_141FCC11B(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x1638);
    rcx = (u64)(u32)(0x37ULL);
    rax = (u64)(rdx + 0xc8);
    L_141FCC140:;
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141FCC140;
    rcx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(0x3f800000ULL);
    *(u16*)(rdx + 4) = (u16)(0x41000000ULL);
    *(u16*)(rdx + 8) = (u16)(0x41000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(0x3f800000ULL);
    *(u16*)(rdx + 0x14) = (u16)(0x42000000ULL);
    *(u16*)(rdx + 0x18) = (u16)(0x42000000ULL);
    *(u16*)(rdx + 0x20) = (u16)(0x3f000000ULL);
    return rax;
}

u64 sub_141FCC1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x6c) = (u16)(0x40c00000ULL);
    *(u16*)(rdx + 0x70) = (u16)(0x41600000ULL);
    *(u16*)(rdx + 0x74) = (u16)(0x41100000ULL);
    *(u16*)(rdx + 0x78) = (u16)(0x41200000ULL);
    *(u16*)(rdx + 0x80) = (u16)(0x3f000000ULL);
    *(u16*)(rdx + 0x84) = (u16)(0x40800000ULL);
    *(u16*)(rdx + 0x88) = (u16)(0x40800000ULL);
    return rax;
}

u64 sub_141FCC220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x94) = (u16)(1ULL);
    *(u16*)(rdx + 0x98) = (u16)(0x3f000000ULL);
    *(u16*)(rdx + 0x9c) = (u16)(0x3f000000ULL);
    *(u16*)(rdx + 0xa4) = (u16)((u32)(rsi));
    *(u16*)(rdx + 0xa8) = (u16)(0x41980000ULL);
    *(u16*)(rdx + 0xac) = (u16)(0x41980000ULL);
    return rax;
}

u64 sub_141FCC260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x40) = (u8)(((*(u8*)(rax + 0x40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0xb4) = (u16)(0x40400000ULL);
    *(u16*)(rdx + 0xb8) = (u16)(0x3f800000ULL);
    *(u16*)(rdx + 0xbc) = (u16)(0x101ULL);
    *(u8*)(rdx + 0xbe) = (u8)(1ULL);
    *(u16*)(rdx + 0xc0) = (u16)(0x3fa00000ULL);
    *(u16*)(rdx + 0xc4) = (u16)(0x3e99999aULL);
    return rax;
}

u64 sub_141FCC2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_189FCC301_sub_141FCC2E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1cf0) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x1cf8) = (u16)(rsi);
    *(u16*)(rbx + 0x1d00) = (u16)(rsi);
    *(u16*)(rbx + 0x1d0c) = (u16)(rsi);
    *(u16*)(rbx + 0x1d48) = (u16)(rsi);
    *(u16*)(rbx + 0x1d90) = (u16)(rsi);
    *(u16*)(rbx + 0x1ddc) = (u16)(rsi);
    *(u16*)(rbx + 0x1dec) = (u16)(rsi);
    *(u16*)(rbx + 0x1e2c) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e3c) = (u16)(xmm[0]);
    *(u8*)(rbx + 0x1e49) = (u8)(1ULL);
    *(u16*)(rbx + 0x1e4c) = (u16)(rsi);
    *(u16*)(rbx + 0x1dc0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FCC340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1dd0) = (u16)(((*(u16*)(rbx + 0x1dd0)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x1de0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1df0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e00) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e40) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e50) = (u16)(rax);
    *(u16*)(rbx + 0x1e58) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e68) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e78) = (u16)(rsi);
    *(u16*)(rbx + 0x1e80) = (u16)(rsi);
    *(u16*)(rbx + 0x1e88) = (u16)(rsi);
    *(u16*)(rbx + 0x1e90) = (u16)(rsi);
    *(u16*)(rbx + 0x1e98) = (u16)(rsi);
    *(u16*)(rbx + 0x1ea0) = (u16)(rsi);
    *(u16*)(rbx + 0x1ea8) = (u16)(rsi);
    *(u16*)(rbx + 0x1eb0) = (u16)(rsi);
    *(u16*)(rbx + 0x1eb8) = (u16)(rsi);
    *(u16*)(rbx + 0x1ec0) = (u16)(rsi);
    return rax;
}

u64 sub_141FCC3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1ec8) = (u16)(rsi);
    *(u16*)(rbx + 0x1ed0) = (u16)(rsi);
    return rax;
}

u64 sub_141FCC3DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1ed8) = (u16)(rsi);
    *(u16*)(rbx + 0x1ee0) = (u16)(rsi);
    *(u16*)(rbx + 0x1ee8) = (u16)(rsi);
    *(u16*)(rbx + 0x1ef0) = (u16)(rsi);
    *(u16*)(rbx + 0x1ef8) = (u16)(rsi);
    *(u16*)(rbx + 0x1f00) = (u16)(rsi);
    *(u16*)(rbx + 0x1f44) = (u16)(rsi);
    *(u16*)(rbx + 0x1f3c) = (u16)(rsi);
    *(u16*)(rbx + 0x1f34) = (u16)(rsi);
    *(u16*)(rbx + 0x1f2c) = (u16)(rsi);
    *(u16*)(rbx + 0x1f4c) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x1f94) = (u16)(rsi);
    *(u16*)(rbx + 0x1f9c) = (u16)(rsi);
    *(u16*)(rbx + 0x1fbc) = (u16)(rsi);
    *(u16*)(rbx + 0x1fc4) = (u16)(rsi);
    *(u16*)(rbx + 0x1ff8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x2010) = (u16)(0x7f7fffffULL);
    *(u16*)(rbx + 0x200c) = (u16)(0x7f7fffffULL);
    *(u16*)(rbx + 0x2008) = (u16)(0x7f7fffffULL);
    return rax;
}

u64 sub_141FCC490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2028) = (u16)(((*(u16*)(rbx + 0x2028)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x2040) = (u16)(0x7f7fffffULL);
    *(u16*)(rbx + 0x203c) = (u16)(0x7f7fffffULL);
    *(u16*)(rbx + 0x2038) = (u16)(0x7f7fffffULL);
    *(u8*)(rbx + 0x2044) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x2048) = (u16)(rsi);
    *(u16*)(rbx + 0x2050) = (u16)(rsi);
    return rax;
}

u64 sub_141FCCD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x3c0);
    *(u16*)(rcx + 0x3b0) = (u16)((u32)(rdi));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(u32)((u32)(rcx));
    L_141FCCDB3:;
    *(u16*)(rax) = (u16)(rdi);
    rax = (u64)(rax + 8);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141FCCDB3;
    rax = (u64)(rbx + 0x454);
    L_141FCCDD0:;
    *(u16*)(rax) = (u16)(rdi);
    rax = (u64)(rax + 8);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141FCCDD0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x1548) = (u16)(rdi);
    *(u16*)(rbx + 0x94) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x11c);
    *(u16*)(rbx + 0xad) = (u16)((u16)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0xaf) = (u8)((u8)(rax));
    r8 = (u64)(u32)(0x29cULL);
    *(u8*)(rbx + 0xca) = (u8)((u8)(rax));
    *(u16*)(rbx + 0xcd) = (u16)((u16)(rax));
    *(u8*)(rbx + 0xcf) = (u8)((u8)(rax));
    *(u16*)(rbx + 0xd4) = (u16)((u32)(rax));
    rax = F_1404FF610_sub_141FCCD90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(rbx + 0x454);
    *(u16*)(rbx + 0x3bc) = (u16)(xmm[0]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x103cULL);
    *(u16*)(rbx + 0x3cc) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3dc) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3ec) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x3fc) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x40c) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x41c) = (u16)(xmm[0]);
    rax = F_1404FF610_sub_141FCCD90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14e4) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x14f4) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1504) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1514) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1524) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1534) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1544) = (u16)(rax);
    *(u16*)(rbx + 0x154c) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1428C5D88));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428C5D98));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141FE7C10));
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(0xbf800000ULL);
    *(u16*)(rbx + 0xc) = (u16)(0xbf800000ULL);
    *(u16*)(rbx + 0x10) = (u16)(0x3c888889ULL);
    *(u16*)(rbx + 0x14) = (u16)(0x40a00000ULL);
    *(u16*)(rbx + 0x28) = (u16)(0x3e99999aULL);
    *(u16*)(rbx + 0x2c) = (u16)(0x40c00000ULL);
    *(u16*)(rbx + 0x34) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x3c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x44) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x4c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x54) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x5c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x64) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x6c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x74) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x7c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x84) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141FF9160));
    *(u16*)(rbx + 0x108) = (u16)(rax);
    *(u16*)(rbx + 0x8c) = (u16)(0x3e8ccccdULL);
    *(u16*)(rbx + 0x90) = (u16)(0x3d4ccccdULL);
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    *(u16*)(rbx + 0xa0) = (u16)(rdi);
    *(u16*)(rbx + 0xa8) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xb0) = (u16)(rdi);
    *(u8*)(rbx + 0xac) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0xb8) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xbc) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xc4) = (u16)(0x100ULL);
    *(u16*)(rbx + 0xc8) = (u16)(0x100ULL);
    *(u16*)(rbx + 0xcb) = (u16)(1ULL);
    return rax;
}

u64 sub_141FCD4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rcx + 0x31) = (u8)(1ULL);
    rbp = (u64)(rcx + 0x330);
    xmm[0] = (u64)(0);
    r15 = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r8);
    *(u16*)(rcx + 0x48) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x54) = (u16)((u32)(rdx));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x74) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x7c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x84) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xa0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xa8) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xb0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xb8) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xc0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xc8) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xfc) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x104) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x10c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x110) = (u16)(rdx);
    *(u16*)(rcx + 0x11c) = (u16)(rdx);
    *(u16*)(rcx + 0x124) = (u16)(rdx);
    *(u16*)(rcx + 0x12c) = (u16)(rdx);
    *(u16*)(rcx + 0x134) = (u16)(rdx);
    *(u16*)(rcx + 0x13c) = (u16)(rdx);
    *(u16*)(rcx + 0x144) = (u16)(rdx);
    *(u16*)(rcx + 0x14c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x158) = (u16)(rdx);
    *(u16*)(rcx + 0x160) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x16c) = (u16)(rdx);
    *(u16*)(rcx + 0x174) = (u16)(rdx);
    return rax;
}

u64 sub_141FCD5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x48000001ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x48000001ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x48000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1d0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x1d8) = (u16)(rdx);
    *(u16*)(rcx + 0x210) = (u16)(rdx);
    *(u16*)(rcx + 0x218) = (u16)(rdx);
    *(u16*)(rcx + 0x220) = (u16)(rdx);
    *(u16*)(rcx + 0x228) = (u16)(rdx);
    *(u16*)(rcx + 0x240) = (u16)(rdx);
    *(u16*)(rcx + 0x248) = (u16)(rdx);
    *(u16*)(rcx + 0x250) = (u16)(rdx);
    *(u16*)(rcx + 0x258) = (u16)(rdx);
    *(u16*)(rcx + 0x260) = (u16)(rax);
    *(u16*)(rcx + 0x268) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x26c) = (u16)((u16)(rax));
    *(u16*)(rcx + 0x274) = (u16)(rdx);
    *(u16*)(rcx + 0x27c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x284) = (u16)(rdx);
    *(u16*)(rcx + 0x28c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x294) = (u16)(rdx);
    *(u16*)(rcx + 0x29c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x2a4) = (u16)(rdx);
    *(u16*)(rcx + 0x2ac) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x2b4) = (u16)(rdx);
    *(u16*)(rcx + 0x2bc) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x2c4) = (u16)(rdx);
    *(u16*)(rcx + 0x2cc) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x2d4) = (u16)(rdx);
    *(u16*)(rcx + 0x2dc) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x2e2) = (u16)((u16)(rdx));
    *(u16*)(rcx + 0x2e6) = (u16)((u16)(rdx));
    *(u16*)(rcx + 0x2fc) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x300) = (u16)(rdx);
    *(u16*)(rcx + 0x30c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x310) = (u16)(rdx);
    *(u16*)(rbp + 4) = (u16)((u32)(rdx));
    *(u16*)(rbp + 8) = (u16)(rdx);
    *(u16*)(rbp + 0x10) = (u16)(rdx);
    *(u16*)(rbp + 0x18) = (u16)(rdx);
    *(u16*)(rbp + 0x20) = (u16)(rdx);
    *(u16*)(rbp + 0x28) = (u16)(rdx);
    *(u16*)(rbp + 0x58) = (u16)(rdx);
    *(u16*)(rbp + 0x60) = (u16)(rdx);
    *(u16*)(rbp + 0x68) = (u16)(rdx);
    *(u16*)(rbp + 0x70) = (u16)(rdx);
    *(u16*)(rbp + 0x78) = (u16)(rdx);
    *(u16*)(rbp + 0x80) = (u16)(rdx);
    *(u16*)(rbp + 0x90) = (u16)(rdx);
    *(u16*)(rbp + 0x88) = (u16)(rdx);
    *(u16*)(rbp + 0xa8) = (u16)(xmm[0]);
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    rax = (u64)(rcx + 0x430);
    rcx = (u64)(u32)(2ULL);
    *(u16*)(rbp + 0x38) = (u16)(rdx);
    L_141FCD710:;
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rdx);
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141FCD710;
    r8 = (u64)(u32)(0x4a0ULL);
    *(u16*)(rsi + 0x494) = (u16)(rdx);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x49c) = (u16)((u32)(rdx));
    rax = F_1404FF610_sub_141FCD5D0(rcx, rdx, r8, r9);
    r12 = (u64)(0xffffffffffffffffULL);
    rbx = (u64)(r12);
    L_141FCD750:;
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_141FCD750;
    return rax;
}

u64 sub_141FCD760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((i32)rax * (i32)(*(u8*)(rcx + rax))); rdx = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCD76E;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCD76E:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rbx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 1);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_1404FEE30_sub_141FCD760(rcx, rdx, r8, r9);
    rax = (u64)(r12);
    *(u16*)(rsi) = (u16)(rdi);
    L_141FCD7A0:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FCD7A0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)(r14 + 1);
    *(u16*)(rsi + 0x90) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141FCDEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x2288));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCDEEB;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCDEDE;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCDEDE:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCDEEB:;
    rcx = (u64)(rbx + 0x2258);
    rax = F_141FCDA50_sub_141FCDEC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x2248));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCDF22;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FCDF15;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FCDF15:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FCDF22:;
    rcx = (u64)(*(u16*)(rbx + 0x2238));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FCE8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x21b0) = (u16)(((*(u16*)(rbx + 0x21b0)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141FCEEE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x5d) = (u8)(((*(u8*)(rdi + 0x5d)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(rdi + 0x5d)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(rdi + 0x5d)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(rdi + 0x5d)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)(*(u16*)(rax + 0x16)); *(u16*)(rax + 0x16) = (u16)(_xt); }
    *(u16*)(rbx - 0x6aa6c6da) = (u16)(((*(u16*)(rbx - 0x6aa6c6da)) | (0x48ULL)));
    zf = ((u16)(((*(u16*)(rbx - 0x6aa6c6da)) | (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x6aa6c6da)) | (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsp));
    *(u16*)(rax + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdi = (u64)(rcx);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[1]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x40)));
    rsi = (u64)(*(u16*)(rbx + 0x1d18));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x38))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x38)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x38)))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FCEF45;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    *(u16*)(rsi + 0x118) = (u16)((u32)(rax));
    goto L_141FCEF4E;
    L_141FCEF45:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    *(u16*)(rsi + 0x11c) = (u16)((u32)(rax));
    L_141FCEF4E:;
    rcx = (u64)(rdi);
    rax = F_141FE5F60_sub_141FCEEE3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_141FE7A30_sub_141FCEEE3(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x118));
    return rax;
}

u64 sub_141FCF0B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x1e88)));
    return rax;
}

u64 sub_141FD1DB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1420222B0_sub_141FD1DB5(rcx, rdx, r8, r9);
    xmm[14] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[11] = (u64)(*(u16*)(rsp + 0x110));
    xmm[10] = (u64)(*(u16*)(rsp + 0x120));
    xmm[9] = (u64)(*(u16*)(rsp + 0x130));
    *(u16*)(rsi + 0x1c8) = (u16)(0ULL);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FD1E11;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x1d0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002E80_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD1E11:;
    *(u16*)(rsi + 0x1d0) = (u16)((u32)(rdi));
    rax = (u64)(rsi + 0x2f8);
    *(u16*)(rsi + 0x1e0) = (u16)(rax);
    r15 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rsi + 0x1e8) = (u16)(rdi);
    *(u16*)(rsi + 0x1f4) = (u16)((u32)(r15));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD1E4A;
    rax = (u64)(u32)(*(u16*)(rax + 0x1f4));
    goto L_141FD1E4D;
    L_141FD1E4A:;
    rax = (u64)(u32)((u32)(r15));
    L_141FD1E4D:;
    *(u16*)(rsi + 0x1f8) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x230) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(u32)(*(u16*)(rsi + 0x2f4));
    *(u16*)(rsi + 0x238) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x23c) = (u16)(0xbf800000ULL);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x244));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FD1E9A;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x240);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002DE0_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD1E9A:;
    *(u16*)(rsi + 0x240) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x254));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FD1EC6;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x250);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002DE0_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD1EC6:;
    *(u16*)(rsi + 0x250) = (u16)((u32)(rdi));
    rax = (u64)(u32)(*(u8*)(rsi + 0xe8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FD1EDF;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rsi + 0xe8) = (u8)((u8)(rax));
    L_141FD1EDF:;
    rax = (u64)(u32)(*(u8*)(rsi + 0xe9));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FD1EF2;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rsi + 0xe9) = (u8)((u8)(rax));
    L_141FD1EF2:;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD1F09;
    rcx = (u64)(rsi);
    rax = F_141FE7570_sub_141FD1DB5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_141FEEE20_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD1F09:;
    r8 = (u64)(*(u16*)(rbp + 0xc8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD1F50;
    rdx = (u64)(*(u16*)(rsi + 0x38));
    { u8 _a = (u8)(*(u8*)(rdx + 0x5a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FD1F50;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(*(u16*)(rax + 0x1f00));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FD1F50;
    rax = (u64)(u32)(*(u8*)(rsi + 0x459));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (5ULL)));
    zf = ((u8)((((u8)(rax)) & (5ULL))) == 0); sf = ((u8)((((u8)(rax)) & (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FD1F50;
    *(u8*)(rdx + 0x5a) = (u8)(0ULL);
    *(u8*)(r14 + 0x20a8) = (u8)(0ULL);
    *(u8*)(r8) = (u8)(0ULL);
    L_141FD1F50:;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD1FAF;
    { u8 _r = (u8)(*(u8*)(rsi + 0x459)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD1FAF;
    xmm[2] = (u64)(*(u16*)(rsi + 0x8c));
    rdx = (u64)(rsp + 0x78);
    xmm[0] = (u64)(*(u16*)(rbp - 0x60));
    r9 = (u64)(r8);
    xmm[1] = (u64)(*(u16*)(rbp - 0x58));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r8 = (u64)(*(u16*)(rbp + 0xc0));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x78) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x5c));
    *(u16*)(rsp + 0x7c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x54));
    *(u16*)(rbp - 0x7c) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    rax = F_141FF7F80_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD1FAF:;
    *(u16*)(rsi + 0x2e0) = (u16)(0ULL);
    { u8 _r = (u8)(*(u8*)(r14 + 8)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD217F;
    { u16 _a = (u16)(*(u16*)(r14 + 0x1d38)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD213F;
    { u8 _a = (u8)(*(u8*)(r14 + 0x13d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FD213F;
    r15 = (u64)(*(u16*)(rsi + 0x408));
    { u16 _r = (u16)(*(u16*)(r15 + 0xc)) & (u16)(0x200000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD2139;
    r12 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(u32)(*(u16*)(rsi + 0x94));
    *(u16*)(rsi + 0x164) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[2] = (u64)(*(u16*)(r12 + 0x1d90));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(rax + 0x1674));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x1a80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    if (cf) goto L_141FD2139;
    xmm[1] = (u64)(*(u16*)(r12 + 0x1d94));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FD2139;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r15 + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FD2139;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FD2139;
    rcx = (u64)(u32)(0x25ULL);
    rax = F_141FD35F0_sub_141FD1DB5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD2139;
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)((u64)(&g_rip_1428C6268));
    r8 = (u64)(u32)(0x20ULL);
    rcx = (u64)(rdi + 0x2170);
    rax = F_140539D30_sub_141FD1DB5(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x21c8);
    *(u8*)(rdi + 0x2190) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1420031F0_sub_141FD1DB5(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi + 0x21d8);
    *(u16*)(rdi + 0x21e0) = (u16)(rbx);
    *(u16*)(rdi + 0x2158) = (u16)(rax);
    *(u16*)(rax) = (u16)(r15);
    *(u16*)(rdi + 0x2160) = (u16)(8ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c90));
    *(u16*)(rdi + 0x216c) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u8 _r = (u8)(*(u8*)(rbx + 0x2148)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD20EA;
    rax = F_141FE47F0_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD20EA:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x216c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD20F8;
    rax = F_141FD6400_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD20F8:;
    *(u8*)(rbx + 0x2145) = (u8)(0ULL);
    rdi = (u64)((u64)(&g_rip_1428C5D78));
    rbx = (u64)((u64)(&g_rip_1428C5D60));
    r15 = (u64)(((r15) - (rbx)));
    zf = ((u64)(r15) == (u64)(rbx)); cf = ((u64)(r15) < (u64)(rbx)); sf = ((u64)(((r15) - (rbx))) >> (63)) & 1; of = 0;
    L_141FD2110:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(((rcx) + (0x170ULL)));
    zf = ((u64)(((rcx) + (0x170ULL))) == 0); sf = ((u64)(((rcx) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141FD68A0_sub_141FD1DB5(rcx, rdx, r8, r9);
    *(u16*)(r15 + rbx + 0x45c) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141FD2110;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FD2139:;
    r15 = (u64)(u32)(1ULL);
    L_141FD213F:;
    { u8 _a = (u8)(*(u8*)(r14 + 0x2144)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FD217F;
    cf = ((u32)((u32)(r13)) >> ((0x15ULL) & 31)) & 1;
    if (cf) goto L_141FD217F;
    rax = (u64)(*(u16*)(r14 + 0x1d38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD2165;
    { u16 _a = (u16)(*(u16*)(rax + 0x408)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FD217F;
    L_141FD2165:;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsi + 0x408)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FD217F;
    { u16 _r = (u16)(*(u16*)(rsi + 0xc)) & (u16)(0x20000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD217F;
    rcx = (u64)(rsi);
    rax = F_141FD2D50_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD217F:;
    { u8 _r = (u8)(*(u8*)(rsi + 0x459)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD21A9;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x48c));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x164) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x168) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rsi + 0x490));
    return F_141FD2267_sub_141FD1DB5(rcx, rdx, r8, r9);
    L_141FD21A9:;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[8] = (u64)(*(u16*)(rbp - 0x58));
    xmm[6] = (u64)(*(u16*)(rbp - 0x60));
    xmm[3] = (u64)(xmm[8]);
    xmm[5] = (u64)(*(u16*)(rbp - 0x54));
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(*(u16*)(rax + 0x1698));
    xmm[4] = (u64)(xmm[5]);
    xmm[1] = (u64)(*(u16*)(rax + 0x169c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rbp - 0x5c));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rax + 0x120));
    return rax;
}

u64 sub_141FD2AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 0x1e88)));
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rdx + 0x1e88) = (u16)((u32)(rax));
    rax = (u64)(rcx - 2);
    r8 = (u64)(*(u16*)(rdx + 0x1e90));
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_141FD3140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return F_141FD314F_sub_141FD3140(rcx, rdx, r8, r9);
    rax = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_141FD3198(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x80);
    rax = F_141FCE2E0_sub_141FD3198(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xb0);
    rax = F_141FCE2E0_sub_141FD3198(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x318));
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r15 = (u64)(*(u16*)(rsp + 0x328));
    *(u8*)(rax + 0x2146) = (u8)(0ULL);
    return rax;
}

u64 sub_141FD34FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3000ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(rdi + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FD356D;
    { u8 _a = (u8)(*(u8*)(rbx + 0xd0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FD356D;
    rax = (u64)(*(u16*)(rbx + 0x478));
    rsi = (u64)(*(u16*)(rax + 0x38));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD3561;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_14201DC70_sub_141FD34FB(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD3561;
    rcx = (u64)(((rcx) - (*(u16*)(rsi + 8))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rsi + 8))); cf = ((u64)(rcx) < (u64)(*(u16*)(rsi + 8))); sf = ((u64)(((rcx) - (*(u16*)(rsi + 8)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FD3566;
    L_141FD3561:;
    rax = (u64)(u32)(0xffffffffULL);
    L_141FD3566:;
    *(u16*)(rbx + 0x45a) = (u16)((u16)(rax));
    L_141FD356D:;
    { u8 _r = (u8)(*(u8*)(rdi + 0xbc)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD3581;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rdi + 0xb4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD358A;
    L_141FD3581:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD358A;
    *(u8*)(r15) = (u8)(0ULL);
    L_141FD358A:;
    rax = (u64)(*(u16*)(rbx + 0x478));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x80));
    return rax;
}

u64 sub_141FD3597(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rcx));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (1ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rcx*4 - 4));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141FEADF0_sub_141FD3597(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD35D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x1dac) = (u8)(1ULL);
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141FD3D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rbp = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[3]);
    xmm[7] = (u64)(r8);
    r8 = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_141FD4160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x11c) = (u16)(xmm[0]);
    return F_141FD418E_sub_141FD4160(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141FD42FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141FD4312;
    *(u8*)(rax + 0x1dac) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    goto L_141FD4312;
    rdi = (u64)(u32)(*(u16*)(rax + 0x164));
    L_141FD4312:;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax + rbx + 0x422)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141FD48B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(rbx)) >> ((0x1cULL) & 31)) & 1;
    if (!cf) goto L_141FD48C7;
    r8 = (u64)((u64)(&g_rip_1428C6488));
    goto L_141FD48D1;
    L_141FD48C7:;
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_1428C6498));
    L_141FD48D1:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14203E250_sub_141FD48B8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FD4AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(rbx + 0x2145)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FD4B18;
    { u8 _a = (u8)(*(u8*)(rbx + 0x2146)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FD4B18;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x3220));
    r8 = (u64)((u64)(&g_rip_1428C6478));
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_14203E250_sub_141FD4AC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD4C5B;
    goto L_141FD4BB7;
    L_141FD4B18:;
    xmm[1] = (u64)(*(u16*)(rbx + 0x16f0));
    r8 = (u64)((u64)(&g_rip_1428C6478));
    xmm[0] = (u64)(xmm[1]);
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427B68E8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x10ULL);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425EA240)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x120)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x124)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x1dc0) = (u16)(((*(u16*)(rbx + 0x1dc0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1dc0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1dc0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1ddc) = (u16)(rax);
    *(u16*)(rbx + 0x1dd4) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1dc4) = (u16)(1ULL);
    *(u16*)(rbx + 0x1dd8) = (u16)(xmm[1]);
    *(u8*)(rbx + 0x1dfc) = (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rbx + 0x174c));
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4454)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x1dc0) = (u16)(((*(u16*)(rax + 0x1dc0)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x1e20) = (u16)(xmm[0]);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x3220));
    rax = F_14203E250_sub_141FD4AC0(rcx, rdx, r8, r9);
    L_141FD4BB7:;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x21);
    r10 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(u32)((u32)(r10));
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD4C07;
    r11 = (u64)((u64)(&g_rip_1428C5830));
    L_141FD4BD7:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FD4BEA;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FD4BEA;
    { u8 _a = (u8)(*(u8*)(r8 + 1)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rdx = (u64)(u32)((u32)(r10)); }
    L_141FD4BEA:;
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
    if (!zf) goto L_141FD4BD7;
    L_141FD4C07:;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(u32)((~((u32)(rdx))));
    rcx = (u64)(((rcx) + (0x1cf8ULL)));
    zf = ((u64)(((rcx) + (0x1cf8ULL))) == 0); sf = ((u64)(((rcx) + (0x1cf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141FE9BA0_sub_141FD4AC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD4C5B;
    { u8 _a = (u8)(*(u8*)(rax + 0xcf)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FD4C5B;
    *(u8*)(rax + 0xd6) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_1428C6478));
    *(u8*)(rax + 0xf0) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbx + 0x3220) = (u16)((*(u16*)(rbx + 0x3220)) + 1); zf = ((u16)(*(u16*)(rbx + 0x3220)) == 0);
    rdx = (u64)(u32)(0x10ULL);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x3220));
    rax = F_14203E250_sub_141FD4AC0(rcx, rdx, r8, r9);
    L_141FD4C5B:;
    rdi = (u64)(u32)((((u32)(rdi)) | (0x22c0347ULL)));
    zf = ((u32)((((u32)(rdi)) | (0x22c0347ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0x22c0347ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FCFB90_sub_141FD4AC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141FD543B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0xc) = (u8)(((*(u8*)(rsp + 0xc)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FD544F;
    xmm[2] = (u64)(xmm[0]);
    goto L_141FD544F;
    xmm[2] = (u64)(*(u16*)(rsp + 0xc));
    L_141FD544F:;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x1f7c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD5489;
    { u16 _a = (u16)(*(u16*)(rax + 0x428)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FD5489;
    xmm[0] = (u64)(*(u16*)(rax + 0x54));
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x434)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x43c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141FD5481;
    xmm[3] = (u64)(xmm[0]);
    L_141FD5481:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FD5489;
    xmm[2] = (u64)(xmm[1]);
    L_141FD5489:;
    xmm[0] = (u64)(*(u16*)(rax + 0x11c));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[3]); return (long long)(*(float*)&_ub); })());
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD54D3;
    r8 = (u64)(u32)(*(u16*)(rdx + 0x1fe4));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FD54CB;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_141FD54D3;
    L_141FD54CB:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FD54D3;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    L_141FD54D3:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FD54E0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141FD54E7;
    L_141FD54E0:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(r10)); }
    L_141FD54E7:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FD54FA;
    *(u16*)(r11) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(r9) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FD54FA:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141FD5510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rdx + 0xac));
    return rax;
}

u64 sub_141FD5515(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(rdx + 0xac));
    xmm[5] = (u64)(0);
    xmm[0] = (u64)(*(u16*)(rdx + 0x9c));
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp) = (u16)(xmm[7]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    if (!cf) goto L_141FD55A8;
    xmm[2] = (u64)(*(u16*)(rdx + 0xbc));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[7] = (u64)(*(u16*)(rdx + 0xc4));
    xmm[4] = (u64)(*(u16*)(rdx + 0xb4));
    if ((cf || zf)) goto L_141FD5595;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FD5569;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    goto L_141FD5595;
    L_141FD5569:;
    xmm[1] = (u64)(*(u16*)(rdx + 0xa4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FD5595;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[1]);
    L_141FD5595:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    goto L_141FD55AC;
    L_141FD55A8:;
    xmm[3] = (u64)(*(u16*)(rcx));
    L_141FD55AC:;
    xmm[1] = (u64)(*(u16*)(rdx + 0xb0));
    return rax;
}

u64 sub_141FD57A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rdx + 0x1a80));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FD57C0;
    *(u16*)(rbx + 4) = (u16)(xmm[2]);
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FD57C0:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    rcx = (u64)(*(u16*)(r10 + 0x1a78));
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_142032260_sub_141FD57A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427B85A0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_141FD5DA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x3c) = (u16)(xmm[3]);
    return rax;
}

u64 sub_141FD6510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc06d43ULL) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x32b0) = (u16)(rbx);
    { u16 _a = (u16)(*(u16*)(rdi + 0x32b8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FD651E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x7e000032ULL);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdi + 0x32c0));
    return rax;
}

u64 sub_141FD6724(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi + rdi*2);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + r8*8 + 0x10));
    rsi = (u64)(*(u16*)(rax + r8*8 + 8));
    return rax;
}

u64 sub_141FD6965(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    xmm[8] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[2]);
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141FD6970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    if (!zf) goto L_141FD69A2;
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rax) = (u16)(xmm[6]);
    *(u16*)(r9) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FD69A2:;
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_141FD6A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[3]);
    goto L_141FD6AD7;
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx) = (u16)(xmm[4]);
    *(u16*)(rax) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[3]);
    goto L_141FD6AD7;
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx) = (u16)(xmm[3]);
    *(u16*)(rax) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[7]);
    goto L_141FD6AD7;
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx) = (u16)(xmm[3]);
    *(u16*)(rax) = (u16)(xmm[4]);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[6]);
    goto L_141FD6AD7;
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx) = (u16)(xmm[7]);
    *(u16*)(rax) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[6]);
    goto L_141FD6AD7;
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx) = (u16)(xmm[6]);
    *(u16*)(rax) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rax) = (u16)(xmm[4]);
    L_141FD6AD7:;
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141FD6F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_142002E80_sub_141FD6F10(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)((long long)(i32)((u32)(r14)));
    goto L_141FD6F97;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FD6F49;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD6F35;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(rcx + rax);
    L_141FD6F35:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rdi);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142002E80_sub_141FD6F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    L_141FD6F49:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FD6F61;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + 8);
    rax = F_1404FEE30_sub_141FD6F10(rcx, rdx, r8, r9);
    L_141FD6F61:;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax) = (u16)(rbx);
    goto L_141FD6F9F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FD6F94;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FD6F80;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(rcx + rax);
    L_141FD6F80:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rdi);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142002E80_sub_141FD6F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    L_141FD6F94:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    L_141FD6F97:;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + rcx*8) = (u16)(rbx);
    L_141FD6F9F:;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FD75BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[5]);
    rdx = (u64)(xmm[1]);
    rax = F_14200CB30_sub_141FD75BD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x80));
    rdx = (u64)((u64)(&g_rip_1428C7860));
    rax = F_141FD97E0_sub_141FD75BD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x88));
    rdx = (u64)((u64)(&g_rip_1428C7870));
    rax = F_141FD97E0_sub_141FD75BD(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0xac));
    rcx = (u64)((u64)(&g_rip_1428C7880));
    rdx = (u64)(u32)(*(u16*)(rbx + 0xb0));
    return rax;
}

u64 sub_141FD761A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8f0294ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8f0294ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8f0294ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FD7C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(*(u16*)(r8 + 0x20));
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    if (!zf) { r9 = (u64)(rax); }
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1428C7A68));
    rax = F_142021310_sub_141FD7C00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    r14 = (u64)(u32)((u8)(rax));
    rcx = (u64)(*(u16*)(rdx + 0x1d18));
    *(u8*)(rcx + 0xd1) = (u8)(1ULL);
    return rax;
}

u64 sub_141FD87BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x4c) = (u8)(((*(u8*)(rcx + rcx*4 - 0x4c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x4c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x4c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x44) = (u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (0xf00001dULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141FD91AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r9 = (u64)(u32)(0xff00ffffULL);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rbx = (u64)(rax);
    rax = F_142031460_sub_141FD91AA(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x38));
    r8 = (u64)(rsp + 0x1d0);
    xmm[1] = (u64)(*(u16*)(rdi + 0x5c));
    rdx = (u64)(rsp + 0x1e0);
    *(u16*)(rsp + 0x1d4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FD91E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0xff00ff00ULL);
    xmm[0] = (u64)(*(u16*)(rdi + 0x30));
    return rax;
}

u64 sub_141FD9200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x1d0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x1e0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1420301C0_sub_141FD9200(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x60));
    return rax;
}

u64 sub_141FD9350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141FD9357;
    rax = (u64)(*(u16*)(rax));
    L_141FD9357:;
    r9 = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)((u64)(&g_rip_1428C8040));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rdi + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    if (zf) { r8 = (u64)(u32)((u32)(rbp)); }
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142020A70_sub_141FD9350(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rsi = (u64)(((rsi) + (0x30ULL)));
    zf = ((u64)(((rsi) + (0x30ULL))) == 0); sf = ((u64)(((rsi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FD9685(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(r8);
    cf = ((u32)((u32)(r13)) >> ((8ULL) & 31)) & 1;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdx = (u64)(r8);
    rax = (u64)((u64)(&g_rip_1428C8190));
    return rax;
}

u64 sub_141FD97E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xe8ULL)));
    zf = ((u64)(rsp) == (u64)(0xe8ULL)); cf = ((u64)(rsp) < (u64)(0xe8ULL)); sf = ((u64)(((rsp) - (0xe8ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD980C;
    rcx = (u64)((u64)(&g_rip_1428C8250));
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14200CB30_sub_141FD97E0(rcx, rdx, r8, r9);
    L_141FD980C:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x108) = (u16)(rbx);
    rbx = (u64)(u32)(*(u8*)(rcx + 0xd0));
    *(u16*)(rsp + 0xe0) = (u16)(rsi);
    *(u16*)(rsp + 0xd8) = (u16)(r12);
    *(u16*)(rsp + 0xd0) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rdx + 0x1f58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rsi = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x80) = (u16)(xmm[10]);
    rsi = (rsi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0x70) = (u16)(xmm[11]);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FD986C;
    rdx = (u64)(((rdx) + (0x1710ULL)));
    zf = ((u64)(((rdx) + (0x1710ULL))) == 0); sf = ((u64)(((rdx) + (0x1710ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FF4C50_sub_141FD97E0(rcx, rdx, r8, r9);
    L_141FD986C:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)((u64)(&g_rip_1428C7FF8));
    return rax;
}

u64 sub_141FD9BCA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428C8338));
    return rax;
}

u64 sub_141FD9EA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1f58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FDA750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x60) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x64) = (u16)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x68) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x6c) = (u16)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(rbx + 0x50));
    xmm[4] = (u64)(*(u16*)(rbx + 0x60));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FDA7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rbp + 0x98));
    xmm[11] = (u64)((u32)(rax));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    xmm[1] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rdi));
    xmm[10] = (u64)((u32)(rax));
    return rax;
}

u64 sub_141FDA964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x80);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(*(u16*)(rax + 0x1720));
    return rax;
}

u64 sub_141FDA96E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x1638)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FDB330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r11 + rax*8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FDBE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDBE3B;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDBE3B:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    goto L_141FDBE69;
    { u8 _a = (u8)(*(u8*)(rsp + 0x98)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FDBE69;
    *(u16*)(r12 + 8) = (u16)(((*(u16*)(r12 + 8)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(r12 + 8)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(r12 + 8)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x90) = (u16)(r12);
    L_141FDBE69:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDBE95;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDBE85;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDBE85:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FDBE95:;
    r15 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141FDC6F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x37d7f0ff) = (u16)(((*(u16*)(rbx - 0x37d7f0ff)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx - 0x37d7f0ff)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x37d7f0ff)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + rax*8 + 0x10c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x198));
    return rax;
}

u64 sub_141FDCD0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(u32)(0xc0ULL);
    return rax;
}

u64 sub_141FDCDB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141FE0320_sub_141FDCDB2(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(((rax) ^ (1ULL)));
    zf = ((u64)(((rax) ^ (1ULL))) == 0); sf = ((u64)(((rax) ^ (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + rax*8 + 0x18));
    rax = (u64)(*(u16*)(rdi + 0x80));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (0xffffdfffULL)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (0xffffdfffULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (0xffffdfffULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FDCE2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14201DB20_sub_141FDCE2E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    return rax;
}

u64 sub_141FDD01D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (8ULL)));
    zf = ((u8)((((u8)(rax)) ^ (8ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_141FDD074(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    return rax;
}

u64 sub_141FDD3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    return rax;
}

u64 sub_141FDD3D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x53) = (u8)(((*(u8*)(rbp + 0x53)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x53)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x53)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    return rax;
}

u64 sub_141FDD680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x20);
    rax = F_141FE8A40_sub_141FDD680(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141FDD6AE;
    r13 = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x58) = (u16)(r13);
    goto L_141FDD7BD;
    L_141FDD6AE:;
    rbx = (u64)((long long)(short)(*(u16*)(rbp - 0x10)));
    r14 = (u64)((long long)(short)(*(u16*)(rbp - 0x30)));
    r12 = (u64)(rbx);
    *(u16*)(rax) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FDD77F;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x2c));
    rsi = (u64)(u32)(r14 + 1);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FDD76D;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDD6E2;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FDD6E7;
    L_141FDD6E2:;
    rax = (u64)(u32)(8ULL);
    L_141FDD6E7:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)((u32)(rsi));
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FDD76D;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDD704;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDD704:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp - 0x28));
    r13 = (u64)(rax);
    *(u16*)(rbp + 0x58) = (u16)(rax);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDD75C;
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141FDD680(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDD74C;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDD74C:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FDD75C:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rbp - 0x28) = (u16)(r13);
    *(u16*)(rbp - 0x10) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rsi));
    goto L_141FDD795;
    L_141FDD76D:;
    r13 = (u64)(*(u16*)(rbp - 0x28));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rbp + 0x58) = (u16)(r13);
    *(u16*)(rbp - 0x10) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rsi));
    goto L_141FDD795;
    L_141FDD77F:;
    r13 = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(r12);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x58) = (u16)(r13);
    rax = (u64)(u32)(*(u16*)(r13 + rax*8));
    *(u16*)(rbp - 0x10) = (u16)((u32)(rax));
    L_141FDD795:;
    rcx = (u64)(r12);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx*8);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FDD7B3;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 4) = (u16)(rcx);
    *(u16*)(rax) = (u16)((u32)(rcx));
    *(u16*)(rax + 0xc) = (u16)((u32)(rcx));
    L_141FDD7B3:;
    *(u16*)(rbp - 0xc) = (u16)((*(u16*)(rbp - 0xc)) + 1); zf = ((u16)(*(u16*)(rbp - 0xc)) == 0);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141FDD7BD:;
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) + 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    r15 = (u64)(*(u16*)(rbp + 0x48));
    return rax;
}

u64 sub_141FDE060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x80));
    r9 = (u64)(rcx + 0x3268);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE086;
    *(u16*)(rax + 0x480) = (u16)(r10);
    L_141FDE086:;
    rdx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE0CA;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE0AB;
    r8 = (u64)(*(u16*)(rdx + 0x18));
    { u64 _a = (u64)(r8), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FDE0A1;
    r8 = (u64)(*(u16*)(rdx + 0x20));
    L_141FDE0A1:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FDFF20_sub_141FDE060(rcx, rdx, r8, r9);
    L_141FDE0AB:;
    rcx = (u64)(u32)(0x18ULL);
    L_141FDE0B0:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141FDE0CA;
    { u16 _a = (u16)(*(u16*)(rcx + rdx)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FDE0C4;
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + rax) = (u16)(r10);
    L_141FDE0C4:;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FDE0B0;
    L_141FDE0CA:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    rax = F_141FFA360_sub_141FDE060(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141FCE2E0_sub_141FDE060(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FDE0F1;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FDE0F1:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FDE450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141FDE593(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) - (0x8ea0e3ULL) - (cf ? 1 : 0)));
    xmm[5] = (u64)((u32)(rax));
    xmm[6] = (u64)(xmm[3]);
    return rax;
}

u64 sub_141FDE606(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FDEC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xa8) = (u16)(xmm[11]);
    *(u16*)(rax - 0xb8) = (u16)(xmm[12]);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdi = (u64)(u32)(*(u8*)(rax + 0xca));
    rax = F_141FE9A00_sub_141FDEC70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FDEE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x1a80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FE00A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141FE0C02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(r15 + 4))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(r15 + 4)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(r15 + 4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(r13 + 8))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(r13 + 8)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(r13 + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(r13 + 4))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(r13 + 4)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(r13 + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r15 + 0x40));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + rdi*4 + 0x48));
    *(u16*)(rsp + 0x54) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + rdi*4 + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FE15C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12bb7d8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x12bb7d8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x12bb7d8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FE1FBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax - 0x3f010000) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x70) = (u16)(r15);
    rdx = (u64)(u32)(*(u16*)(r15 + 0x1c90));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x74) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FE24B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r13 + 0x88));
    return rax;
}

u64 sub_141FE3250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141FE3806(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3837;
    rcx = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE381F;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FE3824;
    L_141FE381F:;
    rax = (u64)(u32)(8ULL);
    L_141FE3824:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbp + 0x20);
    rax = F_142002F20_sub_141FE3806(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    L_141FE3837:;
    rcx = (u64)(*(u16*)(rbp + 0x28));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(long long)(i32)rax;
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141FE3846(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc0ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + rdx*4) = (u16)(xmm[0]);
    *(u16*)(rcx + rdx*4 + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141FE38ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return F_141FE38E0_sub_141FE38ED(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_141FE3A11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x3c);
    rax = (u64)(u32)(*(u16*)(rbp - 0x3c));
    rdx = (u64)((u64)(&g_rip_1428C67E0));
    *(u16*)(rbp - 0x18) = (u16)((u16)(rax));
    return rax;
}

u64 sub_141FE3AC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x20) = (u8)((u8)(rax));
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp - 0x3c);
    rdx = (u64)((u64)(&g_rip_1428C6818));
    rax = F_14024ABA0_sub_141FE3AC7(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3AF6;
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x40)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3AF6;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE3AF6:;
    r9 = (u64)(rbp - 0x40);
    return rax;
}

u64 sub_141FE3AF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xcbULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xcbULL) & 7)) & 7))));
    r8 = (u64)(rbp - 0x3c);
    rdx = (u64)((u64)(&g_rip_1428C6828));
    rax = F_14024ABA0_sub_141FE3AF9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FE3B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141FE3B25;
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x40)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3B25;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE3B25:;
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp - 0x3c);
    rdx = (u64)((u64)(&g_rip_1428C6840));
    rax = F_14024ABA0_sub_141FE3B10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3B54;
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x40)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3B54;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x1000ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x1000ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x1000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE3B54:;
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp - 0x3c);
    rdx = (u64)((u64)(&g_rip_1428C6850));
    rax = F_14024ABA0_sub_141FE3B10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3B83;
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x40)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3B83;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x2000ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x2000ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x2000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE3B83:;
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp - 0x3c);
    rdx = (u64)((u64)(&g_rip_1428C6868));
    rax = F_14024ABA0_sub_141FE3B10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3BB2;
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x40)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3BB2;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x4000ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x4000ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x4000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE3BB2:;
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp - 0x3c);
    rdx = (u64)((u64)(&g_rip_1428C6888));
    rax = F_14024ABA0_sub_141FE3B10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3BE1;
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x40)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3BE1;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) | (0x8000ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x8000ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) | (0x8000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE3BE1:;
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp - 0x24);
    rdx = (u64)((u64)(&g_rip_1428C68A0));
    rax = F_14024ABA0_sub_141FE3B10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x2c));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE3C4C;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x3288)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FE3C4C;
    r9 = (u64)(*(u16*)(r14 + 0x3290));
    r8 = (u64)(rax);
    rax = (u64)(r9);
    rcx = (u64)(rdi);
    L_141FE3C20:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FE3C34;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((rax) + (0x24ULL)));
    zf = ((u64)(((rax) + (0x24ULL))) == 0); sf = ((u64)(((rax) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141FE3C20;
    goto L_141FE3C4C;
    L_141FE3C34:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax + rax*8);
    rax = (u64)(r9 + rcx*4);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE3C4C;
    rax = (u64)(u32)(*(u8*)(rax + 0x11));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rbp - 0x1f) = (u8)((u8)(rax));
    L_141FE3C4C:;
    rbx = (u64)(r14 + 0x3288);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE3C82;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE3C6E;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(rcx + rax);
    L_141FE3C6E:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142002F20_sub_141FE3B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    L_141FE3C82:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + rcx*4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(rax + rcx*4);
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141FE40F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi + 8)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsi + 0x1d18));
    if (!zf) goto L_141FE4108;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141FE4400_sub_141FE40F0(rcx, rdx, r8, r9);
    L_141FE4108:;
    *(u16*)(rsp + 0x190) = (u16)(rbx);
    return rax;
}

u64 sub_141FE410E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x3268);
    *(u16*)(rsp + 0x198) = (u16)(rdi);
    rdx = (u64)(u32)((u32)(rbp));
    rdi = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((((u32)(rdi)) | (1ULL)));
    zf = ((u32)((((u32)(rdi)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r12 + 0xd4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rdi = (u64)(u32)((u32)(r8)); }
    rax = F_141FE9BA0_sub_141FE410E(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE4155;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_141FDC1C0_sub_141FE410E(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(((*(u16*)(rax + 8)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(rax + 8)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 8)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE4155:;
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x38);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4177;
    xmm[0] = (u64)(*(u16*)(r14));
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[1]);
    goto L_141FE4189;
    L_141FE4177:;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x55) = (u8)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    L_141FE4189:;
    xmm[0] = (u64)(*(u16*)(rax));
    rdi = (u64)(u32)((((u32)(rdi)) & (1ULL)));
    zf = ((u32)((((u32)(rdi)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x5c) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x6c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c90));
    { u16 _a = (u16)(*(u16*)(rbx + 0xa4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE41B9;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE41B9;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_141FE43EE_sub_141FE410E(rcx, rdx, r8, r9);
    L_141FE41B9:;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE41D5;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c90));
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rax));
    return F_141FE43EE_sub_141FE410E(rcx, rdx, r8, r9);
    L_141FE41D5:;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x160) = (u16)(xmm[6]);
    rdx = (u64)(*(u16*)(rcx + 0x1d18));
    { u16 _a = (u16)(*(u16*)(rdx + 0x1e8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FE43E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141FED6D0_sub_141FE43E6(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x190));
    rax = (u64)(u32)((u32)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x198));
    r11 = (u64)(rsp + 0x170);
    return rax;
}

u64 sub_141FE4407(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x38));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_141FE4420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rcx);
    rsi = (u64)(r8);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdi = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE4452;
    rax = (u64)(*(u16*)(rcx + 0x1f00));
    r9 = (u64)(*(u16*)(rax));
    L_141FE4452:;
    *(u16*)(rcx + 0x1dc0) = (u16)(((*(u16*)(rcx + 0x1dc0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1dc0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1dc0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1428C6758));
    xmm[0] = (u64)(*(u16*)(r9 + 0x18));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x1dd4) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x1ddc) = (u16)(rbp);
    *(u16*)(rcx + 0x1dc4) = (u16)(1ULL);
    *(u8*)(rcx + 0x1dfc) = (u8)(1ULL);
    rdx = (u64)(u32)(rbp + 0x20);
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rax + 0x1dc0) = (u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(rax + 0x1de4) = (u16)(xmm[0]);
    *(u16*)(rax + 0x1dc8) = (u16)(1ULL);
    rcx = (u64)(u32)(*(u16*)(r9));
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rax + 0x1dc0) = (u16)(((*(u16*)(rax + 0x1dc0)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FE44C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x1e2488) = (u8)(((*(u8*)(rcx + 0x1e2488)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x1e2488)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1e2488)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r9));
    rax = F_14203E250_sub_141FE44C0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(u32)(rbp + 2);
    rax = F_141FF4E10_sub_141FE44C0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(u32)(rbp + 3);
    rax = F_141FF4E10_sub_141FE44C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    xmm[1] = (u64)(*(u16*)(rbx + 0x163c));
    return rax;
}

u64 sub_141FE4508(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x1e88);
    xmm[0] = (u64)(*(u16*)(rbx + 0x1640));
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rax = F_142002BA0_sub_141FE4508(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x163c) = (u16)(rbp);
    r8 = (u64)(u32)((((u32)(r8)) & (8ULL)));
    zf = ((u32)((((u32)(r8)) & (8ULL))) == 0); sf = ((u32)((((u32)(r8)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((((u32)(r8)) << (4ULL)));
    zf = ((u32)((((u32)(r8)) << (4ULL))) == 0); sf = ((u32)((((u32)(r8)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | (0x282027ULL)));
    zf = ((u32)((((u32)(r8)) | (0x282027ULL))) == 0); sf = ((u32)((((u32)(r8)) | (0x282027ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141FCFB90_sub_141FE4508(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)((long long)(short)(*(u16*)(rdx + 0x1e88)));
    r8 = (u64)(*(u16*)(rdx + 0x1e90));
    rcx = (u64)(rax + rax*2);
    rax = (u64)((long long)(short)(*(u16*)(r8 + rcx*4 - 0xc)));
    r10 = (u64)(rax + rax*2);
    { u16 _a = (u16)(*(u16*)(r11 + r10*4 + 0x28c6030)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(u32)(*(u16*)(r11 + r10*4 + 0x28c6038));
    if (!zf) goto L_141FE45C6;
    rax = (u64)(u32)(*(u16*)(r11 + r10*4 + 0x28c6034));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE45A7;
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 - 8));
    *(u16*)(r9 + rdx + 0x1638) = (u16)((u32)(rax));
    goto L_141FE45C6;
    L_141FE45A7:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE45C6;
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 - 8));
    *(u16*)(r9 + rdx + 0x1638) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 - 4));
    *(u16*)(r9 + rdx + 0x163c) = (u16)((u32)(rax));
    L_141FE45C6:;
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 0x1e88)));
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(rdx + 0x1e88) = (u16)((u32)(rax));
    rax = (u64)(rcx - 2);
    r8 = (u64)(*(u16*)(rdx + 0x1e90));
    return rax;
}

u64 sub_141FE4C2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE4C3F;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FE4C3F;
    *(u16*)(rbp + 0x14) = (u16)(xmm[0]);
    xmm[6] = (u64)(xmm[0]);
    L_141FE4C3F:;
    rax = F_141FE47F0_sub_141FE4C2E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x1d18));
    rcx = (u64)(rbp + 0x10);
    xmm[0] = (u64)(*(u16*)(rsi + 0x11c));
    xmm[2] = (u64)(*(u16*)(rsi + 0x118));
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x30) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    *(u16*)(rbp - 0x2c) = (u16)(xmm[0]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x24) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72D4));
    *(u16*)(rbp - 0x28) = (u16)(xmm[3]);
    rax = F_141FED6D0_sub_141FE4C2E(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x190)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    if (!zf) goto L_141FE4CAF;
    { u8 _a = (u8)(*(u8*)(rdi + 0x199)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FE4D50;
    L_141FE4CAF:;
    { u16 _r = (u16)(*(u16*)(rdi + 0xc)) & (u16)(0x800000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FE4D50;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x98));
    rcx = (u64)(rbp - 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FED1A0_sub_141FE4C2E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x98));
    rcx = (u64)(rbp - 0x30);
    r8 = (u64)(u32)(1ULL);
    rax = F_141FF5910_sub_141FE4C2E(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x190)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE4D61;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x1f58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FE4D61;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92C0));
    rcx = (u64)(rbp - 0x30);
    xmm[4] = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(u32)(2ULL);
    xmm[3] = (u64)(*(u16*)(rbp - 0x24));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbp - 0x2c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1f60));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x28) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x24) = (u16)(xmm[3]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x2c) = (u16)(xmm[0]);
    rax = F_141FF5910_sub_141FE4C2E(rcx, rdx, r8, r9);
    goto L_141FE4D61;
    L_141FE4D50:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FED1A0_sub_141FE4C2E(rcx, rdx, r8, r9);
    L_141FE4D61:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1d20)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FE4D74;
    *(u16*)(rsi + 0x168) = (u16)(((*(u16*)(rsi + 0x168)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x168)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x168)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141FE4D74:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    *(u8*)(rbx + 0x1ca2) = (u8)(0ULL);
    *(u16*)(rbx + 0x3330) = (u16)(0xff7fffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rbp + 0x70) = (u16)(0xfffe0be9ULL);
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_141FE5179(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(0);
    rax = (u64)(*(u16*)(r15 + 0x1f00));
    rsi = (u64)(*(u16*)(rax + rbp*8));
    xmm[0] = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x70) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r15 + 0x1c90));
    return rax;
}

u64 sub_141FE5200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142002E80_sub_141FE5200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rax + rcx*8) = (u16)(rsi);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(r15 + 0x1ef8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141FE5980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbp = (u64)(*(u16*)(rbx + 0x1ed0));
    rdi = (u64)(*(u16*)(rbx + 0x1d18));
    return rax;
}

u64 sub_141FE59A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x1ec8)));
    xmm[1] = (u64)(*(u16*)(rdi + 0x130));
    return rax;
}

u64 sub_141FE5A99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(xmm[3]);
    *(u16*)(rdi + 0x150) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FE64D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + rax*8);
    rax = (u64)(*(u16*)(r9 + 0x1620));
    xmm[5] = (u64)(*(u16*)(rax + r8*4 + 0x10));
    xmm[7] = (u64)(*(u16*)(rax + r8*4 + 0x14));
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + r8*4 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rax + r8*4 + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_141FE651C;
    rax = (u64)(*(u16*)(rdx + 0x38));
    xmm[5] = (u64)(*(u16*)(rax + 8));
    xmm[7] = (u64)(*(u16*)(rax + 0xc));
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rax + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141FE651C:;
    xmm[6] = (u64)(*(u16*)(r9 + 0x16ec));
    return rax;
}

u64 sub_141FE7570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_141FE7C46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x3230) = (u16)(r15);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FE8070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(*(u16*)(rax + 0x1f00));
    return rax;
}

u64 sub_141FE8110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)((long long)(short)(*(u16*)(rcx)));
    rsi = (u64)(rcx);
    r9 = (u64)(*(u16*)(rcx + 8));
    r11 = (u64)(r10);
    rbx = (u64)(r9);
    r8 = (u64)(r10);
    return rax;
}

u64 sub_141FE81A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE81E1;
    r8 = (u64)(u32)(r10 + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FE81C3;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FE81C8;
    L_141FE81C3:;
    rax = (u64)(u32)(8ULL);
    L_141FE81C8:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsi);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142003100_sub_141FE81A0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsi));
    r9 = (u64)(*(u16*)(rsi + 8));
    L_141FE81E1:;
    rdi = (u64)(rbx);
    return rax;
}

u64 sub_141FE88C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_F80DC9CD_sub_141FE88C0(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x33) = (u16)(((*(u16*)(r13 + 0x33)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x88ULL)));
    zf = ((u8)((((u8)(rax)) | (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x12));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x13));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x14));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 0x15));
    r9 = (u64)(u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4))));
    zf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) == 0); sf = ((u32)((((u32)(r9)) ^ (*(u16*)(r8 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    return rax;
}

u64 sub_141FE8BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rdx = (u64)(*(u16*)(rax + 0x1d18));
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx + 0x174));
    xmm[1] = (u64)(*(u16*)(rdx + 0x178));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0x16c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0x170)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141FE8DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_141FE8E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    rbx = (u64)(rcx);
    *(u16*)(rax + 8) = (u16)(rsi);
    xmm[9] = (u64)(0);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    xmm[8] = (u64)(0);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    return rax;
}

u64 sub_141FE931E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xc) = (u16)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE936A;
    xmm[0] = (u64)(xmm[4]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(rcx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[5]);
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx + 8) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xc) = (u16)(xmm[4]);
    xmm[6] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FE936A:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FE93A2;
    xmm[0] = (u64)(xmm[2]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(rcx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[5]);
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx + 8) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xc) = (u16)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FE93A2:;
    xmm[6] = (u64)(*(u16*)(rsp));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_141FEB440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x3b))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x3b)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x3b)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 6) = (u8)(((*(u8*)(rbx + 6)) << (0x44ULL)));
    zf = ((u8)(((*(u8*)(rbx + 6)) << (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 6)) << (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u8*)(rax));
    goto L_141FEB44F;
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FEB44F:;
    rdx = (u64)(((rdx) + (3ULL)));
    zf = ((u64)(((rdx) + (3ULL))) == 0); sf = ((u64)(((rdx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FEB45D;
    rbp = (u64)(u32)(*(u8*)(rdx));
    goto L_141FEB460;
    L_141FEB45D:;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FEB460:;
    r10 = (u64)(r10*4);
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)(*(u16*)(r10 + r13 + 0x28c61f8));
    r9 = (u64)(u32)(*(u16*)(r10 + r13 + 0x28c61c8));
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(r15));
    r9 = (u64)(u32)((((u32)(r9)) << (6ULL)));
    zf = ((u32)((((u32)(r9)) << (6ULL))) == 0); sf = ((u32)((((u32)(r9)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r14));
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u8)(rbp));
    r9 = (u64)(u32)((((u32)(r9)) << (6ULL)));
    zf = ((u32)((((u32)(r9)) << (6ULL))) == 0); sf = ((u32)((((u32)(r9)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0xc0ULL)));
    zf = ((u32)((((u32)(r8)) & (0xc0ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xc0ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xc0ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    r11 = (u64)(u32)((((u32)(r11)) >> (2ULL)));
    zf = ((u32)((((u32)(r11)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r11)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FEB750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) >> (2ULL)));
    zf = ((u32)((((u32)(r10)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(r9 + rcx + 0x28c61f8));
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r15)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r15)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_141FEB76D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    r10 = (u64)(u32)((((u32)(r10)) >> (2ULL)));
    zf = ((u32)((((u32)(r10)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(r9 + rcx + 0x28c61e0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffff800ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffff800ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffff800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x40ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x40ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x80ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xd800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { r8 = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x100ULL);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141FEB7B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(r9 + rcx + 0x28c6210));
    return rax;
}

u64 sub_141FEBBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[5] = (u64)(*(u16*)(r8));
    xmm[3] = (u64)(*(u16*)(r8 + 4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(rsp + 0x88));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[4] = (u64)(xmm[6]);
    xmm[7] = (u64)(*(u16*)(r9));
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(r9 + 4));
    *(u16*)(rsp + 0x10) = (u16)(xmm[9]);
    return rax;
}

u64 sub_141FEBC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp) = (u16)(xmm[10]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(xmm[5]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FEBCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141FEC0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[1] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    if (!zf) goto L_141FEC0DC;
    xmm[0] = (u64)(*(u16*)(rcx + 0x16a0));
    L_141FEC0DC:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x158)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x158) = (u16)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FED1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FED23C;
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x192)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18c));
    cf = ((u32)((u32)(r10)) >> (((u32)(rax)) & 31)) & 1;
    r10 = (u64)(u32)((((u32)(r10)) | (1ULL << (((u32)(rax)) & 31))));
    *(u16*)(rbx + 0x192) = (u16)((u16)(r10));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f60)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FED1FF;
    { u8 _a = (u8)(*(u8*)(rbp + 0x1fb4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FED23C;
    L_141FED1FF:;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rax = (u64)(*(u16*)(rbx + 0x418));
    { u16 _a = (u16)(*(u16*)(rcx + 0x418)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FED23C;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FED227;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rbx + 0xc))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rbx + 0xc)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rbx + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> ((0x17ULL) & 31)) & 1;
    if (!cf) goto L_141FED23C;
    L_141FED227:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    if (!zf) { rdx = (u64)(r8); }
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_141FEF000_sub_141FED1D0(rcx, rdx, r8, r9);
    L_141FED23C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x164) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_141FEDE05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)((u64)(&g_rip_1428C6558));
    return rax;
}

u64 sub_141FEDE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72D4));
    xmm[0] = (u64)(0);
    rdi = (u64)(u32)((u8)(rax));
    rax = F_141FF8500_sub_141FEDE20(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    return rax;
}

u64 sub_141FEE3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x3308)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx + 0x3310);
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    if (zf) goto L_141FEE486;
    r9 = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FEE43A;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(rbx);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002CA0_sub_141FEE3E0(rcx, rdx, r8, r9);
    L_141FEE43A:;
    r8 = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u32)(r14));
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_142002750_sub_141FEE3E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    r9 = (u64)(*(u16*)(rdi + 0x3308));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(*(u16*)(rdi + 0x3318));
    if (zf) { rcx = (u64)(u32)((u32)(r14)); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)((u64)(&g_rip_14329CDB0));
    if (!zf) { rcx = (u64)(rax); }
    rax = F_140539424_sub_141FEE3E0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    goto L_141FEE48E;
    L_141FEE486:;
    rcx = (u64)(rbx);
    rax = F_142002750_sub_141FEE3E0(rcx, rdx, r8, r9);
    L_141FEE48E:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FEEDD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(u32)(3ULL);
    return rax;
}

u64 sub_141FEF1FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141FEF3F0_sub_141FEF1FF(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FEF400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    rsi = (u64)(*(u16*)(rdi + 0x1d18));
    return rax;
}

u64 sub_141FEF880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_141FEF893(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(&g_rip_14329CDA8));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax + 0x20) = (u16)(r14);
    *(u8*)(rbx + 0x397) = (u8)(0ULL);
    *(u16*)(rbx + 0x2078) = (u16)(r15);
    return rax;
}

u64 sub_141FEF8B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x2078) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x2080) = (u16)((u32)(r15));
    r14 = (u64)(u32)(*(u8*)(rbx + 8));
    *(u16*)(rax - 0x68) = (u16)(xmm[10]);
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) & (1ULL)));
    zf = ((u8)((((u8)(r14)) & (1ULL))) == 0); sf = ((u8)((((u8)(r14)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141FEFC6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + rdx + 0xf410000) = (u16)(((*(u16*)(rsp + rdx + 0xf410000)) - (0x2fULL)));
    zf = ((u16)(*(u16*)(rsp + rdx + 0xf410000)) == (u16)(0x2fULL)); cf = ((u16)(*(u16*)(rsp + rdx + 0xf410000)) < (u16)(0x2fULL)); sf = ((u16)(((*(u16*)(rsp + rdx + 0xf410000)) - (0x2fULL))) >> (15)) & 1; of = 0;
    return rax;
}

u64 sub_141FEFCA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141FF22B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d6c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FF2EB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x1ec0b3894800be) = (u16)((u32)(rax));
    *(u8*)(rcx + rcx*4 - 0x5d) = (u8)(((*(u8*)(rcx + rcx*4 - 0x5d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0x4800001eULL);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x1eb8)));
    rax = (u64)(*(u16*)(rbx + 0x1ec0));
    r12 = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x1eb8) = (u16)((*(u16*)(rbx + 0x1eb8)) + 1); zf = ((u16)(*(u16*)(rbx + 0x1eb8)) == 0);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1ecc));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FF2F92;
    rax = (u64)(u32)((u32)(rcx));
    rsi = (u64)(u32)((u32)(rdi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rsi = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FF2F92;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF2F1C;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FF2F1C:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD250)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x1ed0));
    rbp = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF2F85;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x1ec8)));
    r8 = (u64)(rcx + rcx*2);
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141FF2EB4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1ed0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF2F78;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF2F78;
    *(u16*)(rax + 0x3b0) = (u16)((*(u16*)(rax + 0x3b0)) - 1); zf = ((u16)(*(u16*)(rax + 0x3b0)) == 0);
    L_141FF2F78:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDD258)))(rcx, rdx, r8, r9);
    L_141FF2F85:;
    *(u16*)(rbx + 0x1ed0) = (u16)(rbp);
    *(u16*)(rbx + 0x1ecc) = (u16)((u32)(rsi));
    L_141FF2F92:;
    *(u16*)(rbx + 0x1ec8) = (u16)((u32)(rdi));
    r10 = (u64)(*(u16*)(&g_rip_14329CDA8));
    r11 = (u64)(*(u16*)(rbx + 0x1f58));
    rbp = (u64)((long long)(short)(*(u16*)(r10 + 0x1ed8)));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3070;
    rsi = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3023;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FF3023;
    r10 = (u64)(*(u16*)(r10 + 0x1ee0));
    r14 = (u64)(rdi);
    r10 = (u64)(((r10) + (r15)));
    zf = ((u64)(((r10) + (r15))) == 0); sf = ((u64)(((r10) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    L_141FF2FD0:;
    rcx = (u64)(*(u16*)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3016;
    { u16 _r = (u16)(*(u16*)(rcx + 0xc)) & (u16)(0x1000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FF3016;
    r8 = (u64)(r14);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FF3070;
    rdx = (u64)(r10);
    L_141FF2FF0:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3005;
    rax = (u64)(*(u16*)(r11 + 0x408));
    { u16 _a = (u16)(*(u16*)(rcx + 0x408)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141FF3016;
    L_141FF3005:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141FF3027;
    rcx = (u64)(*(u16*)(rdx));
    goto L_141FF2FF0;
    L_141FF3016:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    r10 = (u64)(((r10) + (0x30ULL)));
    zf = ((u64)(((r10) + (0x30ULL))) == 0); sf = ((u64)(((r10) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FF2FD0;
    L_141FF3023:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FF3070;
    L_141FF3027:;
    r14 = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(u32)(*(u16*)(r14 + 0x1edc));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FF305D;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3048;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(rcx + rax);
    L_141FF3048:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(r14 + 0x1ed8);
    rdx = (u64)(u32)((u32)(rsi));
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r15)); }
    rax = F_142003060_sub_141FF2EB4(rcx, rdx, r8, r9);
    L_141FF305D:;
    *(u16*)(r14 + 0x1ed8) = (u16)((u32)(rsi));
    L_141FF3070:;
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r15 = (u64)(*(u16*)(rsp + 0x70));
    if (zf) goto L_141FF3183;
    rax = (u64)(*(u16*)(rbx + 0x1d28));
    *(u16*)(rbx + 0x1d30) = (u16)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF30CD;
    rcx = (u64)(*(u16*)(rax + 0x480));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF30B3;
    rdx = (u64)(*(u16*)(rbx + 0x120));
    rax = F_141FDFE70_sub_141FF2EB4(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d30) = (u16)(rax);
    goto L_141FF30CD;
    L_141FF30B3:;
    rax = (u64)(*(u16*)(rax + 0x400));
    rcx = (u64)(*(u16*)(rax + 0x478));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF30CD;
    *(u16*)(rbx + 0x1d30) = (u16)(rcx);
    L_141FF30CD:;
    rsi = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x3278)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FF310D;
    rbp = (u64)(rdi);
    L_141FF30E0:;
    rax = (u64)(*(u16*)(rbx + 0x3280));
    { u16 _a = (u16)(*(u16*)(rax + rbp)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FF30FF;
    rdx = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141FDCC80_sub_141FF2EB4(rcx, rdx, r8, r9);
    L_141FF30FF:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbp = (u64)(((rbp) + (0x40ULL)));
    zf = ((u64)(((rbp) + (0x40ULL))) == 0); sf = ((u64)(((rbp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x3278)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FF30E0;
    L_141FF310D:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x327c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141FF3133;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x3278);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142002FC0_sub_141FF2EB4(rcx, rdx, r8, r9);
    L_141FF3133:;
    *(u16*)(rbx + 0x3278) = (u16)((u32)(rdi));
    rsi = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x3268)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141FF3183;
    rbp = (u64)(rdi);
    L_141FF3150:;
    rax = (u64)(*(u16*)(rbx + 0x3270));
    rcx = (u64)(*(u16*)(rax + rbp + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3175;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FF3175;
    { u16 _r = (u16)(*(u16*)(rcx + 8)) & (u16)(0x400ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FF3175;
    rax = F_141FE12A0_sub_141FF2EB4(rcx, rdx, r8, r9);
    L_141FF3175:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbp = (u64)(((rbp) + (0x10ULL)));
    zf = ((u64)(((rbp) + (0x10ULL))) == 0); sf = ((u64)(((rbp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x3268)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141FF3150;
    L_141FF3183:;
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rdx + 0x3348) = (u16)((u32)(rdi));
    { u8 _a = (u8)(*(u8*)(rdx + 0x3344)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FF32C6;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    rsi = (u64)(u32)(*(u16*)(rdx + 0x1d5c));
    *(u16*)(rax + 0x2140) = (u16)(7ULL);
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x74)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141FF3246;
    xmm[1] = (u64)(*(u16*)(rcx + rax*4 + 0x498));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141FF3238;
    xmm[2] = (u64)(*(u16*)(rcx + 0x94));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141FF3246;
    xmm[3] = (u64)(*(u16*)(rcx + 0x98));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FF3204;
    rax = (u64)(u32)((u32)(rdi));
    goto L_141FF3234;
    L_141FF3204:;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FF3213;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdi));
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    goto L_141FF3234;
    L_141FF3213:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FF3225;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    r13 = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    L_141FF3225:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r13))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r13))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(rax)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    L_141FF3234:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141FF3246;
    L_141FF3238:;
    *(u8*)(rdx + 0x3344) = (u8)((u8)(rdi));
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    L_141FF3246:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x434));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141FF326B;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF326B;
    *(u16*)(rdx + 0x3348) = (u16)((u32)(rsi));
    *(u8*)(rdx + 0x3344) = (u8)((u8)(rdi));
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    L_141FF326B:;
    *(u16*)(rcx + 0x1dc0) = (u16)(((*(u16*)(rcx + 0x1dc0)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1dc0)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1dc0)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x1e20) = (u16)(0x3f19999aULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FD4AC0_sub_141FF2EB4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_1428C61E8));
    rax = F_142020A70_sub_141FF2EB4(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428C6200));
    rax = F_142020A70_sub_141FF2EB4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x1710ULL);
    rdx = (u64)((u64)(&g_rip_1428C6220));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x1700ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(((rcx) + (*(u16*)(&g_rip_14329CDA8))));
    zf = ((u64)(((rcx) + (*(u16*)(&g_rip_14329CDA8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(&g_rip_14329CDA8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142020AA0_sub_141FF2EB4(rcx, rdx, r8, r9);
    rax = F_141FE47F0_sub_141FF2EB4(rcx, rdx, r8, r9);
    L_141FF32C6:;
    *(u8*)(rbx + 0x1ca1) = (u8)(1ULL);
    rcx = (u64)((u64)(&g_rip_1428C61D8));
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x1dc0) = (u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1dc0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x1de4) = (u16)(0x43c80000ULL);
    *(u16*)(rax + 0x1de8) = (u16)(0x43c80000ULL);
    return rax;
}

u64 sub_141FF347F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x120));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141FF3497;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FF349C;
    L_141FF3497:;
    rax = (u64)(rsp + 0x40);
    L_141FF349C:;
    xmm[0] = (u64)(*(u16*)(rax));
    rbx = (u64)(r9 + 0x1ed8);
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 4));
    rax = (u64)(u32)(rsi + 1);
    *(u16*)(rsp + 0x4c) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141FF3502;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF34FA;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF34E4;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(r8 + rax);
    goto L_141FF34E9;
    L_141FF34E4:;
    rdi = (u64)(u32)(8ULL);
    L_141FF34E9:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rdi)); }
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_142003060_sub_141FF347F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    L_141FF34FA:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    goto L_141FF35A7;
    L_141FF3502:;
    rdx = (u64)(*(u16*)(r9 + 0x1ee0));
    rcx = (u64)(rsi + rsi*2);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + rcx*8)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FF3535;
    rax = (u64)(u32)(r10 - 1);
    { u16 _a = (u16)(*(u16*)(rdx + rcx*8 + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FF3535;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdx + rcx*8 + 0x18) = (u16)((u32)(r10));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FF3535:;
    *(u16*)(rsp + 0x78) = (u16)(r14);
    rdi = (u64)(u32)(8ULL);
    r14 = (u64)(r9 + 0x1ed8);
    rcx = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FF356E;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF355D;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FF355F;
    L_141FF355D:;
    rax = (u64)(u32)((u32)(rdi));
    L_141FF355F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r14);
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_142003060_sub_141FF347F(rcx, rdx, r8, r9);
    L_141FF356E:;
    *(u16*)(r14) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF35A5;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF3591;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rcx + rax);
    L_141FF3591:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rdi)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142003060_sub_141FF347F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    L_141FF35A5:;
    rax = (u64)(long long)(i32)rax;
    L_141FF35A7:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141FF397F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FF39AF;
    rbp = (u64)(r15);
    rbp = (u64)(((rbp) - (rbx)));
    zf = ((u64)(rbp) == (u64)(rbx)); cf = ((u64)(rbp) < (u64)(rbx)); sf = ((u64)(((rbp) - (rbx))) >> (63)) & 1; of = 0;
    L_141FF3990:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + rbp)));
    rax = F_1405365F4_sub_141FF397F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx)));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405365F4_sub_141FF397F(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF39B1;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141FF3990;
    L_141FF39AF:;
    if (zf) goto L_141FF39C1;
    L_141FF39B1:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    return F_141FF3950_sub_141FF397F(rcx, rdx, r8, r9);
    L_141FF39C1:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (rsp & ~0xFFULL) | (u8)((((u8)(rsp)) | (*(u8*)(r14 - 0x1d))));
    zf = ((u8)((((u8)(rsp)) | (*(u8*)(r14 - 0x1d)))) == 0); sf = ((u8)((((u8)(rsp)) | (*(u8*)(r14 - 0x1d)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FF43E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r8 = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141FF44D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    r9 = (u64)(rdx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rax + 0x1d18));
    rbx = (u64)(((rbx) + (0x108ULL)));
    zf = ((u64)(((rbx) + (0x108ULL))) == 0); sf = ((u64)(((rbx) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(r8); }
    rdi = (u64)((long long)(short)(*(u16*)(rbx)));
    rsi = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(*(u16*)(rsi + rdi*4 - 4));
    rax = F_141FEADF0_sub_141FF44D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rbp = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF4544;
    rcx = (u64)(u32)(rdi + 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF452A;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FF452F;
    L_141FF452A:;
    rax = (u64)(u32)(8ULL);
    L_141FF452F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_142002DE0_sub_141FF44D0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbx));
    rsi = (u64)(*(u16*)(rbx + 8));
    L_141FF4544:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    *(u16*)(rsi + rax*4) = (u16)((u32)(rbp));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141FF47C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(&g_rip_14329CDA8));
    return rax;
}

u64 sub_141FF49F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(&g_rip_14329CDA8));
    rax = (u64)(u32)(rcx - 1);
    xmm[4] = (u64)((u32)(rax));
    return rax;
}

u64 sub_141FF4DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + r8*4 + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(*(u16*)(&g_rip_14329CDA8));
    xmm[0] = (u64)(*(u16*)(rbx + rdi + 0x1638));
    rcx = (u64)(rdi + 0x1e88);
    xmm[1] = (u64)(*(u16*)(rbx + rdi + 0x163c));
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    rax = F_142002BA0_sub_141FF4DB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FF4E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    rdx = (u64)(rax + rax*2);
    rax = (u64)((u64)(&g_rip_1428C5C30));
    { u16 _a = (u16)(*(u16*)(rax + rdx*4)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FF4E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rdi = (u64)(*(u16*)(rcx + 0x1d18));
    rbx = (u64)(rdi + 0x250);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141FF4EFA;
    r8 = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF4EE1;
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141FF4EE6;
    L_141FF4EE1:;
    rax = (u64)(u32)(8ULL);
    L_141FF4EE6:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbx);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u32)(r8));
    rax = F_142002DE0_sub_141FF4E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    L_141FF4EFA:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rdi + 0x23c));
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x23c) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)(*(u16*)(rcx - 0x41)); *(u16*)(rcx - 0x41) = (u16)(_xt); }
    *(u16*)(0x3345d0a9d5e2a45e) = (u16)((u16)(rax));
    return rax;
}

u64 sub_141FF5206(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_141FF5237(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[10]);
    rcx = (u64)(rdi);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E92C0));
    *(u16*)(rsp + 0xb0) = (u16)(xmm[6]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x128) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbp + 0x1f00));
    r14 = (u64)(*(u16*)(rcx + rax));
    rsi = (u64)(r14 + 0xe0);
    r12 = (u64)((long long)(short)(*(u16*)(rsi)));
    return rax;
}

u64 sub_141FF5283(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((long long)(short)(*(u16*)(rsi)));
    r15 = (u64)(u32)(*(u16*)(rsi + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r12))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FF5A36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_141FF5A4F;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x2c8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FF5A4F;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x2cc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141FF5A4F;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    return F_141FF5A7D_sub_141FF5A36(rcx, rdx, r8, r9);
    L_141FF5A4F:;
    r8 = (u64)(*(u16*)(rbp + 0x17));
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp + 0xf));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x328));
    rax = F_142036120_sub_141FF5A36(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbp + 0x1b));
    return rax;
}

u64 sub_141FF5D4B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rdi + 0x1a80));
    r9 = (u64)(rsp + 0x50);
    rdx = (u64)(*(u16*)(rdi + 0x1a78));
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(r14 + 0x328));
    return rax;
}

u64 sub_141FF5FBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_141FF60A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141FF60A9;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF60CC;
    L_141FF60A9:;
    rax = (u64)(u32)(*(u16*)(r15 + 4));
    *(u16*)(r14 + 0x3330) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF60CC;
    rcx = (u64)((u64)(&g_rip_1425E1D0C));
    rax = F_141FEE3A0_sub_141FF60A0(rcx, rdx, r8, r9);
    *(u8*)(r14 + 0x3334) = (u8)(1ULL);
    L_141FF60CC:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF60EC;
    r8 = (u64)(rsi);
    L_141FF60D4:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FF60D4;
    r8 = (u64)(((r8) + (rbx)));
    zf = ((u64)(((r8) + (rbx))) == 0); sf = ((u64)(((r8) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_141FEE190_sub_141FF60A0(rcx, rdx, r8, r9);
    L_141FF60EC:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x3338));
    r15 = (u64)(u32)(*(u16*)(r13 + 0x1c8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FF6110;
    *(u16*)(r14 + 0x3338) = (u16)((u32)(r15));
    rax = (u64)(u32)((u32)(r15));
    r15 = (u64)(u32)(*(u16*)(r13 + 0x1c8));
    L_141FF6110:;
    r13 = (u64)(*(u16*)(rsp + 0x88));
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(rax))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r15)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r15)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0xaULL);
    return rax;
}

u64 sub_141FF6411(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 3) = (u16)(((*(u16*)(rbp + 3)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = F_141FD68A0_sub_141FF6411(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    return rax;
}

u64 sub_141FF7025(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FF7FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x41) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x41)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x41)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (u64)(u32)((((u32)(rax)) - (0x570f0000ULL) - (cf ? 1 : 0)));
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) + 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u16*)(rbx - 0x7876ef38) = (u16)(0x1d54ULL);
    *(u16*)(rcx + 0x18c) = (u16)(1ULL);
    xmm[10] = (u64)(*(u16*)(rdi + 0x1670));
    xmm[11] = (u64)(*(u16*)(rdi + 0x1a80));
    return rax;
}

u64 sub_141FF8A2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xd000000) = (u16)(((*(u16*)(rax - 0xd000000)) ^ (0xb489590fULL)));
    zf = ((u16)(((*(u16*)(rax - 0xd000000)) ^ (0xb489590fULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0xd000000)) ^ (0xb489590fULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FF8A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x50));
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x54));
    rax = (u64)(*(u16*)(rcx + 0x38));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rax + 0xc));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FF8AFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x58) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x5c) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    return rax;
}

u64 sub_141FF98E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)((long long)(short)(*(u16*)(rcx)));
    rdi = (u64)(rcx);
    r10 = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(r11);
    rbx = (u64)(r10);
    r9 = (u64)(r11);
    rax = (u64)(r10);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FF9943;
    L_141FF9910:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + rax*8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141FF9938;
    rbx = (u64)(rbx + rax*8);
    rax = (u64)(0xffffffffffffffffULL);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FF993B;
    L_141FF9938:;
    r9 = (u64)(rcx);
    L_141FF993B:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FF9910;
    rax = (u64)(r10);
    L_141FF9943:;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FF99B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141FF99D7;
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + 0x10);
    rax = F_1404FEE30_sub_141FF99B4(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi + 8));
    L_141FF99D7:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + rbx*8) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FF9FFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x3f8));
    return rax;
}

u64 sub_141FFAA63(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (0ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0ULL)); cf = ((u32)((u32)(rbx)) < (u32)(0ULL)); sf = ((u32)((((u32)(rbx)) - (0ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141FFAB51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x48ULL)));
    rax = (u64)(u32)(rsp + 0x30);
    return rax;
}

u64 sub_141FFAB56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1428C86A0));
    return rax;
}

u64 sub_141FFAD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x60) = (u16)(r9);
    *(u16*)(rbp + 0x88) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428C6B48));
    *(u16*)(rbp + 0x90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428C6B58));
    *(u16*)(rbp + 0x98) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428C6B68));
    *(u16*)(rbp + 0xa0) = (u16)(rax);
    return rax;
}

u64 sub_141FFAE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFAE82;
    rax = (u64)(*(u16*)(&g_rip_14329CDA8));
    *(u8*)(rax + 0x3344) = (u8)(1ULL);
    L_141FFAE82:;
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E72D4));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(xmm[11]);
    xmm[10] = (u64)(0);
    rax = F_141FF8500_sub_141FFAE70(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428C6C00));
    rax = F_141FEE780_sub_141FFAE70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FFAFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8cbd32ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8cbd32ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8cbd32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14200D740_sub_141FFAFE0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 4);
    rcx = (u64)((u64)(&g_rip_1428C6D48));
    rax = F_14200D740_sub_141FFAFE0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 2);
    rcx = (u64)((u64)(&g_rip_1428C6D78));
    return rax;
}

u64 sub_141FFB210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x60) = (u8)(((*(u8*)(rbp - 0x60)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rcx = (u64)(rbp + 0xd0);
    xmm[6] = (u64)(*(u16*)(rbp - 0x64));
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(*(u16*)(r14));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FFDB9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + rax - 1) = (u8)(((*(u8*)(rsi + rax - 1)) << (0x88ULL)));
    zf = ((u8)(((*(u8*)(rsi + rax - 1)) << (0x88ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rax - 1)) << (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(3ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CDB8));
    return rax;
}

u64 sub_141FFE470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + rax - 0x74b80000)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) + (0x129e929ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x32fc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rdx + 0x1d18));
    if (zf) goto L_141FFE499;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141FFE5BC_sub_141FFE470(rcx, rdx, r8, r9);
    L_141FFE499:;
    r9 = (u64)(*(u16*)(rdx + 0x21e8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFE4AF;
    r9 = (u64)(u32)(*(u8*)(r9 + 0x207));
    goto L_141FFE4B7;
    L_141FFE4AF:;
    r9 = (u64)(u32)(*(u8*)(rax + 0xd4));
    L_141FFE4B7:;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFE4C5;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    return F_141FFE5BC_sub_141FFE470(rcx, rdx, r8, r9);
    L_141FFE4C5:;
    xmm[0] = (u64)(*(u16*)(rax + 0x2c0));
    r10 = (u64)(u32)(*(u8*)(rdx + 0x1fcc));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[3] = (u64)(*(u16*)(rsp + 0x24));
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFE50C;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1f98));
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141FFE4F4;
    xmm[3] = (u64)(xmm[0]);
    L_141FFE4F4:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1fa0));
    xmm[2] = (u64)(*(u16*)(rsp + 0x2c));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FFE512;
    xmm[2] = (u64)(xmm[0]);
    goto L_141FFE512;
    L_141FFE50C:;
    xmm[2] = (u64)(*(u16*)(rsp + 0x2c));
    L_141FFE512:;
    r9 = (u64)(u32)(*(u16*)(rdx + 0x1f7c));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFE54F;
    { u16 _a = (u16)(*(u16*)(rax + 0x428)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FFE54F;
    xmm[0] = (u64)(*(u16*)(rax + 0x54));
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x434)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x43c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141FFE547;
    xmm[3] = (u64)(xmm[0]);
    L_141FFE547:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141FFE54F;
    xmm[2] = (u64)(xmm[1]);
    L_141FFE54F:;
    xmm[0] = (u64)(*(u16*)(rax + 0x11c));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141FFE6FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x3f8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x31c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FFE71D;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x318)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_141FFE71D:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1674));
    return rax;
}

} // namespace wow
