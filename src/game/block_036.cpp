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

extern u8 g_rip_1427718B0;
extern u8 g_rip_1427718B1;
u64 F_14020ACA0_sub_14093ACE0(u64, u64, u64, u64);
u64 F_1408A8F80_sub_14093ACE0(u64, u64, u64, u64);
u64 F_1408DD4E0_sub_14093ACE0(u64, u64, u64, u64);
u64 F_140A14670_sub_14093ACE0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_1408E6A40_sub_14093EAE0(u64, u64, u64, u64);
u64 F_1408E6FD0_sub_14093EAE0(u64, u64, u64, u64);
u64 F_140940950_sub_14093EAE0(u64, u64, u64, u64);
u64 F_1409807E0_sub_14093EAE0(u64, u64, u64, u64);

u64 sub_14093ACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)((u8)(r9));
    rsi = (u64)(r8);
    rdi = (u64)(rcx);
    if (!zf) goto L_14093AD10;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093AD10:;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093AE01;
    rax = F_140A14670_sub_14093ACE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093AE01;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1408A8F80_sub_14093ACE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x248));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093AD9D;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427718B1));
    rax = (u64)(u32)(0x44ULL);
    L_14093AD60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093AD60;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_1427718B0));
    rdx = (u64)(u32)(rax + 0x1f);
    *(u16*)(rsp + 0x20) = (u16)(0x483ULL);
    rcx = (u64)(u32)(0x110ULL);
    rax = F_14020ACA0_sub_14093ACE0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x248) = (u16)(rax);
    L_14093AD9D:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(0x103ULL);
    *(u8*)(rax + 0x108) = (u8)((u8)(rbx));
    rax = (u64)(*(u16*)(rsi + 0x248));
    *(u16*)(rax + 0x10c) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsi + 0x248));
    L_14093ADD0:;
    rax = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)(rdi + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093ADF0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14093ADD0;
    *(u8*)(rcx) = (u8)((u8)(rbp));
    L_14093ADF0:;
    rax = (u64)(*(u16*)(rsi + 0x248));
    *(u16*)(rax + 0x104) = (u16)((u32)(rbp));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14093AE38;
    L_14093AE01:;
    xmm[2] = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u16)(rbp));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1408DD4E0_sub_14093ACE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093AE2F;
    rax = (u64)(u32)(0xfffdULL);
    *(u16*)(rsi + 0x230) = (u16)(((*(u16*)(rsi + 0x230)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x230)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x230)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14093AE36;
    L_14093AE2F:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rax) = (u16)((u32)(rbp));
    L_14093AE36:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14093AE38:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093B89D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 8) = (u8)(((*(u8*)(rcx + 8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xc) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x14) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x18));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x1c) = (u16)(xmm[1]);
    return rax;
    rax = (u64)(u32)(*(u16*)(0xaae27a7c40282e06));
    rsp = (u64)(u32)(0xf3437edeULL);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_14093EAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(rcx + 0x70));
    rbx = (u64)(rcx);
    r10 = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)(0xffffffffULL);
    r11 = (u64)(u32)((u8)(rdi));
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) >> (6ULL)));
    zf = ((u8)((((u8)(r11)) >> (6ULL))) == 0); sf = ((u8)((((u8)(r11)) >> (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u8*)(rbx + 0x6c));
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) & (1ULL)));
    zf = ((u8)((((u8)(r11)) & (1ULL))) == 0); sf = ((u8)((((u8)(r11)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x69)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)((u32)(r10));
    rsi = (rsi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)((u8)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(u32)((u8)(rsi));
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) ^ ((u8)(r11))));
    zf = ((u8)((((u8)(r8)) ^ ((u8)(r11)))) == 0); sf = ((u8)((((u8)(r8)) ^ ((u8)(r11)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r8));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ (1ULL)));
    zf = ((u8)((((u8)(rdx)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(((u8)(rdx)) - 1); zf = ((u8)((u8)(rdx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(r9))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(r9)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)((u8)(rdx)));
    *(u8*)(rbx + 0x6c) = (u8)((u8)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093EC44;
    rax = (u64)(u32)(*(u8*)(rbx + 0x68));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093ECB2;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093ECB2;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rbx + 0x6c);
    if (!zf) goto L_14093EB77;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) ^ (1ULL)));
    zf = ((u8)((((u8)(r8)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(r8)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(((u8)(r8)) + 1); zf = ((u8)((u8)(r8)) == 0);
    *(u8*)(rbx + 0x69) = (u8)((u8)(r8));
    goto L_14093EB8A;
    L_14093EB77:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x69));
    r10 = (r10 & ~0xFFULL) | (u8)(((u8)(r10)) - 1); zf = ((u8)((u8)(r10)) == 0);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)((u8)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (u64)(u32)((u8)(r10));
    if (zf) { r9 = (u64)(u32)((u32)(rcx)); }
    L_14093EB8A:;
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rcx));
    rdx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rax + rax*2);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093EC10;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(0);
    L_14093EBB0:;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093EC02;
    L_14093EBC0:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x69)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rcx));
    if (!zf) goto L_14093EBDD;
    xmm[0] = (u64)(*(u16*)(rax + 0x2c));
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_14093EBE3;
    L_14093EBDD:;
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    L_14093EBE3:;
    *(u16*)(rax + 0x34) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x3c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x38) = (u16)(xmm[1]);
    *(u8*)(rax + 0x9b) = (u8)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093EBC0;
    L_14093EC02:;
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093EBB0;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x69));
    L_14093EC10:;
    rcx = (u64)(u32)((u8)(r8));
    rax = F_1409807E0_sub_14093EAE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xbULL);
    r9 = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E6FD0_sub_14093EAE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x69)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14093ECB2;
    { u8 _r = (u8)(*(u8*)(rbx + 0x70)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093ECB2;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x6c));
    L_14093EC44:;
    rax = (u64)((long long)(signed char)((u8)(rdx)));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x50));
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(*(u16*)(rax + rcx*8 + 8));
    rsi = (u64)(rdi + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093EC9A;
    L_14093EC62:;
    rbx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_140940950_sub_14093EAE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x9b)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx + 0x48) = (u16)(rax);
    if (zf) goto L_14093EC91;
    rdx = (u64)(u32)(6ULL);
    *(u8*)(rbx + 0x9b) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E6A40_sub_14093EAE0(rcx, rdx, r8, r9);
    L_14093EC91:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093EC62;
    L_14093EC9A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14093EC9C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093ECB2:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14093EC9C;
    return rax;
}

u64 sub_14093EDF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0xb0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x34) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x68)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14093F333(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[3] = (u64)(xmm[1]);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093F3D8;
    { u8 _r = (u8)(*(u8*)(rcx + 0x99)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(rcx + 0xa4);
    r10 = (u64)(*(u16*)(rax));
    r9 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(*(u16*)(rcx + 0xa0));
    if (zf) goto L_14093F3B2;
    xmm[1] = (u64)(*(u16*)(rcx + 0xb4));
    xmm[2] = (u64)(*(u16*)(rcx + 0xb8));
    xmm[0] = (u64)(*(u16*)(rcx + 0xac));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0xb0));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x60)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14093F3B2:;
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0xb0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x34) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x60)))(rcx, rdx, r8, r9);
    L_14093F3D8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14093F3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093F41A;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xa4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(r8);
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    L_14093F41A:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14093F420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093F45A;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xa4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(r8);
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    L_14093F45A:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_14093A2E0_sub_1409205D0(u64, u64, u64, u64);
extern u8 g_rip_142D1E320;
u64 F_14058F7D0_sub_14093A5D2(u64, u64, u64, u64);
u64 F_14058F810_sub_14093A5D2(u64, u64, u64, u64);
u64 F_14058FAF0_sub_14093A5D2(u64, u64, u64, u64);
u64 F_14093A628_sub_14093A5D2(u64, u64, u64, u64);
u64 F_140963450_sub_14093A5D2(u64, u64, u64, u64);
extern u8 g_rip_1425E72D0;
extern u8 g_rip_142B8BE5C;
u64 F_1405906D0_sub_14093A860(u64, u64, u64, u64);
u64 F_1408FD160_sub_14093A860(u64, u64, u64, u64);
u64 F_14093A8C9_sub_14093A860(u64, u64, u64, u64);
u64 F_140963320_sub_14093A860(u64, u64, u64, u64);
extern u8 g_rip_140939660;
extern u8 g_rip_140939E40;
extern u8 g_rip_14093A230;
extern u8 g_rip_1427720A8;
extern u8 g_rip_1427720C0;
extern u8 g_rip_142B9E060;
extern u8 g_rip_142B9E3F0;
u64 F_140952120_sub_14093AE50(u64, u64, u64, u64);
u64 F_140963100_sub_14093AE50(u64, u64, u64, u64);
u64 F_140952120_sub_14093AEF0(u64, u64, u64, u64);
extern u8 g_rip_1409398F0;
extern u8 g_rip_140939F80;
extern u8 g_rip_14093A250;
extern u8 g_rip_142B9E0E0;
u64 F_140963100_sub_14093AEFF(u64, u64, u64, u64);
extern u8 g_rip_140939B80;
extern u8 g_rip_1427721D8;
u64 F_14093CCA0_sub_14093C5C6(u64, u64, u64, u64);
u64 F_1408F1D10_sub_14093DBFE(u64, u64, u64, u64);
extern u8 g_rip_1427727D0;
u64 F_1408F1D10_sub_14093DDAF(u64, u64, u64, u64);
u64 F_140944720_sub_14093DDAF(u64, u64, u64, u64);
extern u8 g_rip_142772720;
u64 F_14093DFB0_sub_14093DE00(u64, u64, u64, u64);
extern u8 g_rip_142772460;
u64 F_1408F1D10_sub_14093DE7D(u64, u64, u64, u64);
extern u8 g_rip_142772678;
extern u8 g_rip_142772868;
extern u8 g_rip_142C1A3F8;
u64 F_14020AD90_sub_14093EA02(u64, u64, u64, u64);
u64 F_140944FD0_sub_14093EA02(u64, u64, u64, u64);
u64 F_1409451F0_sub_14093EA02(u64, u64, u64, u64);
u64 F_1409454F0_sub_14093EA02(u64, u64, u64, u64);
u64 F_14093F236_sub_14093F1A0(u64, u64, u64, u64);
u64 F_14093F262_sub_14093F1A0(u64, u64, u64, u64);
extern u8 g_rip_142B9E968;
u64 F_14095D700_sub_14093FE70(u64, u64, u64, u64);

u64 sub_140908B25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_140918D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(0xb5eULL);
    rdi = (u64)(rsp + 0x48);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    return rax;
}

u64 sub_1409205D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14093A2E0_sub_1409205D0(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x1cc) = (u16)(((*(u16*)(rax + 0x1cc)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x1cc)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1cc)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093A5D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_14093A5D2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142D1E320)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093A620;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rdx - 0x16);
    rcx = (u64)(u32)(0x12ULL);
    if (zf) { rax = (u64)(rcx); }
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A620;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdx - 0x28);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rax); }
    rax = F_140963450_sub_14093A5D2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rdi);
    rax = F_14058FAF0_sub_14093A5D2(rcx, rdx, r8, r9);
    return F_14093A628_sub_14093A5D2(rcx, rdx, r8, r9);
    L_14093A620:;
    rcx = (u64)(rdi);
    rax = F_14058F7D0_sub_14093A5D2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093A650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093A860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x98));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return F_14093A8C9_sub_14093A860(rcx, rdx, r8, r9);
    rax = F_1405906D0_sub_14093A860(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093A8B3;
    rax = F_1408FD160_sub_14093A860(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)((u32)(r15));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_14093A860(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A8AF;
    rdi = (u64)(rax + 0x28);
    return F_14093A8C9_sub_14093A860(rcx, rdx, r8, r9);
    L_14093A8AF:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14093A8C9_sub_14093A860(rcx, rdx, r8, r9);
    L_14093A8B3:;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rax = F_1405906D0_sub_14093A860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093AB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x80) = (u16)(((*(u16*)(rsp + 0x80)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x80)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x80)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x80)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    xmm[6] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    return rax;
}

u64 sub_14093AE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(rcx);
    rax = F_140952120_sub_14093AE50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142772090));
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_140939660));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427720A8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140939E40));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427720C0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14093A230));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = F_140963100_sub_14093AE50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_142B9E060));
    rcx = (u64)(rbx);
    rax = F_140963100_sub_14093AE50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x36ULL);
    rdx = (u64)((u64)(&g_rip_142B9E3F0));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140963100_sub_14093AE50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093AEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_140952120_sub_14093AEF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093AEFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1e37189ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1e37189ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1e37189ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1409398F0));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427720A8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140939F80));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427720C0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14093A250));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = F_140963100_sub_14093AEFF(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_142B9E060));
    rcx = (u64)(rbx);
    rax = F_140963100_sub_14093AEFF(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x2dULL);
    rdx = (u64)((u64)(&g_rip_142B9E0E0));
    rcx = (u64)(rbx);
    rax = F_140963100_sub_14093AEFF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093B040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14093B057(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_14093B05F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_140939B80));
    return rax;
}

u64 sub_14093C350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14093C5C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093C5C6(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbx + 0x84));
    xmm[0] = (u64)(0);
    xmm[6] = (u64)(*(u16*)(&g_rip_1427721D8));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14093DBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14093DBFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rax = F_1408F1D10_sub_14093DBFE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x90) = (u16)(rax);
    return rax;
}

u64 sub_14093DDAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1408F1D10_sub_14093DDAF(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427727D0));
    *(u8*)(rdi + 0x4c) = (u8)(0xffULL);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    rax = F_140944720_sub_14093DDAF(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14093DE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x60ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x60ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x60ULL)); sf = ((u8)((((u8)(rax)) - (0x60ULL))) >> (7)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx - 0x1b)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x402679e5ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x402679e5ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x402679e5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14093DFB0_sub_14093DE00(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142772720));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ (*(u8*)(rdi + 0xa))));
    zf = ((u8)((((u8)(rdx)) ^ (*(u8*)(rdi + 0xa)))) == 0); sf = ((u8)((((u8)(rdx)) ^ (*(u8*)(rdi + 0xa)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093DE7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x50) = (u8)((u8)(rax));
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142772460));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp + 0x48cf0876) = (u8)((u8)(r9));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1408F1D10_sub_14093DE7D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093DFC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-0x36cc0005LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_142772678));
    return rax;
}

u64 sub_14093E380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142772868));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0xc0));
    return rax;
}

u64 sub_14093EA02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = F_1409454F0_sub_14093EA02(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(rbp + 1);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rsi);
    rax = F_1409451F0_sub_14093EA02(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093EA54;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093EA8A;
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    goto L_14093EA80;
    L_14093EA54:;
    rax = (u64)(rsp + 0x20);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14093EA8A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14093EA7D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1A3F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14093EA02(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    L_14093EA7D:;
    rcx = (u64)(rbx);
    L_14093EA80:;
    rdx = (u64)(rsp + 0x20);
    rax = F_140944FD0_sub_14093EA02(rcx, rdx, r8, r9);
    L_14093EA8A:;
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_14093F1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rsp + 0x90));
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return F_14093F262_sub_14093F1A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0xc0));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093F20B;
    rax = (u64)(*(u16*)(r8));
    xmm[1] = (u64)(0);
    xmm[2] = (u64)(0);
    xmm[3] = (u64)(0);
    xmm[10] = (u64)(*(u16*)(rax + 0x40));
    xmm[11] = (u64)(*(u16*)(rax + 0x44));
    xmm[0] = (u64)(*(u16*)(rax + 0x48));
    return F_14093F236_sub_14093F1A0(rcx, rdx, r8, r9);
    L_14093F20B:;
    rcx = (u64)(*(u16*)(r8 + rdx*8));
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(*(u16*)(r8 + rax*8));
    xmm[10] = (u64)(*(u16*)(rcx + 0x40));
    xmm[1] = (u64)(*(u16*)(rax + 0x40));
    return rax;
}

u64 sub_14093F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rax + 0x44));
    xmm[3] = (u64)(*(u16*)(rax + 0x48));
    xmm[11] = (u64)(*(u16*)(rcx + 0x44));
    xmm[0] = (u64)(*(u16*)(rcx + 0x48));
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(rbx + 0x48));
    return rax;
}

u64 sub_14093F330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14093F7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u8)(rax));
    r14 = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093F7F6;
    rax = (u64)(u32)((u8)(r8));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093F7F6:;
    rdx = (u64)(u32)(*(u8*)(rcx + 0x70));
    r8 = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0xa0) = (u16)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (6ULL)));
    zf = ((u8)((((u8)(rdx)) >> (6ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    { u8 _a = (u8)(*(u8*)(rcx + 0x69)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(u32)((u8)(rdx));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    return rax;
}

u64 sub_14093F860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x237a87bULL) + (cf ? 1 : 0)));
    r11 = (u64)(*(u16*)(0x58));
    rax = (u64)(u32)((u8)(r10));
    r12 = (u64)((long long)(i32)((u32)(r9)));
    *(u16*)(rsp + 0x90) = (u16)(r12);
    rax = (u64)(rax*2 - 1);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0x110ULL);
    rax = (u64)(*(u16*)(r14 + 0x50));
    rcx = (u64)(r12 + r12*2);
    return rax;
}

u64 sub_14093FE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_14093FE70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142B9E968));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    return rax;
}

u64 sub_14093FF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 F_14090C032_sub_14090C010(u64, u64, u64, u64);
u64 F_140920B83_sub_140920B40(u64, u64, u64, u64);
extern u8 g_rip_142D1E478;
u64 F_1404FDBDC_sub_14093A380(u64, u64, u64, u64);
u64 F_14093A31E_sub_14093A380(u64, u64, u64, u64);
u64 F_14093A700_sub_14093A580(u64, u64, u64, u64);
u64 F_14093A692_sub_14093A5BE(u64, u64, u64, u64);
u64 F_14097FA00_sub_14093A5BE(u64, u64, u64, u64);
extern u8 g_rip_142771E80;
u64 F_14058F130_sub_14093A710(u64, u64, u64, u64);
u64 F_1408FD760_sub_14093A710(u64, u64, u64, u64);
u64 F_14093A7AB_sub_14093A710(u64, u64, u64, u64);
u64 F_14093AC5F_sub_14093A710(u64, u64, u64, u64);
extern u8 g_rip_142771EC8;
u64 F_140590520_sub_14093A7A0(u64, u64, u64, u64);
u64 F_1405906D0_sub_14093A7A0(u64, u64, u64, u64);
u64 F_140591120_sub_14093A7A0(u64, u64, u64, u64);
u64 F_14093A878_sub_14093A7A0(u64, u64, u64, u64);
u64 F_14093AC43_sub_14093A7A0(u64, u64, u64, u64);
u64 F_140980F00_sub_14093A7A0(u64, u64, u64, u64);
extern u8 g_rip_142771EE8;
extern u8 g_rip_142771EF8;
u64 F_140590520_sub_14093A8C0(u64, u64, u64, u64);
u64 F_14093A945_sub_14093A8C0(u64, u64, u64, u64);
u64 F_140591120_sub_14093A920(u64, u64, u64, u64);
u64 F_14093A9B6_sub_14093A920(u64, u64, u64, u64);
u64 F_14093AC33_sub_14093A920(u64, u64, u64, u64);
u64 F_140962F40_sub_14093A920(u64, u64, u64, u64);
extern u8 g_rip_142771F68;
extern u8 g_rip_142771F90;
u64 F_140591120_sub_14093A9A9(u64, u64, u64, u64);
u64 F_1408C7930_sub_14093A9A9(u64, u64, u64, u64);
u64 F_1408C9100_sub_14093A9A9(u64, u64, u64, u64);
u64 F_14093AA92_sub_14093A9A9(u64, u64, u64, u64);
u64 F_14093AA9C_sub_14093A9A9(u64, u64, u64, u64);
u64 F_14093AAD0_sub_14093A9A9(u64, u64, u64, u64);
u64 F_14093AC33_sub_14093A9A9(u64, u64, u64, u64);
extern u8 g_rip_142771FB0;
u64 F_14058F100_sub_14093AA92(u64, u64, u64, u64);
u64 F_140591120_sub_14093AA92(u64, u64, u64, u64);
u64 F_14093AB81_sub_14093AA92(u64, u64, u64, u64);
u64 F_14093AB89_sub_14093AA92(u64, u64, u64, u64);
u64 F_14093AC33_sub_14093AA92(u64, u64, u64, u64);
u64 F_14058F7D0_sub_14093BDA0(u64, u64, u64, u64);
u64 F_14058F810_sub_14093BDA0(u64, u64, u64, u64);
u64 F_14093BE29_sub_14093BDA0(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093BDA0(u64, u64, u64, u64);
u64 F_149EF6063_sub_14093BDA0(u64, u64, u64, u64);
u64 F_14058F130_sub_14093C090(u64, u64, u64, u64);
u64 F_14093C1C6_sub_14093C090(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093C090(u64, u64, u64, u64);
extern u8 g_rip_142D20498;
extern u8 g_rip_142D2049C;
u64 F_1404FDBDC_sub_14093CD10(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14093CD10(u64, u64, u64, u64);
u64 F_140591120_sub_14093CD10(u64, u64, u64, u64);
u64 F_14093CCEF_sub_14093CD10(u64, u64, u64, u64);
extern u8 g_rip_142772240;
u64 F_140590520_sub_14093CD80(u64, u64, u64, u64);
u64 F_1405906D0_sub_14093CD80(u64, u64, u64, u64);
u64 F_140591120_sub_14093CD80(u64, u64, u64, u64);
u64 F_1408E5420_sub_14093CD80(u64, u64, u64, u64);
u64 F_1408E5940_sub_14093CD80(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093CD80(u64, u64, u64, u64);
u64 F_14093CE5A_sub_14093CD80(u64, u64, u64, u64);
u64 F_1408E39C0_sub_14093D330(u64, u64, u64, u64);
u64 F_14093D36E_sub_14093D330(u64, u64, u64, u64);
u64 F_140590520_sub_14093D460(u64, u64, u64, u64);
u64 F_1405906D0_sub_14093D460(u64, u64, u64, u64);
u64 F_140591120_sub_14093D460(u64, u64, u64, u64);
u64 F_14093D3F3_sub_14093D460(u64, u64, u64, u64);
u64 F_14093D420_sub_14093D460(u64, u64, u64, u64);
u64 F_140591120_sub_14093D650(u64, u64, u64, u64);
u64 F_14093D60D_sub_14093D650(u64, u64, u64, u64);
u64 F_14020AD90_sub_14093D9A0(u64, u64, u64, u64);
u64 F_14093D9F7_sub_14093D9A0(u64, u64, u64, u64);
extern u8 g_rip_1409436A0;
u64 F_1408F6730_sub_14093DD10(u64, u64, u64, u64);
u64 F_1408F6930_sub_14093DD10(u64, u64, u64, u64);
u64 F_14093DD79_sub_14093DD10(u64, u64, u64, u64);
u64 F_14093DD7B_sub_14093DD10(u64, u64, u64, u64);
u64 F_1409436A0_sub_14093DD10(u64, u64, u64, u64);
u64 F_14093E24E_sub_14093E1C0(u64, u64, u64, u64);
u64 F_14093E0F0_sub_14093E240(u64, u64, u64, u64);
u64 F_14093E210_sub_14093E240(u64, u64, u64, u64);
u64 F_14093E2AF_sub_14093E240(u64, u64, u64, u64);
u64 F_14093E5CB_sub_14093E580(u64, u64, u64, u64);
u64 F_14093E5DE_sub_14093E580(u64, u64, u64, u64);
u64 F_14093E0F0_sub_14093E5C6(u64, u64, u64, u64);
u64 F_14093E5A0_sub_14093E5C6(u64, u64, u64, u64);
u64 F_14093E5B0_sub_14093E5C6(u64, u64, u64, u64);
u64 F_14093E685_sub_14093E5F7(u64, u64, u64, u64);
u64 F_140209E60_sub_14093E900(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E900(u64, u64, u64, u64);
u64 F_14093E94A_sub_14093E900(u64, u64, u64, u64);
u64 F_14093E9E4_sub_14093EA98(u64, u64, u64, u64);
u64 F_14093EBDD_sub_14093EB70(u64, u64, u64, u64);
u64 F_14093EC02_sub_14093EB70(u64, u64, u64, u64);
u64 F_14093EC10_sub_14093EB70(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
extern u8 g_rip_1425E92C4;
extern u8 g_rip_1425E92C8;
extern u8 g_rip_1425E92CC;
u64 F_14093F1E1_sub_14093EEE0(u64, u64, u64, u64);
u64 F_14093F262_sub_14093EEE0(u64, u64, u64, u64);
u64 F_14093F2BE_sub_14093F270(u64, u64, u64, u64);
u64 F_1408E7800_sub_14093F460(u64, u64, u64, u64);
u64 F_14093F633_sub_14093F460(u64, u64, u64, u64);
u64 F_14093F63B_sub_14093F460(u64, u64, u64, u64);
u64 F_14093F640_sub_14093F460(u64, u64, u64, u64);
u64 F_14093F64C_sub_14093F460(u64, u64, u64, u64);
u64 F_14093F78D_sub_14093F460(u64, u64, u64, u64);
u64 F_1409442C0_sub_14093F460(u64, u64, u64, u64);
u64 F_14020AD90_sub_14093F698(u64, u64, u64, u64);
u64 F_14093F692_sub_14093F698(u64, u64, u64, u64);
u64 F_14093F6FC_sub_14093F698(u64, u64, u64, u64);
u64 F_1409442C0_sub_14093F698(u64, u64, u64, u64);
u64 F_14093F99E_sub_14093F820(u64, u64, u64, u64);
u64 F_14093F983_sub_14093F8A7(u64, u64, u64, u64);
u64 F_14093E960_sub_14093FA20(u64, u64, u64, u64);
u64 F_14093FA74_sub_14093FA20(u64, u64, u64, u64);
u64 F_140944160_sub_14093FA20(u64, u64, u64, u64);
extern u8 g_rip_1464DA393;
u64 F_14093FB10_sub_14093FA6C(u64, u64, u64, u64);

u64 sub_14090C010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) return F_14090C032_sub_14090C010(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(rdx));
    if ((!cf && !zf)) return F_14090C032_sub_14090C010(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x2fULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x2fULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x2fULL)); sf = ((u8)((((u8)(rdx)) - (0x2fULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140920B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + 0x28);
    rax = (u64)(*(u16*)(rax + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x28));
    if ((sf != of)) return F_140920B83_sub_140920B40(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(_xt); }
    if ((sf == of)) return F_140920B83_sub_140920B40(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xd5ULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xd5ULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xd5ULL)); sf = ((u8)((((u8)(rdx)) - (0xd5ULL))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xc9ULL);
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x6fLL));
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0x1bULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0x1bULL)); cf = ((u8)((u8)(rbx)) < (u8)(0x1bULL)); sf = ((u8)((((u8)(rbx)) - (0x1bULL))) >> (7)) & 1; of = 0;
    rax = 0; rdx = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) - (0x96cc372dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x96cc372dULL)); cf = ((u32)((u32)(rax)) < (u32)(0x96cc372dULL)); sf = ((u32)((((u32)(rax)) - (0x96cc372dULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14093A380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3e65e505) = (u8)((((u8)(*(u8*)(rcx + 0x3e65e505)) >> ((2ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x3e65e505)) << ((8 - ((2ULL) & 7)) & 7))));
    *(u16*)(&g_rip_142D1E478) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14093A380(rcx, rdx, r8, r9);
    return F_14093A31E_sub_14093A380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093A580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 0x140));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093A700_sub_14093A580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093A700_sub_14093A580(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_14093A5BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093A692_sub_14093A5BE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + 0x14)));
    rax = F_14097FA00_sub_14093A5BE(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_14093A710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r13 = (u64)(r8);
    rcx = (u64)(rdx);
    rsi = (u64)(rdx);
    rax = F_1408FD760_sub_14093A710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093A75F;
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    rdx = (u64)(*(u16*)(rax + 0xec0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093AC5F_sub_14093A710(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093A75F:;
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0xc8) = (u16)(rdi);
    rcx = (u64)(rbp);
    rax = F_14058F130_sub_14093A710(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093A7AB_sub_14093A710(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142771E80));
    return rax;
}

u64 sub_14093A7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (0x7aULL)));
    zf = ((u8)((((u8)(rax)) >> (0x7aULL))) == 0); sf = ((u8)((((u8)(rax)) >> (0x7aULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0x4ace9ffULL)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x28));
    *(u16*)(rsp + 0x98) = (u16)(r14);
    r14 = (u64)(rsi + 0x28);
    *(u16*)(rsp + 0x60) = (u16)(xmm[8]);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x50) = (u16)(xmm[9]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdi = (u64)(rax);
    xmm[8] = (u64)(0);
    xmm[9] = (u64)(0);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14093A7A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = F_140980F00_sub_14093A7A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093A82B;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142771EC8));
    rcx = (u64)(rbp);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14093A7A0(rcx, rdx, r8, r9);
    return F_14093AC43_sub_14093A7A0(rcx, rdx, r8, r9);
    L_14093A82B:;
    *(u16*)(rsp + 0x90) = (u16)(r15);
    rcx = (u64)(rbp);
    r15 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_1405906D0_sub_14093A7A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14093A878_sub_14093A7A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093A8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14093A8CF;
    rdi = (u64)(*(u16*)(&g_rip_142D1E320));
    r15 = (u64)(u32)(4ULL);
    L_14093A8CF:;
    *(u16*)(rsp + 0xc0) = (u16)(rbx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093A945_sub_14093A8C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A8F8;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142771EE8));
    goto L_14093A91A;
    L_14093A8F8:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(r8 + 3);
    rax = F_140590520_sub_14093A8C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142771EF8));
    L_14093A91A:;
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_14093A920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rbp);
    if (!zf) { rdi = (u64)(rax); }
    r8 = (u64)(rdi);
    rax = F_140591120_sub_14093A920(rcx, rdx, r8, r9);
    return F_14093AC33_sub_14093A920(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093A9B6_sub_14093A920(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_140962F40_sub_14093A920(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093A9B6_sub_14093A920(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_14093A9A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rax = F_140591120_sub_14093A9A9(rcx, rdx, r8, r9);
    return F_14093AC33_sub_14093A9A9(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093A9EE;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142771F68));
    rcx = (u64)(rbp);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14093A9A9(rcx, rdx, r8, r9);
    return F_14093AC33_sub_14093A9A9(rcx, rdx, r8, r9);
    L_14093A9EE:;
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_1408C9100_sub_14093A9A9(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093AA5C;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093AA1E;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rdi);
    if (!zf) { rbx = (u64)(rax); }
    goto L_14093AA28;
    L_14093AA1E:;
    rdi = (u64)((u64)(&g_rip_1425EBDF8));
    rbx = (u64)(rdi);
    L_14093AA28:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142771F90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rbp);
    if (!zf) { rdi = (u64)(rax); }
    r8 = (u64)(rdi);
    rax = F_140591120_sub_14093A9A9(rcx, rdx, r8, r9);
    return F_14093AC33_sub_14093A9A9(rcx, rdx, r8, r9);
    L_14093AA5C:;
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1408C7930_sub_14093A9A9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093AAD0_sub_14093A9A9(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093AA92_sub_14093A9A9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rdi);
    if (!zf) { rbx = (u64)(rax); }
    return F_14093AA9C_sub_14093A9A9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093AA92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)((u64)(&g_rip_1425EBDF8));
    rbx = (u64)(rdi);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142771FB0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rbp);
    if (!zf) { rdi = (u64)(rax); }
    r8 = (u64)(rdi);
    rax = F_140591120_sub_14093AA92(rcx, rdx, r8, r9);
    return F_14093AC33_sub_14093AA92(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rax = F_14058F100_sub_14093AA92(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093AB89_sub_14093AA92(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(r15 + 1);
    *(u16*)(rsp + 0xd0) = (u16)(r12);
    rcx = (u64)(rbp);
    rax = F_14058F100_sub_14093AA92(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093AB81_sub_14093AA92(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(xmm[6]);
    return rax;
}

u64 sub_14093BDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbx - 0x80) = (u8)(((*(u8*)(rbx + rbx - 0x80)) << (0x38ULL)));
    zf = ((u8)(((*(u8*)(rbx + rbx - 0x80)) << (0x38ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rbx - 0x80)) << (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + rdx + 0x48) = (u8)(((*(u8*)(rsi + rdx + 0x48)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rsi + rdx + 0x48)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rsi + rdx + 0x48)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_14093BDA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_14093BDA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((long long)(short)(*(u16*)(rcx - 0x4151459e)));
    return F_149EF6063_sub_14093BDA0(rcx, rdx, r8, r9);
    if (!zf) return F_14093BE29_sub_14093BDA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093BDA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    return rax;
}

u64 sub_14093C090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093C090(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_14058F130_sub_14093C090(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093C1C6_sub_14093C090(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    return rax;
}

u64 sub_14093CD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093CD24;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093CD10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14093CD24:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142D2049C));
    rax = F_1404FDC3C_sub_14093CD10(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D2049C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14093CCEF_sub_14093CD10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D2049C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D20498) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14093CD10(rcx, rdx, r8, r9);
    return F_14093CCEF_sub_14093CD10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093CD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(r8);
    rbx = (u64)(r8);
    rax = F_1405906D0_sub_14093CD80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093CDDA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14093CCA0_sub_14093CD80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1408E5420_sub_14093CD80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093CDDA:;
    rax = F_1405906D0_sub_14093CD80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14093CE5A_sub_14093CD80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rax - 2);
    rax = F_140590520_sub_14093CD80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408E5940_sub_14093CD80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093CE24;
    { u8 _r = (u8)(*(u8*)(rax + 0x12)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093CE24;
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1408E5420_sub_14093CD80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093CE24:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14093CD80(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_142772240));
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093CD80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093D330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    r9 = (u64)(u32)((u8)(rbx));
    xmm[2] = (u64)(xmm[6]);
    rdx = (u64)(rax);
    rax = F_1408E39C0_sub_14093D330(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14093D36E_sub_14093D330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xfffdULL);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x38) = (u16)(((*(u16*)(rsi + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093D460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x63) = (u8)(((*(u8*)(rbp - 0x63)) << (0x45ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x63)) << (0x45ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x63)) << (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 2);
    rcx = (u64)(rbx);
    rax = F_140590520_sub_14093D460(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_142771848));
    r8 = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093D460(rcx, rdx, r8, r9);
    return F_14093D420_sub_14093D460(rcx, rdx, r8, r9);
    rax = F_1405906D0_sub_14093D460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093D3F3_sub_14093D460(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_142771878));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14093D460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093D650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x89ULL)));
    zf = ((u8)((((u8)(rax)) | (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) return F_14093D60D_sub_14093D650(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xfffbULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_142771A98));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14093D650(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14093D9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093D9F7_sub_14093D9A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rdi = (u64)(rdx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14093D9DF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1A3F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14093D9A0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_14093D9DF:;
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14093DD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1408F6930_sub_14093DD10(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    rcx = (u64)(rdi);
    rax = F_1408F6730_sub_14093DD10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rax + 0x12));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14093DD7B_sub_14093DD10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14093DD7B_sub_14093DD10(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x12) = (u8)(((*(u8*)(rbx + 0x12)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x12)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x12)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093DD7B_sub_14093DD10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rbx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)((u64)(&g_rip_1409436A0));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14093DD79_sub_14093DD10(rcx, rdx, r8, r9);
    rax = F_1409436A0_sub_14093DD10(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14093E1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_1427729B0));
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(rax + rax*2);
    rbp = (u64)(rsi + rdx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093E24E_sub_14093E1C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    return rax;
}

u64 sub_14093E240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14093E210_sub_14093E240(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(r14 + 0x50);
    rax = F_14093E0F0_sub_14093E240(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r14 + 0x38));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093E2AF_sub_14093E240(rcx, rdx, r8, r9);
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
    return rax;
}

u64 sub_14093E580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax + rax*2);
    rbp = (u64)(rsi + r8*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093E5DE_sub_14093E580(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093E5CB_sub_14093E580(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14093E5C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14093E5B0_sub_14093E5C6(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14093E5A0_sub_14093E5C6(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(r14 + 0x50);
    rax = F_14093E0F0_sub_14093E5C6(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r14 + 0x38));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14093E5F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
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
    if (zf) return F_14093E685_sub_14093E5F7(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 0x30));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14093E900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    if (zf) goto L_14093E92F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14093E92F:;
    rcx = (u64)(rbx);
    rax = F_1408F1D40_sub_14093E900(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14093E94A_sub_14093E900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xb0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14093E900(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093EA98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (0x44ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_14093E9E4_sub_14093EA98(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142C1A3F8));
    return rax;
}

u64 sub_14093EB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rcx*4 + 0x43) = (u8)((((u8)(*(u8*)(rax + rcx*4 + 0x43)) << ((0x69ULL) & 7)) | ((u8)(*(u8*)(rax + rcx*4 + 0x43)) >> ((8 - ((0x69ULL) & 7)) & 7))));
    goto L_14093EB8A;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x69));
    r10 = (r10 & ~0xFFULL) | (u8)(((u8)(r10)) - 1); zf = ((u8)((u8)(r10)) == 0);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)((u8)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (u64)(u32)((u8)(r10));
    if (zf) { r9 = (u64)(u32)((u32)(rcx)); }
    L_14093EB8A:;
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rcx));
    rdx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rax + rax*2);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093EC10_sub_14093EB70(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(0);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093EC02_sub_14093EB70(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x69)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rcx));
    if (!zf) return F_14093EBDD_sub_14093EB70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093EEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[13] = (u64)(0);
    xmm[15] = (u64)(*(u16*)(&g_rip_1425E7340));
    rdx = (u64)(u32)((long long)(short)((u16)(rax)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14093EF15;
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(u32)(r9 - 1);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    xmm[10] = (u64)(*(u16*)(rdx + 0x40));
    xmm[11] = (u64)(*(u16*)(rdx + 0x44));
    return F_14093F262_sub_14093EEE0(rcx, rdx, r8, r9);
    L_14093EF15:;
    { u8 _a = (u8)(*(u8*)(rbx + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14093F1E1_sub_14093EEE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_14093F1E1_sub_14093EEE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rsp + 0xc0) = (u16)(xmm[6]);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[7]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[14]);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093EFB4;
    rax = (u64)(*(u16*)(r8));
    xmm[4] = (u64)(0);
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[4]);
    *(u16*)(rsp + 0xf8) = (u16)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(rax + 0x40));
    xmm[0] = (u64)(*(u16*)(rax + 0x44));
    xmm[10] = (u64)(xmm[1]);
    xmm[3] = (u64)(*(u16*)(rax + 0x48));
    xmm[11] = (u64)(xmm[0]);
    rax = (u64)(*(u16*)(r8 + 8));
    xmm[10] = (u64)(xmm[15]);
    xmm[11] = (u64)(xmm[15]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    goto L_14093F04A;
    L_14093EFB4:;
    rcx = (u64)(*(u16*)(r8 + rdx*8));
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(*(u16*)(r8 + rax*8));
    xmm[1] = (u64)(*(u16*)(rcx + 0x40));
    xmm[0] = (u64)(*(u16*)(rcx + 0x44));
    xmm[6] = (u64)(xmm[1]);
    xmm[4] = (u64)(*(u16*)(rax + 0x40));
    xmm[14] = (u64)(xmm[0]);
    xmm[2] = (u64)(*(u16*)(rax + 0x44));
    xmm[5] = (u64)(*(u16*)(rax + 0x48));
    xmm[3] = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(rsp + 0xf0) = (u16)(xmm[4]);
    *(u16*)(rsp + 0xf8) = (u16)(xmm[2]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093F014;
    xmm[10] = (u64)(0);
    xmm[11] = (u64)(0);
    goto L_14093F027;
    L_14093F014:;
    rax = (u64)(u32)(rdx - 2);
    rax = (u64)(*(u16*)(r8 + rax*8));
    xmm[10] = (u64)(*(u16*)(rax + 0x40));
    xmm[11] = (u64)(*(u16*)(rax + 0x44));
    L_14093F027:;
    rax = (u64)(u32)(r9 - 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093F043;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    goto L_14093F055;
    L_14093F043:;
    rax = (u64)(u32)(rdx + 1);
    rax = (u64)(*(u16*)(r8 + rax*8));
    L_14093F04A:;
    xmm[14] = (u64)(*(u16*)(rax + 0x44));
    xmm[6] = (u64)(*(u16*)(rax + 0x40));
    L_14093F055:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[11]);
    xmm[5] = (u64)(xmm[10]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[15]);
    xmm[0] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92CC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rsp + 0x20));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[7] = (u64)(xmm[12]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E92C4));
    return rax;
}

u64 sub_14093F270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0xe0) = (u16)(xmm[10]);
    *(u16*)(rsp + 0xe4) = (u16)(xmm[11]);
    rax = (u64)(*(u16*)(rcx));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[13] = (u64)(*(u16*)(rsp + 0x50));
    if (!cf) return F_14093F2BE_sub_14093F270(rcx, rdx, r8, r9);
    xmm[10] = (u64)(xmm[15]);
    return rax;
}

u64 sub_14093F460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0x9b)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14093F48F;
    *(u16*)(rcx + 0x34) = (u16)(rbx);
    rdx = (u64)(u32)(rbx + 8);
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x9b) = (u8)((u8)(rbx));
    rax = F_1408E7800_sub_14093F460(rcx, rdx, r8, r9);
    L_14093F48F:;
    rax = (u64)(*(u16*)(rdi + 0xb0));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093F78D_sub_14093F460(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093F78D_sub_14093F460(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rsi = (u64)(rdi + 0xb8);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14093F4EA;
    L_14093F4D0:;
    rax = (u64)(*(u16*)(rdi + 0xc0));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rbx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14093F4D0;
    rax = (u64)(*(u16*)(rdi + 0xb0));
    L_14093F4EA:;
    r15 = (u64)(u32)((u32)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093F4F8;
    rcx = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093F4FD;
    L_14093F4F8:;
    rcx = (u64)(u32)(1ULL);
    L_14093F4FD:;
    *(u16*)(rsp + 0x70) = (u16)(r12);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbp = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    if (zf) { rbp = (u64)(rax); }
    *(u16*)(rsp + 0x38) = (u16)(r14);
    L_14093F515:;
    rdx = (u64)(u32)(0x63ULL);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093F64C_sub_14093F460(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093F64C_sub_14093F460(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0xa0)));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbp + 0x4c)));
    r13 = (u64)(*(u16*)(rax + rbp + 8));
    rax = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14093F549;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14093F562;
    L_14093F549:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14093F552;
    rcx = (u64)(u32)((u32)(rbx));
    goto L_14093F55C;
    L_14093F552:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x63ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(r15));
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rdx)); }
    L_14093F55C:;
    *(u8*)(rbp + 0x4c) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(r15));
    L_14093F562:;
    r14 = (u64)((long long)(short)(*(u16*)(rsi)));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x63ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r15 = (u64)(u32)((u32)(rbx));
    if ((zf || (sf != of))) { r15 = (u64)(u32)((u32)(rax)); }
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093F59E;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)(r14 + 1);
    rcx = (u64)(rsi);
    rax = F_1409442C0_sub_14093F460(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rcx + rdx*8) = (u16)(rbp);
    rbp = (u64)(r13);
    goto L_14093F515;
    L_14093F59E:;
    r10 = (u64)(u32)((u32)(rbx));
    rax = (u64)(rbx);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14093F5D5;
    r12 = (u64)(*(u16*)(rdi + 0xc0));
    r8 = (u64)(r12);
    L_14093F5B3:;
    rdx = (u64)(*(u16*)(r8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093F640_sub_14093F460(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rdx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14093F633_sub_14093F460(rcx, rdx, r8, r9);
    if ((sf != of)) return F_14093F63B_sub_14093F460(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14093F5B3;
    L_14093F5D5:;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14093F698(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(r8 + 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14093F692_sub_14093F698(rcx, rdx, r8, r9);
    if ((cf || zf)) goto L_14093F6C0;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rsi);
    rax = F_1409442C0_sub_14093F698(rcx, rdx, r8, r9);
    L_14093F6C0:;
    *(u16*)(rsi) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14093F6FC_sub_14093F698(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093F6E2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdi - 2);
    rdx = (u64)((u64)(&g_rip_142C1A3B0));
    rax = F_14020AD90_sub_14093F698(rcx, rdx, r8, r9);
    L_14093F6E2:;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsi) = (u16)((u32)(rbx));
    *(u16*)(rsi + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14093F820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(r10)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r10)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r13);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[6] = (u64)(0);
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[7] = (u64)(0);
    if (zf) { r9 = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14093F99E_sub_14093F820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093F8A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(*(u16*)(rax + rcx*8 + 8));
    r15 = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14093F983_sub_14093F8A7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093FA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rdx + 0x98)));
    rbx = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14093FA74_sub_14093FA20(rcx, rdx, r8, r9);
    rax = F_140944160_sub_14093FA20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14093FA51;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14093FA5B;
    L_14093FA51:;
    rax = (u64)(u32)(0x63ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(rax)); }
    L_14093FA5B:;
    rdx = (u64)(rdi);
    *(u8*)(rdi + 0x98) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_14093E960_sub_14093FA20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093FA6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_14093FB10_sub_14093FA6C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(&g_rip_1464DA393)); *(u16*)(&g_rip_1464DA393) = (u16)(_xt); }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[0] = (u64)(0);
    xmm[6] = (u64)(xmm[1]);
    return rax;
}

extern u8 g_rip_142B8BE54;
u64 F_14058F7F0_sub_14093A630(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14093A6E0(u64, u64, u64, u64);
u64 F_14093A67C_sub_14093A6E0(u64, u64, u64, u64);
extern u8 g_rip_1426B1498;
u64 F_1405905C0_sub_14093AB10(u64, u64, u64, u64);
u64 F_1408CA9B0_sub_14093AB64(u64, u64, u64, u64);
u64 F_14093B599_sub_14093B460(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425E7298;
u64 F_14093BBB5_sub_14093BA10(u64, u64, u64, u64);
u64 F_14093BBBA_sub_14093BA10(u64, u64, u64, u64);
extern u8 g_rip_1425E6980;
extern u8 g_rip_1426A9760;
extern u8 g_rip_192945038;
u64 F_14058F7F0_sub_14093C480(u64, u64, u64, u64);
u64 F_14058F100_sub_14093C680(u64, u64, u64, u64);
u64 F_1405905C0_sub_14093C680(u64, u64, u64, u64);
u64 F_14093C766_sub_14093C680(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093C680(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
extern u8 g_rip_1427719E8;
u64 F_14058F100_sub_14093C840(u64, u64, u64, u64);
u64 F_1405905C0_sub_14093C840(u64, u64, u64, u64);
u64 F_140591120_sub_14093C840(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14093C910(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093C910(u64, u64, u64, u64);
extern u8 g_rip_142772278;
u64 F_140591120_sub_14093CE50(u64, u64, u64, u64);
u64 F_14058F100_sub_14093D280(u64, u64, u64, u64);
u64 F_1405905C0_sub_14093D280(u64, u64, u64, u64);
u64 F_1408E57E0_sub_14093D280(u64, u64, u64, u64);
u64 F_14093D382_sub_14093D280(u64, u64, u64, u64);
u64 F_14093E9F5_sub_14093E98F(u64, u64, u64, u64);
u64 F_14093EACC_sub_14093E98F(u64, u64, u64, u64);
u64 F_140945680_sub_14093E98F(u64, u64, u64, u64);
u64 F_14093ED27_sub_14093ECC0(u64, u64, u64, u64);
u64 F_14093ED6F_sub_14093ECC0(u64, u64, u64, u64);
extern u8 g_rip_142772B58;
u64 F_1405B74E0_sub_14093FAA3(u64, u64, u64, u64);

u64 sub_14093A630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093A630(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093A6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093A6E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(3ULL);
    return F_14093A67C_sub_14093A6E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093AB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xcd8b4802ULL)));
    zf = ((u32)((((u32)(rax)) & (0xcd8b4802ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xcd8b4802ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    rax = F_1405905C0_sub_14093AB10(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(&g_rip_1426B1498));
    rdx = (u64)(u32)(r15 + 1);
    xmm[8] = (u64)(0);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp);
    xmm[6] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[8] = (u64)(xmm[0]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_1405905C0_sub_14093AB10(rcx, rdx, r8, r9);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14093AB64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xf) = (u8)(((*(u8*)(rbp + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[9] = (u64)(xmm[0]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r12 = (u64)(*(u16*)(rsp + 0xd0));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rdi);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rdx = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[9]);
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    rax = F_1408CA9B0_sub_14093AB64(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093B240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[3]);
    return rax;
}

u64 sub_14093B2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rbp + 0x18));
    xmm[10] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[9]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rsi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[9]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbp + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rbp + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbp + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rbp + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[11]);
    xmm[5] = (u64)(xmm[5]);
    *(u16*)(rbp) = (u16)(xmm[8]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rsi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rbp + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 4) = (u16)(xmm[10]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rbp + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 0xc) = (u16)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbp + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 0x10) = (u16)(xmm[6]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 0x18) = (u16)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbp + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 0x1c) = (u16)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    *(u16*)(rbp + 0x24) = (u16)(xmm[1]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rsi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093B440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[5] = (u64)(*(u16*)(rbx - 0x80));
    xmm[4] = (u64)(xmm[4]);
    *(u16*)(rbp + 0x1c) = (u16)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    *(u16*)(rbp + 0x28) = (u16)(xmm[4]);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093B460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[5]);
    xmm[6] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_14093B599_sub_14093B460(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rcx + 4));
    xmm[3] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 0x18));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rcx + 0x1c));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093B9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x54));
    *(u16*)(rsp) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rdx));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rsp + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsp + 0x54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rcx) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14093BA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14093BBB5_sub_14093BA10(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r10 = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)(*(u16*)(r10 + rax*4 + 0x93c060));
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 4));
    rax = (u64)(u32)(*(u16*)(r9));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx) = (u16)((u32)(rax));
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0x18));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r9 + 0x1c));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0x1c));
    rax = (u64)(u32)(*(u16*)(r9 + 0x18));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx) = (u16)((u32)(rax));
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0xc));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r9 + 0x10));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r9 + 0x28));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r9 + 0x28));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0x10));
    rax = (u64)(u32)(*(u16*)(r9 + 0xc));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx) = (u16)((u32)(rax));
    return F_14093BBBA_sub_14093BA10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r9 + 0x24));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r9 + 0x28));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093BB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1cab713ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cab713ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cab713ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    goto L_14093BBBA;
    xmm[0] = (u64)(*(u16*)(r9 + 0x28));
    rax = (u64)(u32)(*(u16*)(r9 + 0x24));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    *(u16*)(rcx) = (u16)((u32)(rax));
    goto L_14093BBBA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    L_14093BBBA:;
    xmm[2] = (u64)(*(u16*)(r8 + 4));
    xmm[3] = (u64)(*(u16*)(r8));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1426A9760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14093BC5E;
    xmm[4] = (u64)(*(u16*)(r9 + 0x24));
    xmm[5] = (u64)(*(u16*)(r9 + 0x28));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r9 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E6980)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14093BC2E;
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_14093BC2E:;
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[1]);
    *(u16*)(rcx + 4) = (u16)(xmm[2]);
    L_14093BC5E:;
    return rax;
    *(u8*)(rsi - 0x41baff6d) = (u8)(((*(u8*)(rsi - 0x41baff6d)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi - 0x41baff6d)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x41baff6d)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u8*)(rbx - 0x66ff6c42) = (u8)(((*(u8*)(rbx - 0x66ff6c42)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x66ff6c42)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x66ff6c42)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0xbed70093ULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u8*)(&g_rip_192945038) = (u8)(((*(u8*)(&g_rip_192945038)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(&g_rip_192945038)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_192945038)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093C480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u8)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093C480(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u8)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093C480(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093C480(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rbx = (u64)(u32)((((u32)(rbx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rbx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093C680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093C680(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rsi = (u64)(rax);
    rax = F_14058F100_sub_14093C680(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093C766_sub_14093C680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rax = F_14058F100_sub_14093C680(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093C766_sub_14093C680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_14093C680(rcx, rdx, r8, r9);
    xmm[6] = (u64)(0);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    xmm[6] = (u64)(xmm[0]);
    rax = F_1405905C0_sub_14093C680(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbx + 0x88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    if (!zf) goto L_14093C724;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x8c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14093C724;
    rax = (u64)(u32)(0x200ULL);
    { u16 _r = (u16)(*(u16*)(rbx + 0x50)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093C73D;
    L_14093C724:;
    rax = (u64)(u32)(0x210ULL);
    *(u16*)(rbx + 0x88) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x8c) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093C73D:;
    rax = (u64)(u32)(0xffefULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14093C840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rsi = (u64)(rax);
    rax = F_14058F100_sub_14093C840(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093C8DA;
    rdx = (u64)(u32)(2ULL);
    rax = F_1405905C0_sub_14093C840(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[2] = (u64)(0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E6990));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E6980)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14093C8A8;
    rax = (u64)(u32)(0x400ULL);
    { u16 _r = (u16)(*(u16*)(rbx + 0x50)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093C8B6;
    L_14093C8A8:;
    rax = (u64)(u32)(0x420ULL);
    *(u16*)(rbx + 0x78) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093C8B6:;
    rax = (u64)(u32)(0xffdfULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093C8DA:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rdx = (u64)((u64)(&g_rip_1427719E8));
    if (!zf) { r8 = (u64)(rsi); }
    rax = F_140591120_sub_14093C840(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14093C910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093C910(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093C910(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093CE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_142772278));
    rax = F_140591120_sub_14093CE50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) & (*(u16*)(rbx + 0x48434421))));
    zf = ((u32)((((u32)(rsp)) & (*(u16*)(rbx + 0x48434421)))) == 0); sf = ((u32)((((u32)(rsp)) & (*(u16*)(rbx + 0x48434421)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x83));
    rcx = (u64)(r8);
    xmm[0] = (u64)((u32)(rax));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427721D8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_14093D280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14058F100_sub_14093D280(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14093D382_sub_14093D280(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_14093D280(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[0]);
    rax = F_1408E57E0_sub_14093D280(rcx, rdx, r8, r9);
    xmm[6] = (u64)(xmm[0]);
    return rax;
}

u64 sub_14093E98F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x82ULL);
    rax = (u64)(u32)(i32)(short)rax;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x66) = (u8)(((*(u8*)(rsi + 0x66)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x66)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x66)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14093E9A0:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rax));
    { u8 _a = (u8)(*(u8*)(rcx + 0x98)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14093EACC_sub_14093E98F(rcx, rdx, r8, r9);
    if ((!zf && (sf == of))) return F_14093E9F5_sub_14093E98F(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14093E9A0;
    rdx = (u64)(r14 + 1);
    rcx = (u64)(rsi);
    rax = F_140945680_sub_14093E98F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(r14 + r14*2);
    rcx = (u64)(rax + rcx*8);
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    return rax;
}

u64 sub_14093ECC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x48));
    r8 = (u64)(rcx);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14093ED6F_sub_14093ECC0(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rcx + 0x28));
    xmm[2] = (u64)(*(u16*)(rcx + 0x30));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E6990));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E6980)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) return F_14093ED27_sub_14093ECC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 0x40));
    xmm[0] = (u64)(*(u16*)(rcx + 0x34));
    return rax;
}

u64 sub_14093EEA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rdi + rcx + 0x29) = (u8)((((u8)(*(u8*)(rdi + rcx + 0x29)) << ((0x5cULL) & 7)) | ((u8)(*(u8*)(rdi + rcx + 0x29)) >> ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[12]);
    xmm[12] = (u64)(xmm[1]);
    xmm[12] = (u64)(*(u16*)(&g_rip_1425E6990));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x50) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093F170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[9] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rsp + 0x40));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14093FAA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    rbx = (u64)(r9);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rdi = (u64)(r8);
    if (!cf) goto L_14093FAF3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    r9 = (u64)((u64)(&g_rip_1425EBDF8));
    xmm[1] = (u64)(xmm[6]);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_142772B58));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    if (!zf) { r9 = (u64)(rax); }
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_1405B74E0_sub_14093FAA3(rcx, rdx, r8, r9);
    L_14093FAF3:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

extern u8 g_rip_1427721B0;
u64 F_14058E490_sub_140939F80(u64, u64, u64, u64);
u64 F_14058FAF0_sub_140939F80(u64, u64, u64, u64);
u64 F_140591120_sub_140939F80(u64, u64, u64, u64);
u64 F_14093A3A0_sub_140939F80(u64, u64, u64, u64);
u64 F_140963450_sub_140939F80(u64, u64, u64, u64);
extern u8 g_rip_142B9E750;
u64 F_140963100_sub_14093AF89(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14093C7B0(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093C7B0(u64, u64, u64, u64);
extern u8 g_rip_142771A70;
u64 F_140590520_sub_14093C9B0(u64, u64, u64, u64);
u64 F_140591120_sub_14093C9B0(u64, u64, u64, u64);
u64 F_140980FE0_sub_14093C9B0(u64, u64, u64, u64);
u64 F_14058F540_sub_14093CC50(u64, u64, u64, u64);
u64 F_14093CCA0_sub_14093CC50(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14093CEB0(u64, u64, u64, u64);
u64 F_14058F810_sub_14093CEB0(u64, u64, u64, u64);
u64 F_14097F840_sub_14093CEB0(u64, u64, u64, u64);
u64 F_140209E60_sub_14093E672(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14093E672(u64, u64, u64, u64);

u64 sub_140939F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    rax = F_14093A3A0_sub_140939F80(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    rdi = (u64)(*(u16*)(rax + 0x1e0));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A0A6;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A0A6;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140939FDB;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140939FDE;
    L_140939FDB:;
    rax = (u64)(u32)((u32)(r14));
    L_140939FDE:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (zf) { rdx = (u64)(rcx); }
    L_140939FE7:;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093A00A;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A00A;
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    rcx = (u64)(rdx + 0x12);
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(*(u16*)(rax + rdx + 8));
    rax = (u64)(u32)(rsi + 1);
    if (zf) { rax = (u64)(u32)((u32)(rsi)); }
    rsi = (u64)(u32)((u32)(rax));
    goto L_140939FE7;
    L_14093A00A:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp);
    rax = F_14058E490_sub_140939F80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093A058;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1427721B0));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_140939F80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14093A040:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14093A058:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093A069;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A069;
    r14 = (u64)(u32)((u32)(rbx));
    L_14093A069:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rax); }
    L_14093A070:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093A0A2;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A0A2;
    { u8 _r = (u8)(*(u8*)(rbx + 0x12)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093A098;
    rcx = (u64)(rbx);
    rax = F_140963450_sub_140939F80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rbp);
    rax = F_14058FAF0_sub_140939F80(rcx, rdx, r8, r9);
    L_14093A098:;
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    rbx = (u64)(*(u16*)(rax + rbx + 8));
    goto L_14093A070;
    L_14093A0A2:;
    rax = (u64)(u32)((u32)(rsi));
    goto L_14093A040;
    L_14093A0A6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093AF89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142B9E750));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140963100_sub_14093AF89(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14093C7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093C7B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi);
    xmm[6] = (u64)(*(u16*)(rbx + 0x8c));
    xmm[1] = (u64)(xmm[1]);
    rax = F_14058F7F0_sub_14093C7B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_14093C7B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(2ULL);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093C9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x48c03345ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14093C9B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x38);
    rax = F_140980FE0_sub_14093C9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14093CA19;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x7c));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x38))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x38)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsp + 0x38)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093C9E9;
    { u8 _r = (u8)(*(u8*)(rbx + 0x50)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093C9F5;
    L_14093C9E9:;
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x84ULL);
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093C9F5:;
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
    L_14093CA19:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rdx = (u64)((u64)(&g_rip_142771A70));
    rcx = (u64)(rdi);
    if (!zf) { r8 = (u64)(rsi); }
    rax = F_140591120_sub_14093C9B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093CC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_14093CCA0_sub_14093CC50(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x7c));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_14093CC50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093CEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rcx = (u64)(r8);
    rdx = (u64)(*(u16*)(rdx + 0x68));
    rdi = (u64)(r8);
    rax = F_14058F810_sub_14093CEB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rcx = (u64)(rdi);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_14058F7F0_sub_14093CEB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x74));
    rax = F_14097F840_sub_14093CEB0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_14093CEB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(3ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093D4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x4eb11e9ULL);
    cf = ((u32)((u32)(rcx)) >> ((0x11ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((0x11ULL) & 31))));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14093D503;
    { u8 _r = (u8)(*(u8*)(rbx + 0x50)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093D50F;
    L_14093D503:;
    rax = (u64)(u32)(0x84ULL);
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093D50F:;
    rax = (u64)(u32)(0xfffbULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093D930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + (0x24448b00ULL)));
    zf = ((u16)(((*(u16*)(rdx)) + (0x24448b00ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) + (0x24448b00ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax + 0x75000000) = (u16)(((*(u16*)(rax + 0x75000000)) + (0xbULL)));
    zf = ((u16)(((*(u16*)(rax + 0x75000000)) + (0xbULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x75000000)) + (0xbULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x100ULL);
    { u16 _r = (u16)(*(u16*)(rbx + 0x50)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14093D959;
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x108ULL);
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14093D959:;
    rax = (u64)(u32)(0xfff7ULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x38)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093DDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_14093E672(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x28));
    rax = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r14 + 0x28) = (u16)(r10);
    *(u16*)(r14 + 0x30) = (u16)(r10);
    rcx = (u64)(r14);
    rax = F_1408F1D40_sub_14093E672(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x28));
    if (zf) goto L_14093E6A5;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(r14);
    rax = F_140209E60_sub_14093E672(rcx, rdx, r8, r9);
    L_14093E6A5:;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14093F2AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe4) = (u16)(xmm[11]);
    goto L_14093F2D8;
    xmm[0] = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)(rsp + 0xf0);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[0]);
    L_14093F2D8:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    xmm[15] = (u64)(*(u16*)(rsp + 0x30));
    xmm[11] = (u64)(*(u16*)(rsp + 0x70));
    xmm[10] = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
