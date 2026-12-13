#include "wow/types.h"

namespace wow {

extern void T_sub_14093CF30(void*, u32);
u32 sub_14093CF30(void* a, u8* b, void* c) { T_sub_14093CF30(c, (*reinterpret_cast<u32*>(b + 0x7c) >> 0x11) & 1); return 1; }

extern void* A_sub_14093FE40(); extern void B_sub_14093FE40(void*, u32, u32); extern u32 g1_sub_14093FE40, g2_sub_14093FE40;

extern void* A_sub_14093FED0(); extern void B_sub_14093FED0(void*, u32, u32); extern u32 g1_sub_14093FED0, g2_sub_14093FED0;

extern void* A_sub_14093FEA0(); extern void B_sub_14093FEA0(void*, u32, u32); extern u32 g1_sub_14093FEA0, g2_sub_14093FEA0;

extern u8* A_sub_14093A250(void*, u32); u32 sub_14093A250(void* p) { u8* a = A_sub_14093A250(p, 0); (*reinterpret_cast<void(***)(void*)>(a + 0x1d8))[5](a + 0x1d8); return 0; }







extern u8* F_sub_14093FE40(); extern u32 g_sub_14093FE40; extern void B_sub_14093FE40(u8*, u32, u32); void sub_14093FE40() { B_sub_14093FE40(F_sub_14093FE40(), 0xffffd8f0u, g_sub_14093FE40); g_sub_14093FE40 = 0xfffffffeu; }

extern u8* F_sub_14093FEA0(); extern u32 g_sub_14093FEA0; extern void B_sub_14093FEA0(u8*, u32, u32); void sub_14093FEA0() { B_sub_14093FEA0(F_sub_14093FEA0(), 0xffffd8f0u, g_sub_14093FEA0); g_sub_14093FEA0 = 0xfffffffeu; }

extern u8* F_sub_14093FED0(); extern u32 g_sub_14093FED0; extern void B_sub_14093FED0(u8*, u32, u32); void sub_14093FED0() { B_sub_14093FED0(F_sub_14093FED0(), 0xffffd8f0u, g_sub_14093FED0); g_sub_14093FED0 = 0xfffffffeu; }

extern u8 a_sub_14093A4C0; extern u8 b_sub_14093A4C0; extern u8 c_sub_14093A4C0; extern void f1_sub_14093A4C0(); extern void f2_sub_14093A4C0(); extern void f3_sub_14093A4C0(); extern void A_sub_14093A4C0(u8*, void*, u32); void sub_14093A4C0(u8* p) { struct E { void* s; void* f; } arr[3] = { {&a_sub_14093A4C0, reinterpret_cast<void*>(f1_sub_14093A4C0)}, {&b_sub_14093A4C0, reinterpret_cast<void*>(f2_sub_14093A4C0)}, {&c_sub_14093A4C0, reinterpret_cast<void*>(f3_sub_14093A4C0)} }; A_sub_14093A4C0(p, arr, 3); }

extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142D20650;
extern u8 g_rip_142D20654;
extern u8 g_rip_142D20970;
u64 F_1404FDBDC_sub_14093A3B6(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14093A3B6(u64, u64, u64, u64);
u64 F_140591120_sub_14093A3B6(u64, u64, u64, u64);
u64 F_140963320_sub_14093A3B6(u64, u64, u64, u64);
extern u8 g_rip_142D20648;
extern u8 g_rip_142D2064C;
u64 F_1404FDBDC_sub_14093AC70(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14093AC70(u64, u64, u64, u64);
extern u8 g_rip_142772090;
u64 F_140952120_sub_14093B043(u64, u64, u64, u64);
u64 F_14058F130_sub_14093CAA0(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093CAA0(u64, u64, u64, u64);
u64 F_14058F810_sub_14093CBA0(u64, u64, u64, u64);
u64 F_14097FA80_sub_14093CBA0(u64, u64, u64, u64);
u64 F_140590440_sub_14093CBD0(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093CBD0(u64, u64, u64, u64);
u64 F_14F98B726_sub_14093CC10(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14093CEA0(u64, u64, u64, u64);
u64 F_14058F810_sub_14093CF50(u64, u64, u64, u64);
u64 F_14097FA80_sub_14093CF50(u64, u64, u64, u64);
extern u8 g_rip_142771848;
extern u8 g_rip_142771878;
extern u8 g_rip_142772208;
u64 F_140590520_sub_14093D3B0(u64, u64, u64, u64);
u64 F_1405906D0_sub_14093D3B0(u64, u64, u64, u64);
u64 F_140591120_sub_14093D3B0(u64, u64, u64, u64);
u64 F_1408E5940_sub_14093D3B0(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093D3B0(u64, u64, u64, u64);
u64 F_140591120_sub_14093D4B0(u64, u64, u64, u64);
u64 F_14093D420_sub_14093D4B0(u64, u64, u64, u64);
u64 F_140590440_sub_14093D4D0(u64, u64, u64, u64);
extern u8 g_rip_142772908;
extern u8 g_rip_1427725C8;
u64 F_1408F1D10_sub_14093DF50(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E1B0(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E210(u64, u64, u64, u64);
u64 F_14093E0F0_sub_14093E210(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E2A0(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E340(u64, u64, u64, u64);
extern u8 g_rip_142772300;
extern u8 g_rip_142C1A2F0;
extern u8 g_rip_142C1A3B0;
u64 F_14020AD90_sub_14093E3B0(u64, u64, u64, u64);
u64 F_140210980_sub_14093E3B0(u64, u64, u64, u64);
u64 F_140255CA0_sub_14093E3B0(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E3B0(u64, u64, u64, u64);
u64 F_140209E60_sub_14093E890(u64, u64, u64, u64);
u64 F_14020AD90_sub_14093E890(u64, u64, u64, u64);
u64 F_140255CA0_sub_14093E890(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E890(u64, u64, u64, u64);
u64 F_14020AD90_sub_14093EAB0(u64, u64, u64, u64);
u64 F_14093E9D5_sub_14093EAB0(u64, u64, u64, u64);
extern u8 g_rip_142B9E964;
u64 F_140592420_sub_14093FE20(u64, u64, u64, u64);

u64 sub_14093A240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14093A270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_14093A3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14093A3B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdi = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)(0x110ULL);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    r8 = (u64)(*(u16*)(rax + r8*8));
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20654)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14093A421;
    L_14093A3DE:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142D20650));
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_14093A3B6(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A416;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093A3B6(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14093A416:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093A421:;
    rcx = (u64)((u64)(&g_rip_142D20654));
    rax = F_1404FDC3C_sub_14093A3B6(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20654)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14093A3DE;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D20654));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D20650) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14093A3B6(rcx, rdx, r8, r9);
    goto L_14093A3DE;
    return rax;
}

u64 sub_14093AC70(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142D2064C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14093ACA2;
    L_14093AC97:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20648));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14093ACA2:;
    rcx = (u64)((u64)(&g_rip_142D2064C));
    rax = F_1404FDC3C_sub_14093AC70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D2064C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14093AC97;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D2064C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D20648) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14093AC70(rcx, rdx, r8, r9);
    goto L_14093AC97;
    return rax;
}

u64 sub_14093B043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(rcx);
    rax = F_140952120_sub_14093B043(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142772090));
    return rax;
}

u64 sub_14093CAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093CAA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rsi = (u64)(rax);
    rax = F_14058F130_sub_14093CAA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14093CBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x7c));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x38ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x38ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x38ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14097FA80_sub_14093CBA0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_14093CBA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093CBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093CBD0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rax = F_140590440_sub_14093CBD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x7c));
    return rax;
}

u64 sub_14093CC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14F98B726_sub_14093CC10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xca3b11f1ULL);
    if (!zf) goto L_14093CC22;
    { u8 _r = (u8)(*(u8*)(rdi + 0x50)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093CC2E;
    L_14093CC22:;
    rax = (u64)(u32)(0x84ULL);
    *(u16*)(rdi + 0x7c) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x50) = (u16)(((*(u16*)(rdi + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093CC2E:;
    rax = (u64)(u32)(0xfffbULL);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x38) = (u16)(((*(u16*)(rdi + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093CEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058F7F0_sub_14093CEA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14093CF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x7c));
    rbx = (u64)(r8);
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14097FA80_sub_14093CF50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_14093CF50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093D3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rbx = (u64)(r8);
    rdx = (u64)(u32)(rdi + 2);
    rax = F_1405906D0_sub_14093D3B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rdi + 2);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093D437;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14093CCA0_sub_14093D3B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_14093D3F3:;
    rax = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093D412;
    L_14093D400:;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093D4AC;
    rax = (u64)(*(u16*)(rax + 0x28));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093D400;
    L_14093D412:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rsi + 0x20);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14093D420:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093D437:;
    rax = F_1405906D0_sub_14093D3B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093D488;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_14093D3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408E5940_sub_14093D3B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093D400;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 2);
    rcx = (u64)(rbx);
    rax = F_140590520_sub_14093D3B0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_142771848));
    r8 = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093D3B0(rcx, rdx, r8, r9);
    goto L_14093D420;
    L_14093D488:;
    rax = F_1405906D0_sub_14093D3B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093D3F3;
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_142771878));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093D3B0(rcx, rdx, r8, r9);
    goto L_14093D420;
    L_14093D4AC:;
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_142772208));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093D3B0(rcx, rdx, r8, r9);
    goto L_14093D420;
    return rax;
}

u64 sub_14093D4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142772208));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093D4B0(rcx, rdx, r8, r9);
    return F_14093D420_sub_14093D4B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093D4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rcx = (u64)(r8);
    rdx = (u64)(u32)(2ULL);
    rax = F_140590440_sub_14093D4D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093DC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142772908));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0xa0) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093DE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x90) = (u16)(rax);
    *(u16*)(rdi + 0x98) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14093DEED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x77)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdi + 0x90) = (u16)(rcx);
    *(u16*)(rdi + 0x98) = (u16)((u32)(rcx));
    *(u8*)(rdi + 0x50) = (u8)((u8)(rcx));
    *(u16*)(rdi + 0xa0) = (u16)(0x28ULL);
    *(u16*)(rdi + 0xb8) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0xc0) = (u16)(rcx);
    *(u16*)(rdi + 0xc8) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0xd0) = (u16)((u32)(rcx));
    *(u8*)(rdi + 0xd8) = (u8)((u8)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093DF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1408F1D10_sub_14093DF50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_1427725C8));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    return rax;
}

u64 sub_14093E1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408F1D40_sub_14093E1B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093E210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14093E210:;
    rbx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093E23B;
    L_14093E220:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E232;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14093E232:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093E220;
    L_14093E23B:;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093E210;
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(r14 + 0x50);
    rax = F_14093E0F0_sub_14093E210(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r14 + 0x38));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E2AF;
    r8 = (u64)(*(u16*)(r14 + 0x40));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093E291;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E291;
    rax = (u64)(u32)(r14 + 0x38);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14093E298;
    L_14093E291:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14093E298:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r14 + 0x38));
    rax = (u64)(*(u16*)(r14 + 0x40));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x38) = (u16)(r10);
    *(u16*)(r14 + 0x40) = (u16)(r10);
    L_14093E2AF:;
    r9 = (u64)(*(u16*)(r14 + 0x28));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E2F5;
    r8 = (u64)(*(u16*)(r14 + 0x30));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093E2D7;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E2D7;
    rax = (u64)(u32)(r14 + 0x28);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14093E2DE;
    L_14093E2D7:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14093E2DE:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r14 + 0x28));
    rax = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x28) = (u16)(r10);
    *(u16*)(r14 + 0x30) = (u16)(r10);
    L_14093E2F5:;
    rcx = (u64)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408F1D40_sub_14093E210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093E2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x38) = (u16)(r10);
    *(u16*)(r14 + 0x40) = (u16)(r10);
    r9 = (u64)(*(u16*)(r14 + 0x28));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E2F5;
    r8 = (u64)(*(u16*)(r14 + 0x30));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093E2D7;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E2D7;
    rax = (u64)(u32)(r14 + 0x28);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14093E2DE;
    L_14093E2D7:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14093E2DE:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r14 + 0x28));
    rax = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x28) = (u16)(r10);
    *(u16*)(r14 + 0x30) = (u16)(r10);
    L_14093E2F5:;
    rcx = (u64)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408F1D40_sub_14093E2A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093E340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E354;
    rax = (u64)(u32)(rcx + 0x28);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14093E35B;
    L_14093E354:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14093E35B:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(r8 + 0x30));
    rcx = (u64)(*(u16*)(r8 + 0x28));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8 + 0x28) = (u16)(rax);
    *(u16*)(r8 + 0x30) = (u16)(rax);
    rcx = (u64)(r8);
    return F_1408F1D40_sub_14093E340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093E3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C1A3B0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14093E3B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0xa0);
    *(u16*)(rbx + 0xc8) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xc0) = (u16)(rsi);
    rax = F_140210980_sub_14093E3B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E42C;
    L_14093E3F0:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1A2F0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14093E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa0);
    rax = F_140210980_sub_14093E3B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093E3F0;
    rsi = (u64)(*(u16*)(rbx + 0xc0));
    L_14093E42C:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E447;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1A3B0));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14093E3B0(rcx, rdx, r8, r9);
    L_14093E447:;
    rcx = (u64)(rbx + 0xa0);
    rax = F_140255CA0_sub_14093E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rax = (u64)((u64)(&g_rip_142772300));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E473;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14093E473:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408F1D40_sub_14093E3B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093E5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093E890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14093E890(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa0);
    rax = F_140255CA0_sub_14093E890(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rax = (u64)((u64)(&g_rip_142772300));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E8C5;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14093E8C5:;
    rcx = (u64)(rbx);
    rax = F_1408F1D40_sub_14093E890(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E8E0;
    rdx = (u64)(u32)(0xe0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14093E890(rcx, rdx, r8, r9);
    L_14093E8E0:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    return rax;
}

u64 sub_14093E8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093E950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093EAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_14093EAB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return F_14093E9D5_sub_14093EAB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093F6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093FE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_14093FE20(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B9E964) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

extern u8 g_rip_1425EBDF8;
extern u8 g_rip_142771F20;
extern u8 g_rip_1427711D0;
u64 F_140591120_sub_14093C320(u64, u64, u64, u64);
extern u8 g_rip_142771A98;
u64 F_140590520_sub_14093CADF(u64, u64, u64, u64);
u64 F_140591120_sub_14093CADF(u64, u64, u64, u64);
u64 F_140980FE0_sub_14093CADF(u64, u64, u64, u64);
extern u8 g_rip_1427729B0;
u64 F_140209E60_sub_14093E4F0(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E4F0(u64, u64, u64, u64);
u64 F_14093E0F0_sub_14093E4F0(u64, u64, u64, u64);

u64 sub_14093A980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142771F20));
    rcx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rbx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rbp);
    if (!zf) { rdi = (u64)(rax); }
    return rax;
}

u64 sub_14093C320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rdx = (u64)((u64)(&g_rip_1427711D0));
    if (!zf) { r8 = (u64)(rsi); }
    rax = F_140591120_sub_14093C320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093CADF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14093CB49;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14093CADF(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x38);
    rax = F_140980FE0_sub_14093CADF(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093CB49;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x7c));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x38))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x38)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x38)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x38ULL)));
    zf = ((u32)((((u32)(rax)) & (0x38ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x38ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093CB19;
    { u8 _r = (u8)(*(u8*)(rbx + 0x50)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093CB25;
    L_14093CB19:;
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x84ULL);
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093CB25:;
    rax = (u64)(u32)(0xfffbULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093CB49:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rdx = (u64)((u64)(&g_rip_142771A98));
    rcx = (u64)(rdi);
    if (!zf) { r8 = (u64)(rsi); }
    rax = F_140591120_sub_14093CADF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093E4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142772300));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E51F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14093E51F:;
    rcx = (u64)(rbx);
    rax = F_1408F1D40_sub_14093E4F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E53A;
    rdx = (u64)(u32)(0xa0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14093E4F0(rcx, rdx, r8, r9);
    L_14093E53A:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(r13)); r13 = (u64)(u32)(_xt); }
    rdi = (u64)(u32)((((u32)(rdi)) + (0x37ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4830ec83485641b2));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    rax = (u64)((u64)(&g_rip_1427729B0));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(*(u16*)(rcx + 0x50));
    rax = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r12 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r8 = (u64)(rax + rax*2);
    rbp = (u64)(rsi + r8*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093E5DE;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    L_14093E5A0:;
    rbx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093E5CB;
    L_14093E5B0:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E5C2;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14093E5C2:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093E5B0;
    L_14093E5CB:;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093E5A0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_14093E5DE:;
    rcx = (u64)(r14 + 0x50);
    rax = F_14093E0F0_sub_14093E4F0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r14 + 0x38));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E63F;
    r8 = (u64)(*(u16*)(r14 + 0x40));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093E621;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E621;
    rax = (u64)(u32)(r14 + 0x38);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14093E628;
    L_14093E621:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14093E628:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r14 + 0x38));
    rax = (u64)(*(u16*)(r14 + 0x40));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x38) = (u16)(r10);
    *(u16*)(r14 + 0x40) = (u16)(r10);
    L_14093E63F:;
    r9 = (u64)(*(u16*)(r14 + 0x28));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E685;
    r8 = (u64)(*(u16*)(r14 + 0x30));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093E667;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093E667;
    rax = (u64)(u32)(r14 + 0x28);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14093E66E;
    L_14093E667:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14093E66E:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r14 + 0x28));
    rax = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x28) = (u16)(r10);
    *(u16*)(r14 + 0x30) = (u16)(r10);
    L_14093E685:;
    rcx = (u64)(r14);
    rax = F_1408F1D40_sub_14093E4F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x28));
    if (zf) goto L_14093E6A5;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(r14);
    rax = F_140209E60_sub_14093E4F0(rcx, rdx, r8, r9);
    L_14093E6A5:;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
